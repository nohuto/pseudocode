/*
 * XREFs of TcpMppStopEpisode
 * Callers:
 *     TcpMppNotifyConsumerStop
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     McTemplateK0qqxxq_EtwWriteTransfer
 *     WPP_SF_DDIID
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
  __int64 v8; // [rsp+20h] [rbp-38h]
  __int64 v9; // [rsp+38h] [rbp-20h]

  v0 = 0xFFFFFFFFLL;
  do
  {
    v1 = _InterlockedExchangeAdd(&dword_140235A98, 0);
    v2 = _InterlockedExchangeAdd(&dword_140235A94, 0);
    if ( v1 == -1 || v2 == -1 )
    {
      v3 = 0;
    }
    else
    {
      v3 = (unsigned int)(v2 + v1) >> 1;
    }
  }
  while ( _InterlockedExchange(&dword_140235AA0, v3) != v3 );
  v4 = 864000010000LL;
  v5 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  qword_140235A38 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - qword_140235A40 >= 864000010000LL )
  {
    dword_140235A48 = 1;
    qword_140235A40 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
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
  if ( (unk_140236827 & 1) != 0 )
  {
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
  }
  if ( (unk_140236823 & 0x10) != 0 )
  {
    McTemplateK0qqxxq_EtwWriteTransfer(
      v5,
      v4,
      v0,
      dword_140235A14,
      dword_140235A18,
      qword_140235A30,
      qword_140235A38,
      dword_140235AA0);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    LODWORD(v9) = dword_140235AA0;
    LODWORD(v8) = dword_140235A18;
    WPP_SF_DDIID(WPP_GLOBAL_Control->Logger, v4, v0, dword_140235A14, v8, qword_140235A30, qword_140235A38, v9);
  }
  return (unsigned int)_InterlockedExchange(&dword_140235A4C, 0);
}
