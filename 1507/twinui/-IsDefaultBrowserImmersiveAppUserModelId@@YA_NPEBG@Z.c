/*
 * XREFs of ?IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z @ 0x18053B6C4
 * Callers:
 *     ?Execute@CDualModeAppOpen@@UEAAJXZ @ 0x180287310 (-Execute@CDualModeAppOpen@@UEAAJXZ.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1804215BC (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z @ 0x18053B6EC (-ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsDefaultBrowserImmersiveAppUserModelId(wchar_t *a1)
{
  return wcsstr(a1, L"DefaultBrowser_NOPUBLISHERID!") == a1;
}
