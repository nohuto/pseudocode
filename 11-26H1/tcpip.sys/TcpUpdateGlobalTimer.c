/*
 * XREFs of TcpUpdateGlobalTimer
 * Callers:
 *     TcpArmGlobalTimer
 *     TcpGlobalTimeoutHandler
 * Callees:
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0qq_EtwWriteTransfer
 */

BOOLEAN TcpUpdateGlobalTimer()
{
  unsigned __int8 v0; // r9
  int v1; // r8d
  int v2; // ecx
  int v3; // ecx
  __int64 v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-18h]

  if ( TcpGlobalTimerExpirationTicks )
  {
    v0 = 1;
    v1 = TcpGlobalTimerExpirationTicks;
  }
  else
  {
    v1 = 0;
    v0 = 0;
  }
  if ( v1 )
  {
    v2 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL + 1;
    if ( (int)(v1 - *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL) > 0 )
    {
      v2 = v1;
    }
    v3 = v2 - *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
    v4 = -(__int64)(unsigned int)(10000 * v3);
    if ( (unk_140236823 & 0x10) != 0 )
    {
      LODWORD(v6) = v3;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_GLOBAL_TIMER_ARMED,
        &MICROSOFT_TCPIP_PROVIDER,
        v0 - 1,
        v6);
    }
    return KeSetTimerEx(&TcpGlobalTimer, (LARGE_INTEGER)v4, 0, &TcpGlobalTimerDpc);
  }
  else
  {
    if ( (unk_140236823 & 0x10) != 0 )
    {
      McTemplateK0_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_GLOBAL_TIMER_CANCELLED,
        &MICROSOFT_TCPIP_PROVIDER);
    }
    return KeCancelTimer(&TcpGlobalTimer);
  }
}
