/*
 * XREFs of EtwpAllocateTraceBufferPool
 * Callers:
 *     EtwpStartUmLogger
 * Callees:
 *     EtwpAllocateFreeBuffers
 *     ZwAllocateVirtualMemory
 *     ZwFreeVirtualMemory
 */

__int64 __fastcall EtwpAllocateTraceBufferPool(__int64 a1)
{
  int v1; // r8d
  unsigned int v3; // eax
  unsigned int v4; // edx
  unsigned int v5; // ecx
  unsigned int v6; // edx
  unsigned int v7; // r9d
  unsigned __int64 v8; // r8
  unsigned int v10; // ebx
  ULONG_PTR RegionSize; // [rsp+50h] [rbp+8h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(_DWORD *)(a1 + 188);
  v3 = *(_DWORD *)(a1 + 200);
  BaseAddress = 0LL;
  v4 = 2 * v1;
  if ( v3 < 2 * v1 )
  {
    v3 = v4 + 22;
    *(_DWORD *)(a1 + 200) = v4 + 22;
  }
  v5 = *(_DWORD *)(a1 + 204);
  if ( v5 < v4 || v5 > v3 )
  {
    *(_DWORD *)(a1 + 204) = v4;
    v5 = 2 * v1;
  }
  if ( v3 > 0x400 )
  {
    *(_DWORD *)(a1 + 200) = 1024;
    v3 = 1024;
  }
  if ( v5 > 0x400 )
  {
    *(_DWORD *)(a1 + 204) = 1024;
    v5 = 1024;
  }
  v6 = *(_DWORD *)(a1 + 352);
  if ( v6 )
  {
    v7 = ~v1 + v3;
    if ( v6 > v7 )
    {
      *(_DWORD *)(a1 + 352) = v7;
    }
  }
  if ( (*(_DWORD *)(a1 + 308) & 0x400) != 0 )
  {
    *(_DWORD *)(a1 + 200) = v5;
  }
  else
  {
    v5 = v3;
  }
  v8 = *(unsigned int *)(a1 + 192);
  if ( 0xFFFFFFFFFFFFFFFFuLL / v5 < v8 )
  {
    return 534LL;
  }
  RegionSize = v5 * v8;
  if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x2000u, 4u) < 0 )
  {
    return 8LL;
  }
  v10 = *(_DWORD *)(a1 + 204);
  *(_QWORD *)(a1 + 408) = BaseAddress;
  if ( (unsigned int)EtwpAllocateFreeBuffers(a1, v10) != v10 )
  {
    RegionSize = 0LL;
    ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(a1 + 408), &RegionSize, 0x8000u);
    *(_QWORD *)(a1 + 408) = 0LL;
    return 8LL;
  }
  return 0LL;
}
