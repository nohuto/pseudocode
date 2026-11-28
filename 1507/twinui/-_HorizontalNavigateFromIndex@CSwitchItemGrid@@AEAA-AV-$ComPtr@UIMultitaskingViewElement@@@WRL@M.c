/*
 * XREFs of ?_HorizontalNavigateFromIndex@CSwitchItemGrid@@AEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KI@Z @ 0x18039544C
 * Callers:
 *     ?Navigate@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@IW4NavigationType@@@Z @ 0x180083130 (-Navigate@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 *     ?v_NavigateFromChildIndex@CSwitchItemGrid@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x1800885F0 (-v_NavigateFromChildIndex@CSwitchItemGrid@@MEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Micro.c)
 * Callees:
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSwitchItemGrid::_HorizontalNavigateFromIndex(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  LANGID ThreadUILanguage; // ax
  int v9; // edi
  bool v10; // zf

  ThreadUILanguage = GetThreadUILanguage();
  v9 = 0;
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
    v10 = a4 == 3;
  else
    v10 = a4 == 4;
  LOBYTE(v9) = !v10;
  (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD, _DWORD))(*(_QWORD *)a1 + 528LL))(
    a1,
    a2,
    a3,
    (unsigned int)(v9 + 5),
    0);
  return a2;
}
