/*
 * XREFs of TcpBwStopInboundEstimation @ 0x140123634
 * Callers:
 *     TcpSetTcbConnectionObject @ 0x14002B1C0 (TcpSetTcbConnectionObject.c)
 * Callees:
 *     WPP_SF_qDD @ 0x140155644 (WPP_SF_qDD.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1401561C0 (TcpBwAbortAllInboundEstimation.c)
 */

__int64 __fastcall TcpBwStopInboundEstimation(__int64 a1, char a2)
{
  __int64 result; // rax

  if ( a2 )
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) + 44LL) = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      25LL,
      &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
      a1,
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) + 40LL),
      a2 != 0);
  }
  result = (unsigned int)_InterlockedExchangeAdd(
                           (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) + 40LL),
                           0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return TcpBwAbortAllInboundEstimation(a1);
  return result;
}
