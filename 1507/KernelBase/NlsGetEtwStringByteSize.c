/*
 * XREFs of NlsGetEtwStringByteSize @ 0x18009E4A8
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18000E660 (MakeNamedLocaleHashNode.c)
 *     NlsUpdateLocale @ 0x18009E6A0 (NlsUpdateLocale.c)
 *     SetCalendarInfoW @ 0x18009ECF0 (SetCalendarInfoW.c)
 *     SetLocaleInfoW @ 0x18009FA10 (SetLocaleInfoW.c)
 *     LoadCodePageAsDLL @ 0x1800A3D34 (LoadCodePageAsDLL.c)
 *     NlsEventDataDescCreate @ 0x1800A5FE0 (NlsEventDataDescCreate.c)
 *     WriteRegistryFailureEvent @ 0x1800A65C8 (WriteRegistryFailureEvent.c)
 *     NlsSetUserLocale @ 0x1800A6928 (NlsSetUserLocale.c)
 *     WriteErasETW @ 0x1800A73B8 (WriteErasETW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsGetEtwStringByteSize(__int64 a1)
{
  unsigned __int64 v1; // rax

  v1 = -1LL;
  do
    ++v1;
  while ( *(_WORD *)(a1 + 2 * v1) );
  if ( v1 >= 0x400 )
    return 0LL;
  else
    return 2LL * (unsigned int)(v1 + 1);
}
