/*
 * XREFs of ?FindResourceW@CIconResourceEnumHelper@@QEAA_NPEAUHINSTANCE__@@PEAPEAG_K@Z @ 0x180582F24
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x1805831AC (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 * Callees:
 *     EnumResourceNamesExW_0 @ 0x180157620 (EnumResourceNamesExW_0.c)
 */

char __fastcall CIconResourceEnumHelper::FindResourceW(LONG_PTR lParam, HINSTANCE hModule, unsigned __int16 **a3)
{
  char v3; // bl

  v3 = 0;
  if ( hModule )
  {
    if ( a3 )
    {
      if ( *a3 )
      {
        *(_QWORD *)lParam = a3;
        *(_QWORD *)(lParam + 8) = 260LL;
        *(_DWORD *)(lParam + 20) = 0;
        EnumResourceNamesExW_0(hModule, (LPCWSTR)0xE, CIconResourceEnumHelper::MyEnumProcedure, lParam, 3u, 0);
        if ( ((unsigned __int64)*a3 & 0xFFFFFFFFFFFF0000uLL) == 0 || **a3 )
          return 1;
      }
    }
  }
  return v3;
}
