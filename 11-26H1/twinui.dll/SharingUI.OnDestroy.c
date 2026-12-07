/*
 * XREFs of ?OnDestroy@SharingUI@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ
 *     ?OnDestroy@FlowUIBase@@UEAAXXZ
 */

void __fastcall SharingUI::OnDestroy(SharingUI *this)
{
  __int64 v2; // rdx

  SharingUI::_CleanupExtensionsAndDataFormats(this);
  FlowUIBase::OnDestroy(this, v2);
}
