/*
 * XREFs of ?FreeMessageFilter@@YAXPEBUCMBMsgFilter@@@Z @ 0x180555610
 * Callers:
 *     ??1CMenuBand@@EEAA@XZ @ 0x1800D7D90 (--1CMenuBand@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeMessageFilter(const struct CMBMsgFilter *a1)
{
  if ( g_tlsMessageFilter != -1 && TlsGetValue(g_tlsMessageFilter) == a1 )
    TlsSetValue(g_tlsMessageFilter, 0LL);
}
