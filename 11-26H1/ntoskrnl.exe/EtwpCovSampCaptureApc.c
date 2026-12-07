/*
 * XREFs of EtwpCovSampCaptureApc
 * Callers:
 *     <none>
 * Callees:
 *     EtwpCovSampCaptureApcRelease
 *     EtwpCovSampCaptureUserAddresses
 *     KeAcquireSpinLockRaiseToDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     MmCanThreadFault
 */

struct _KTHREAD *__fastcall EtwpCovSampCaptureApc(__int64 a1, _QWORD *a2, __int64 *a3, unsigned __int64 *a4)
{
  __int64 v4; // rbp
  unsigned __int64 v5; // r14
  KIRQL v7; // al
  unsigned __int64 v8; // rdi
  unsigned __int8 CurrentIrql; // dl
  struct _KTHREAD *CurrentThread; // rcx
  BOOL v11; // ebx
  struct _KTHREAD *result; // rax
  signed __int32 v13[14]; // [rsp+0h] [rbp-38h] BYREF
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  v4 = *a3;
  v5 = *a4;
  *a2 = 0LL;
  _InterlockedOr(v13, 0);
  if ( *(_DWORD *)(*(_QWORD *)(a1 - 8) + 40LL) )
  {
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 632));
    *(_QWORD *)(a1 + 8) = 0LL;
    v8 = v7;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v4 + 632), 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)(v4 + 632), retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
    }
    __writecr8(v8);
  }
  EtwpCovSampCaptureApcRelease((PSLIST_ENTRY)(a1 - 56));
  CurrentIrql = KeGetCurrentIrql();
  CurrentThread = KeGetCurrentThread();
  v11 = (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) != 0 || !CurrentThread->Teb;
  if ( CurrentIrql < 2u
    && !KeGetCurrentThread()->WaitBlock[3].SpareLong
    && MmCanThreadFault()
    && KeGetCurrentThread()->ApcStateIndex != 1
    && !v11 )
  {
    EtwpCovSampCaptureUserAddresses(v4, v5);
  }
  result = KeGetCurrentThread();
  _InterlockedAnd((volatile signed __int32 *)&result[1].SwapListEntry + 2, 0xFF7FFFFF);
  return result;
}
