/*
 * XREFs of ?_Initialize@CNavigationBar@@AEAAJPEAVElement@DirectUI@@W4PICKER_TYPE@@W4PICKER_SELECTION_MODE_FLAGS@@PEAPEAUINavigationBar@@@Z @ 0x1804424AC
 * Callers:
 *     ?Create@CNavigationBar@@SAJPEAVElement@DirectUI@@W4PICKER_TYPE@@W4PICKER_SELECTION_MODE_FLAGS@@PEAPEAUINavigationBar@@@Z @ 0x18044117C (-Create@CNavigationBar@@SAJPEAVElement@DirectUI@@W4PICKER_TYPE@@W4PICKER_SELECTION_MODE_FLAGS@@P.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CreateAndInitializeCommandBar@CNavigationBar@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180441EB0 (-_CreateAndInitializeCommandBar@CNavigationBar@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateAndInitializeLocationBar@CNavigationBar@@AEAAJPEAVElement@DirectUI@@W4PICKER_TYPE@@@Z @ 0x180442034 (-_CreateAndInitializeLocationBar@CNavigationBar@@AEAAJPEAVElement@DirectUI@@W4PICKER_TYPE@@@Z.c)
 *     ?_EnsureComponentsLayered@CNavigationBar@@AEAAXXZ @ 0x180442224 (-_EnsureComponentsLayered@CNavigationBar@@AEAAXXZ.c)
 */

int __fastcall CNavigationBar::_Initialize(__int64 a1, struct DirectUI::Element *a2, int a3, int a4, _QWORD *a5)
{
  int result; // eax

  *a5 = 0LL;
  *(_DWORD *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 56) = a4;
  result = CNavigationBar::_CreateAndInitializeLocationBar(a1, a2, a3);
  if ( result >= 0 )
  {
    result = CNavigationBar::_CreateAndInitializeCommandBar((DirectUI::Element **)a1, a2);
    if ( result >= 0 )
    {
      CNavigationBar::_EnsureComponentsLayered((CNavigationBar *)a1);
      return (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))a1)(
               a1,
               &GUID_9162fff6_7351_43fd_99b6_de606ec68e3b,
               a5);
    }
  }
  return result;
}
