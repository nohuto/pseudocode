/*
 * XREFs of ?OnDestroy@SharingUI@@UEAAXXZ @ 0x18030F2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ @ 0x1803103B8 (-_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ.c)
 */

void __fastcall SharingUI::OnDestroy(SharingUI *this)
{
  SharingUI::_CleanupExtensionsAndDataFormats(this);
  FlowUIBase::OnDestroy(this);
}
