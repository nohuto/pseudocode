/*
 * XREFs of TcpipStartTrace @ 0x14025AD90
 * Callers:
 *     DriverEntry @ 0x14028D1B8 (DriverEntry.c)
 * Callees:
 *     McGenEventRegister_EtwRegister @ 0x14015B058 (McGenEventRegister_EtwRegister.c)
 *     McGenEventUnregister_EtwUnregister @ 0x14015B084 (McGenEventUnregister_EtwUnregister.c)
 *     NetTrcRegisterCorrelationProviderEx @ 0x14015B138 (NetTrcRegisterCorrelationProviderEx.c)
 */

__int64 __fastcall TcpipStartTrace(__int64 a1, __int64 a2)
{
  NTSTATUS v2; // ebx

  McGenEventRegister_EtwRegister(
    &MICROSOFT_TCPIP_PROVIDER,
    a2,
    MICROSOFT_TCPIP_PROVIDER_Context,
    MICROSOFT_TCPIP_PROVIDER_Context);
  v2 = NetTrcRegisterCorrelationProviderEx((__int128 *)&MICROSOFT_TCPIP_PROVIDER);
  if ( v2 >= 0 )
    return 0LL;
  McGenEventUnregister_EtwUnregister(MICROSOFT_TCPIP_PROVIDER_Context);
  return (unsigned int)v2;
}
