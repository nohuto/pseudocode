/*
 * XREFs of TcpMppStopEpisode @ 0x140168E54
 * Callers:
 *     TcpMppNotifyConsumerStop @ 0x140168648 (TcpMppNotifyConsumerStop.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1400D3420 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqxxq_EtwWriteTransfer @ 0x1401682F4 (McTemplateK0qqxxq_EtwWriteTransfer.c)
 *     WPP_SF_DDIID @ 0x14016955C (WPP_SF_DDIID.c)
 */

__int64 TcpMppStopEpisode()
{
  __int64 v0; // r8
  signed __int32 v1; // ecx
  signed __int32 v2; // eax
  unsigned int v3; // ecx
  __int64 v4; // rdx
  __int64 v5; // rcx
  _OWORD *ErrorLogEntry; // rax

  v0 = 0xFFFFFFFFLL;
  do
  {
    v1 = _InterlockedExchangeAdd(&dword_140235A98, 0);
    v2 = _InterlockedExchangeAdd(&dword_140235A94, 0);
    if ( v1 == -1 || v2 == -1 )
      v3 = 0;
    else
      v3 = (unsigned int)(v2 + v1) >> 1;
  }
  while ( _InterlockedExchange(&dword_140235AA0, v3) != v3 );
  v4 = 864000010000LL;
  v5 = MEMORY[0xFFFFF78000000014];
  qword_140235A38 = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - qword_140235A40 >= 864000010000LL )
  {
    dword_140235A48 = 1;
    qword_140235A40 = MEMORY[0xFFFFF78000000014];
  }
  if ( dword_140235A48 )
  {
    --dword_140235A48;
    ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
    if ( ErrorLogEntry )
    {
      *ErrorLogEntry = 0LL;
      ErrorLogEntry[1] = 0LL;
      ErrorLogEntry[2] = 0LL;
      *((_DWORD *)ErrorLogEntry + 3) = -2147479419;
      IoWriteErrorLogEntry(ErrorLogEntry);
    }
  }
  if ( (byte_140236827 & 1) != 0 )
    McTemplateK0qqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_MPP_NPP_EVALUATION,
      v0,
      dword_140235AA8,
      dword_140235AAC,
      dword_140235AA4,
      dword_140235A9C,
      dword_140235A98,
      dword_140235A94);
  if ( (byte_140236823 & 0x10) != 0 )
    McTemplateK0qqxxq_EtwWriteTransfer(
      v5,
      v4,
      v0,
      dword_140235A14,
      dword_140235A18,
      qword_140235A30,
      qword_140235A38,
      dword_140235AA0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41)
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_DDIID(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      v4,
      v0,
      (unsigned int)dword_140235A14,
      dword_140235A18,
      qword_140235A30,
      qword_140235A38,
      dword_140235AA0);
  }
  return (unsigned int)_InterlockedExchange(&dword_140235A4C, 0);
}
