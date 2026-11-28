/*
 * XREFs of ?IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z @ 0x180012918
 * Callers:
 *     GetSqmableIdentifiersForApp @ 0x180012280 (GetSqmableIdentifiersForApp.c)
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x18038A0E0 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     ?_ImportTileDataFromBrowser@CAppResolverLinkParse@@AEAAJPEAPEAG@Z @ 0x18059F928 (-_ImportTileDataFromBrowser@CAppResolverLinkParse@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsDefaultBrowserImmersiveAppUserModelId(wchar_t *a1)
{
  return wcsstr(a1, L"DefaultBrowser_NOPUBLISHERID!") == a1;
}
