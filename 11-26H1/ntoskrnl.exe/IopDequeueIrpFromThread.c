/*
 * XREFs of IopDequeueIrpFromThread
 * Callers:
 *     IoCancelFileOpen
 *     IopCloseFile
 *     IopCompleteRequest
 *     IopCopyCompleteReadRequest
 *     IopDeleteFile
 *     IopfCompleteRequest
 *     IopIoRingCompleteIrp
 *     IopParseDevice
 * Callees:
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxWaitForSpinLockAndAcquire
 */

_QWORD *__fastcall IopDequeueIrpFromThread(_QWORD *a1)
{
  __int64 v1; // rdi
  unsigned __int8 CurrentIrql; // bl
  __int64 v4; // rcx
  _QWORD *result; // rax
  _QWORD *v6; // rdx
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1[19];
  CurrentIrql = 0;
  if ( v1 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v1 + 1560), 0LL) )
      {
        KxWaitForSpinLockAndAcquire((volatile signed __int32 *)(v1 + 1560));
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented((volatile signed __int32 *)(v1 + 1560));
    }
  }
  v4 = a1[4];
  result = a1 + 4;
  if ( *(_QWORD **)(v4 + 8) != a1 + 4 || (v6 = (_QWORD *)a1[5], (_QWORD *)*v6 != result) )
  {
    __fastfail(3u);
  }
  *v6 = v4;
  *(_QWORD *)(v4 + 8) = v6;
  a1[5] = result;
  *result = result;
  if ( v1 )
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v1 + 1560), 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)(v1 + 1560), retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = (_QWORD *)CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
