/*
 * XREFs of LdrpTouchThreadStack
 * Callers:
 *     _LdrpInitialize
 * Callees:
 *     LdrpGenericExceptionFilter
 *     ZwQueryVirtualMemory
 */

NTSTATUS __fastcall LdrpTouchThreadStack(unsigned __int64 a1)
{
  struct _TEB *v2; // rdi
  NTSTATUS result; // eax
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  _QWORD MemoryInformation[8]; // [rsp+38h] [rbp-40h] BYREF
  ULONG_PTR ReturnLength; // [rsp+88h] [rbp+10h] BYREF

  memset(MemoryInformation, 0, 48);
  ReturnLength = 0LL;
  v2 = NtCurrentTeb();
  result = ZwQueryVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             v2->NtTib.StackLimit,
             MemoryBasicInformation,
             MemoryInformation,
             0x30uLL,
             &ReturnLength);
  if ( result >= 0 )
  {
    v4 = MemoryInformation[1] + 12288LL;
    v5 = (unsigned __int64)v2->NtTib.StackBase - 4096;
    if ( v5 > a1 && v5 - a1 > v4 )
    {
      v4 = v5 - a1;
    }
    while ( v5 >= v4 )
    {
      v5 -= 4096LL;
    }
    return 0;
  }
  return result;
}
