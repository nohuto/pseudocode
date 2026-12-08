/*
 * XREFs of TppCancelWait
 * Callers:
 *     TppStopWaitCallbackGeneration
 *     TpWaitForWait
 * Callees:
 *     TppBarrierAdjust
 *     TppCancelTimer
 *     TppRaiseInvalidParameter
 *     ZwCancelWaitCompletionPacket
 */

__int64 __fastcall TppCancelWait(PTP_WAIT a1, _RTL_SRWLOCK *a2, char a3, _DWORD *a4)
{
  $91BB9A24A94592E6A8964067210D7206 *p_WaitFlags; // rbx
  NTSTATUS v9; // eax
  char v10; // al
  $91BB9A24A94592E6A8964067210D7206 *v11; // rbx
  unsigned __int8 AllFlags; // al

  if ( !a1->Handle )
  {
    p_WaitFlags = &a1->WaitFlags;
    *a4 = 0;
LABEL_3:
    p_WaitFlags->AllFlags &= 0xFCu;
    return 1LL;
  }
  v9 = ZwCancelWaitCompletionPacket(a1->WaitPkt, (a3 & 2) != 0);
  if ( !v9 )
  {
    a1->Handle = 0LL;
    v10 = TppCancelTimer((__int64)a1, a2, 1);
    *a4 = -1;
    if ( v10 )
    {
      *a4 = -2;
    }
    p_WaitFlags = &a1->WaitFlags;
    if ( (a1->WaitFlags.AllFlags & 4) != 0 )
    {
      TppBarrierAdjust((volatile signed __int64 *)&a1->Timer.Work.CleanupGroupMember.CallbackBarrier, -1, 0);
      p_WaitFlags->AllFlags &= ~4u;
    }
    goto LABEL_3;
  }
  if ( v9 != STATUS_PENDING && v9 != STATUS_CANCELLED )
  {
    TppRaiseInvalidParameter();
  }
  v11 = &a1->WaitFlags;
  AllFlags = a1->WaitFlags.AllFlags;
  if ( (AllFlags & 4) == 0 )
  {
    v11->AllFlags = AllFlags | 4;
    TppBarrierAdjust((volatile signed __int64 *)&a1->Timer.Work.CleanupGroupMember.CallbackBarrier, 1, 0);
  }
  v11->AllFlags &= 0xFCu;
  *a4 = 0;
  return 0LL;
}
