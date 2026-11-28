/*
 * XREFs of TcpMppStopEpoch @ 0x140169024
 * Callers:
 *     TcpMppNotifyConsumerStop @ 0x140168648 (TcpMppNotifyConsumerStop.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1400D3420 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqxxqqq_EtwWriteTransfer @ 0x140168100 (McTemplateK0qqqxxqqq_EtwWriteTransfer.c)
 *     WPP_SF_DDDIIDDD @ 0x1401693E0 (WPP_SF_DDDIIDDD.c)
 */

PDEVICE_OBJECT *__fastcall TcpMppStopEpoch(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  PDEVICE_OBJECT *result; // rax

  v3 = qword_140235A00 & 1;
  qword_140235A28 = MEMORY[0xFFFFF78000000014];
  if ( (byte_140236827 & 1) != 0 )
    McTemplateK0qqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_MPP_NPP_EVALUATION,
      a3,
      dword_140235AA8,
      dword_140235AAC,
      dword_140235AA4,
      dword_140235A9C,
      dword_140235A98,
      dword_140235A94);
  if ( (byte_140236823 & 0x10) != 0 )
    McTemplateK0qqqxxqqq_EtwWriteTransfer(
      2LL * v3,
      a2,
      a3,
      qword_140235A00,
      dword_140235A14,
      dword_140235A18,
      qword_140235A20,
      qword_140235A28,
      TcpMpcb[2 * v3 + 1],
      HIDWORD(TcpMpcb[2 * v3 + 1]),
      dword_140235AA4);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) )
  {
    result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (PDEVICE_OBJECT *)WPP_SF_DDDIIDDD(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 2LL * v3,
                                 a3,
                                 (unsigned int)qword_140235A00,
                                 dword_140235A14,
                                 dword_140235A18,
                                 qword_140235A20,
                                 qword_140235A28,
                                 TcpMpcb[2 * v3 + 1],
                                 HIDWORD(TcpMpcb[2 * v3 + 1]),
                                 dword_140235AA4);
  }
  return result;
}
