/*
 * XREFs of KeTestAlertThread
 * Callers:
 *     DbgkpSendErrorMessage
 *     KiContinueEx
 *     KiDeliverApc
 *     NtTestAlert
 * Callees:
 *     KiAcquireThreadLockRaiseToDpc
 *     KiReleaseThreadLockLowerIrql
 */

char __fastcall KeTestAlertThread(char a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  unsigned int v2; // esi
  char v3; // di
  _LIST_ENTRY *v4; // rdx
  int Alerted; // eax
  unsigned __int8 v7; // [rsp+30h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v2 = a1;
  v3 = 0;
  v7 = 0;
  KiAcquireThreadLockRaiseToDpc((__int64)CurrentThread, &v7);
  Alerted = CurrentThread->Alerted;
  if ( _bittest(&Alerted, v2) )
  {
    v3 = 1;
    CurrentThread->Alerted = Alerted & ~(1 << v2);
  }
  else if ( (_BYTE)v2 == 1 )
  {
    v4 = &CurrentThread->ApcState.ApcListHead[1];
    if ( v4->Flink != v4 )
    {
      CurrentThread->ApcState.UserApcPendingAll |= 2u;
    }
  }
  LOBYTE(v4) = v7;
  KiReleaseThreadLockLowerIrql(CurrentThread, v4);
  return v3;
}
