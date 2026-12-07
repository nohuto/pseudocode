/*
 * XREFs of PspClearProcessThreadCidRefs
 * Callers:
 *     PspExitThread
 *     PspRundownSingleProcess
 * Callees:
 *     ExfUnblockPushLock
 *     ExLockHandleTableEntry
 *     ExpLookupHandleTableEntry
 *     KiCheckForKernelApcDelivery
 *     ObDereferenceObjectExWithTag2
 */

_QWORD *__fastcall PspClearProcessThreadCidRefs(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  signed __int64 *v5; // rax
  __int64 v6; // r10
  volatile signed __int64 *v7; // rdi
  int v8; // esi
  __int64 v9; // rcx
  _QWORD *v10; // rcx
  _QWORD *result; // rax
  signed __int32 v13[18]; // [rsp+0h] [rbp-48h] BYREF

  --*(_WORD *)(a1 + 486);
  if ( (a2 & 0x3FC) == 0
    || (v5 = (signed __int64 *)ExpLookupHandleTableEntry((unsigned int *)PspCidTable, a2), (v7 = v5) == 0LL)
    || !ExLockHandleTableEntry(v6, v5) )
  {
    v7 = 0LL;
  }
  v8 = (unsigned __int16)((unsigned __int64)*v7 >> 1);
  *v7 &= 0xFFFFFFFFFFFE0001uLL;
  v9 = PspCidTable;
  _InterlockedIncrement64(v7);
  v10 = (_QWORD *)(v9 + 48);
  _InterlockedOr(v13, 0);
  result = (_QWORD *)*v10;
  if ( *v10 )
  {
    result = (_QWORD *)ExfUnblockPushLock((__int64)v10, 0LL);
  }
  if ( (*(_WORD *)(a1 + 486))++ == 0xFFFF )
  {
    result = (_QWORD *)(a1 + 152);
    if ( (_QWORD *)*result != result )
    {
      result = (_QWORD *)KiCheckForKernelApcDelivery();
    }
  }
  if ( v8 )
  {
    return (_QWORD *)ObDereferenceObjectExWithTag2(a3, v8, 1953261124LL, 0);
  }
  return result;
}
