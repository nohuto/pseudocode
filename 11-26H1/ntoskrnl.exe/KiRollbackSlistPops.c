/*
 * XREFs of KiRollbackSlistPops
 * Callers:
 *     <none>
 * Callees:
 *     KiCheckForSListAddress
 *     KiInsertQueueDpc
 *     PspGetBaseTrapFrame
 */

void KiRollbackSlistPops()
{
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 IpiFrame; // rcx
  __int64 CurrentThread; // rcx
  __int64 BaseTrapFrame; // rax
  unsigned __int64 v4; // rcx

  CurrentPrcb = KeGetCurrentPrcb();
  IpiFrame = (__int64)CurrentPrcb->IpiFrame;
  if ( (*(_BYTE *)(IpiFrame + 368) & 1) != 0 )
  {
    KiCheckForSListAddress(IpiFrame);
  }
  else
  {
    CurrentThread = (__int64)CurrentPrcb->CurrentThread;
    if ( (*(_DWORD *)(CurrentThread + 116) & 0x400) == 0 )
    {
      BaseTrapFrame = PspGetBaseTrapFrame(CurrentThread, 0LL);
      if ( *(_WORD *)(BaseTrapFrame + 368) == 51 )
      {
        v4 = *(_QWORD *)(BaseTrapFrame + 360);
        if ( v4 > qword_140FC25B8 && v4 <= qword_140FC25A8 && !*(_BYTE *)(BaseTrapFrame + 43) )
        {
          KiInsertQueueDpc((ULONG_PTR)&CurrentPrcb->SlistRollbackDpc, 0LL, 0LL, 0LL, 0);
        }
      }
    }
  }
}
