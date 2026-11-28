/*
 * XREFs of ?v_NavigateFromChildIndex@CVirtualDesktopBarElement@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x1803A83D0
 * Callers:
 *     <none>
 * Callees:
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?v_NavigateFromChildIndex@CMultitaskingViewElementBase@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x180082640 (-v_NavigateFromChildIndex@CMultitaskingViewElementBase@@MEAA-AV-$ComPtr@UIMultitaskingViewElemen.c)
 */

InputEaterElement **__fastcall CVirtualDesktopBarElement::v_NavigateFromChildIndex(
        __int64 a1,
        InputEaterElement **a2,
        unsigned __int64 a3,
        int a4,
        unsigned int a5)
{
  int v5; // ebx
  LANGID ThreadUILanguage; // ax
  int v10; // eax
  int v11; // r10d
  bool v12; // zf

  v5 = a4;
  if ( (unsigned int)(a4 - 3) <= 1 )
  {
    ThreadUILanguage = GetThreadUILanguage();
    v10 = IsBiDiLocale(ThreadUILanguage);
    v11 = 0;
    if ( v10 )
      v12 = v5 == 3;
    else
      v12 = v5 == 4;
    LOBYTE(v11) = !v12;
    v5 = v11 + 5;
  }
  CMultitaskingViewElementBase::v_NavigateFromChildIndex(a1, a2, a3, v5, a5);
  return a2;
}
