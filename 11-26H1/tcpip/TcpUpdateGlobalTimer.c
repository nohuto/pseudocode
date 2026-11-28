/*
 * XREFs of TcpUpdateGlobalTimer @ 0x140120F5C
 * Callers:
 *     TcpArmGlobalTimer @ 0x140120DF4 (TcpArmGlobalTimer.c)
 *     TcpGlobalTimeoutHandler @ 0x140120E90 (TcpGlobalTimeoutHandler.c)
 * Callees:
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14013879C (McTemplateK0qq_EtwWriteTransfer.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x140138C14 (McTemplateK0_EtwWriteTransfer.c)
 */

BOOLEAN __fastcall TcpUpdateGlobalTimer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r8d
  int v5; // ecx
  int v6; // ecx
  __int64 v7; // rbx

  if ( TcpGlobalTimerExpirationTicks )
  {
    LOBYTE(a4) = 1;
    v4 = TcpGlobalTimerExpirationTicks;
  }
  else
  {
    v4 = 0;
    LOBYTE(a4) = 0;
  }
  if ( v4 )
  {
    v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL + 1;
    if ( (int)(v4 - MEMORY[0xFFFFF78000000008] / 0x2710uLL) > 0 )
      v5 = v4;
    v6 = v5 - MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    v7 = -(__int64)(unsigned int)(10000 * v6);
    if ( (byte_140236823 & 0x10) != 0 )
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_GLOBAL_TIMER_ARMED,
        &MICROSOFT_TCPIP_PROVIDER,
        (unsigned int)(unsigned __int8)a4 - 1,
        v6);
    return KeSetTimerEx(&TcpGlobalTimer, (LARGE_INTEGER)v7, 0, &TcpGlobalTimerDpc);
  }
  else
  {
    if ( (byte_140236823 & 0x10) != 0 )
      McTemplateK0_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_GLOBAL_TIMER_CANCELLED,
        &MICROSOFT_TCPIP_PROVIDER,
        a4);
    return KeCancelTimer(&TcpGlobalTimer);
  }
}
