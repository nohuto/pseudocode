/*
 * XREFs of ?AddRef@CExtractIcon@@WBI@EAAKXZ @ 0x180167C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CExtractIcon::AddRef(__int64 a1)
{
  return CRegistryChangeListener::AddRef((CRegistryChangeListener *)(a1 - 24));
}
