/*
 * XREFs of LoadImageRes @ 0x180132A78
 * Callers:
 *     ?_GetAdornmentBitmap@CSprocketsAdorner@@MEAAPEAUHBITMAP__@@K@Z @ 0x1801328E0 (-_GetAdornmentBitmap@CSprocketsAdorner@@MEAAPEAUHBITMAP__@@K@Z.c)
 *     ?_GetAdornmentBitmap@CDropShadowAdorner@@MEAAPEAUHBITMAP__@@K@Z @ 0x1801329B0 (-_GetAdornmentBitmap@CDropShadowAdorner@@MEAAPEAUHBITMAP__@@K@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x18051ADCC (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 LoadImageRes()
{
  HMODULE Library; // rax

  if ( g_hinstImageRes )
    return 1LL;
  Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
  if ( Library )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_hinstImageRes, (signed __int64)Library, 0LL) )
      FreeLibrary(Library);
  }
  return g_hinstImageRes != 0;
}
