/*
 * XREFs of KiIpiProcessRequests
 * Callers:
 *     KiIpiInterruptSubDispatch
 * Callees:
 *     KiIpiProcessRequest
 */

char __fastcall KiIpiProcessRequests(_KTRAP_FRAME *a1)
{
  struct _KPRCB *CurrentPrcb; // rdi
  char v2; // dl
  char *v3; // rbx
  signed __int64 v4; // rax
  __int64 v5; // rcx
  volatile signed __int32 *SchedulerAssist; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  v2 = 0;
  _m_prefetchw(&CurrentPrcb->Mailbox);
  if ( CurrentPrcb->Mailbox )
  {
    CurrentPrcb->IpiFrame = a1;
    while ( 1 )
    {
      v3 = (char *)_InterlockedExchange64((volatile __int64 *)&CurrentPrcb->Mailbox, 0LL);
      if ( !v3 )
      {
        break;
      }
      do
      {
        v4 = v3 - (char *)CurrentPrcb;
        v5 = (__int64)v3;
        v3 = *(char **)v3;
        KiIpiProcessRequest(v5, KiProcessorBlock[(unsigned int)((v4 - 52928) >> 6)]);
        SchedulerAssist = (volatile signed __int32 *)CurrentPrcb->SchedulerAssist;
        v2 = 1;
        if ( SchedulerAssist )
        {
          _InterlockedDecrement(SchedulerAssist + 8);
        }
      }
      while ( v3 );
    }
  }
  return v2;
}
