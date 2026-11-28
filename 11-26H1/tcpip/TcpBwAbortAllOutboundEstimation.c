/*
 * XREFs of TcpBwAbortAllOutboundEstimation @ 0x14003D064
 * Callers:
 *     TcpBwUpdateEre @ 0x1400300B0 (TcpBwUpdateEre.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x14003E720 (TcpUpdateTcbEstats.c)
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 */

PDEVICE_OBJECT *__fastcall TcpBwAbortAllOutboundEstimation(__int64 a1)
{
  PDEVICE_OBJECT *result; // rax

  *(_WORD *)(a1 + 776) &= ~0x40u;
  TcpUpdateTcbEstats(a1);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (PDEVICE_OBJECT *)WPP_SF_q(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 18LL,
                                 &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
                                 a1);
  }
  return result;
}
