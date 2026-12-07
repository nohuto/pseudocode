/*
 * XREFs of LoadImageRes
 * Callers:
 *     ?_GetAdornmentBitmap@CDropShadowAdorner@@MEAAPEAUHBITMAP__@@K@Z
 *     ?_GetAdornmentBitmap@CSprocketsAdorner@@MEAAPEAUHBITMAP__@@K@Z
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z
 * Callees:
 *     <none>
 */

_BOOL8 LoadImageRes()
{
  HMODULE Library; // rax

  if ( g_hinstImageRes )
  {
    return 1LL;
  }
  Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
  if ( Library )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_hinstImageRes, (signed __int64)Library, 0LL) )
    {
      FreeLibrary(Library);
    }
  }
  return g_hinstImageRes != 0;
}
