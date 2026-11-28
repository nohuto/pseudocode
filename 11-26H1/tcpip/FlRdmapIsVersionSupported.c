/*
 * XREFs of FlRdmapIsVersionSupported @ 0x1401B4B2C
 * Callers:
 *     TlRdmaProviderOpenNDKAdapter @ 0x1401581D0 (TlRdmaProviderOpenNDKAdapter.c)
 *     FlRdmapReloadRegistryConfig @ 0x1401B4B50 (FlRdmapReloadRegistryConfig.c)
 * Callees:
 *     <none>
 */

bool __fastcall FlRdmapIsVersionSupported(int a1, int a2)
{
  if ( (unsigned __int16)a1 < (unsigned __int16)a2 )
    return 1;
  if ( (_WORD)a1 == (_WORD)a2 )
    return HIWORD(a1) <= HIWORD(a2);
  return 0;
}
