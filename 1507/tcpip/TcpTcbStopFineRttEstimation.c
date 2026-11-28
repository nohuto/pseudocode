/*
 * XREFs of TcpTcbStopFineRttEstimation @ 0x1C0061814
 * Callers:
 *     TcpSetTcbConnectionObject @ 0x1C003A694 (TcpSetTcbConnectionObject.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C0061730 (TcpEndTcbRcvWndTuning.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C0072658 (TcpBeginTcbRcvWndTuning.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbStopFineRttEstimation(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(
                           *(volatile signed __int32 **)(*(_QWORD *)(a1 + 664) + 48LL),
                           0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    *(_WORD *)(a1 + 552) &= ~0x40u;
    return TcpUpdateTcbEstats(a1);
  }
  return result;
}
