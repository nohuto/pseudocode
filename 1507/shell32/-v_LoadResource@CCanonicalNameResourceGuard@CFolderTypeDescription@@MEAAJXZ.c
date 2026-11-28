/*
 * XREFs of ?v_LoadResource@CCanonicalNameResourceGuard@CFolderTypeDescription@@MEAAJXZ @ 0x180066570
 * Callers:
 *     ?GetCanonicalName@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x180065BD0 (-GetCanonicalName@CFolderTypeDescription@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderTypeDescription::CCanonicalNameResourceGuard::v_LoadResource(WCHAR **this)
{
  return CFolderTypeDescription::_EnsureCanonicalName(this[2]);
}
