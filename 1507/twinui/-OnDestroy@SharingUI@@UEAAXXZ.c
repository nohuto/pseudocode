/*
 * XREFs of ?OnDestroy@SharingUI@@UEAAXXZ @ 0x18048EB20
 * Callers:
 *     <none>
 * Callees:
 *     ?_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ @ 0x18048F5C8 (-_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ.c)
 */

void __fastcall SharingUI::OnDestroy(SharingUI *this)
{
  SharingUI::_CleanupExtensionsAndDataFormats(this);
  FlowUIBase::OnDestroy(this);
}
