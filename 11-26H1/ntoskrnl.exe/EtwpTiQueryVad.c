/*
 * XREFs of EtwpTiQueryVad
 * Callers:
 *     EtwpTiVadQueryEventWriteCallback
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     ZwQueryVirtualMemory
 */

__int64 __fastcall EtwpTiQueryVad(__int64 a1, _KPROCESS *a2, __int64 a3, unsigned int a4, char a5)
{
  int v8; // r14d
  unsigned int v9; // ebp
  __int64 i; // rbx
  unsigned __int64 v11; // rdi
  NTSTATUS VirtualMemory; // eax
  PVOID Pool2; // rax
  _OWORD v15[3]; // [rsp+30h] [rbp-78h] BYREF

  memset(v15, 0, sizeof(v15));
  if ( a2 == KeGetCurrentThread()->ApcState.Process )
  {
    v8 = 0;
  }
  else
  {
    KiStackAttachProcess(a2, 0, (__int64)v15);
    v8 = 1;
  }
  v9 = 0;
  for ( i = 0LL; (unsigned int)i < a4; i = (unsigned int)(i + 1) )
  {
    v11 = (unsigned __int64)(unsigned int)i << 6;
    VirtualMemory = ZwQueryVirtualMemory(
                      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                      *(PVOID *)(a3 + 8 * i),
                      (MEMORY_INFORMATION_CLASS)3,
                      (PVOID)(v11 + a1 + 8),
                      0x30uLL,
                      0LL);
    *(_DWORD *)(a1 + v11) = VirtualMemory;
    if ( VirtualMemory >= 0 )
    {
      v9 |= 1 << i;
      if ( a5 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'nsIT');
        *(_QWORD *)(a1 + v11 + 56) = Pool2;
        if ( !Pool2
          || ZwQueryVirtualMemory(
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               *(PVOID *)(a3 + 8 * i),
               (MEMORY_INFORMATION_CLASS)2,
               Pool2,
               0x200uLL,
               0LL) >= 0 )
        {
          continue;
        }
        ExFreePoolWithTag(*(PVOID *)(a1 + v11 + 56), 0);
      }
      *(_QWORD *)(a1 + v11 + 56) = 0LL;
    }
  }
  if ( v8 )
  {
    KiUnstackDetachProcess((__int64)v15, 0);
  }
  return v9;
}
