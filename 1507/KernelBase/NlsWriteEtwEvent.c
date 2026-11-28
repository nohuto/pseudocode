/*
 * XREFs of NlsWriteEtwEvent @ 0x1800A6150
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18000E660 (MakeNamedLocaleHashNode.c)
 *     NlsUpdateLocale @ 0x18009E6A0 (NlsUpdateLocale.c)
 *     SetCalendarInfoW @ 0x18009ECF0 (SetCalendarInfoW.c)
 *     SetLocaleInfoW @ 0x18009FA10 (SetLocaleInfoW.c)
 *     LoadCodePageAsDLL @ 0x1800A3D34 (LoadCodePageAsDLL.c)
 *     WriteRegistryFailureEvent @ 0x1800A65C8 (WriteRegistryFailureEvent.c)
 *     NlsSetUserLocale @ 0x1800A6928 (NlsSetUserLocale.c)
 *     WriteErasETW @ 0x1800A73B8 (WriteErasETW.c)
 *     SetUserGeoID @ 0x1800A7B60 (SetUserGeoID.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall NlsWriteEtwEvent(REGHANDLE a1, const EVENT_DESCRIPTOR *a2, ULONG a3, _EVENT_DATA_DESCRIPTOR *a4)
{
  NTSTATUS result; // eax
  REGHANDLE RegHandle; // [rsp+30h] [rbp+8h] BYREF

  RegHandle = a1;
  if ( a1 )
    return EtwEventWrite(a1, a2, a3, a4);
  result = EtwEventRegister(&NLS_ETW_PROVIDER, 0LL, 0LL, &RegHandle);
  if ( !result )
  {
    EtwEventWrite(RegHandle, a2, a3, a4);
    return EtwEventUnregister(RegHandle);
  }
  return result;
}
