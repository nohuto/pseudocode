/*
 * XREFs of PspSetupReservedUserMappings
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     ZwAllocateVirtualMemory
 *     ZwAllocateVirtualMemoryEx
 */

__int64 __fastcall PspSetupReservedUserMappings(_KPROCESS *a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 *v3; // rdi
  int v6; // ebx
  NTSTATUS VirtualMemory; // esi
  ULONG v9; // ebp
  ULONG v10; // r14d
  unsigned __int64 i; // rbx
  ULONG_PTR RegionSize; // [rsp+80h] [rbp+18h] BYREF
  PVOID BaseAddress; // [rsp+88h] [rbp+20h] BYREF

  BaseAddress = 0LL;
  v3 = a3 + 32;
  RegionSize = 0LL;
  v6 = *(_DWORD *)(a3[27] + 8LL) & 0x1000060;
  if ( !v6 && !*v3 )
  {
    return 0LL;
  }
  VirtualMemory = 0;
  KiStackAttachProcess(a1, 0, a2);
  if ( v6 == 0x1000000 )
  {
    v9 = 1;
    v10 = 270336;
  }
  else
  {
    v9 = 4;
    v10 = 0x2000;
    if ( v6 )
    {
      BaseAddress = (PVOID)4;
      if ( v6 == 32 )
      {
        RegionSize = 1048320LL;
      }
      else if ( v6 == 64 )
      {
        RegionSize = 16776960LL;
      }
      VirtualMemory = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x2000u, 4u);
      if ( VirtualMemory < 0 )
      {
        goto LABEL_15;
      }
    }
  }
  for ( i = 0LL; i < *v3; ++i )
  {
    VirtualMemory = ZwAllocateVirtualMemoryEx(
                      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                      (PVOID *)(a3[35] + 16 * i),
                      (PSIZE_T)(a3[35] + ((16 * i) | 8)),
                      v10,
                      v9,
                      0LL,
                      0);
    if ( VirtualMemory < 0 )
    {
      break;
    }
  }
LABEL_15:
  KiUnstackDetachProcess(a2, 0);
  return (unsigned int)VirtualMemory;
}
