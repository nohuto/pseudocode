/*
 * XREFs of ?ShowResizeFlyout@CTileView@@UEAAJPEAUHWND__@@AEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@PEBUtagRECT@@@Z @ 0x1802D2240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_DismissFlyouts@CTileView@@AEAAXXZ @ 0x18011CC64 (-_DismissFlyouts@CTileView@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetDockRect@CTileView@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@PEAUtagRECT@@@Z @ 0x1802D4FFC (-_GetDockRect@CTileView@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPP.c)
 *     ?CreateInstance@CResizeFlyout@@SAJPEAUHWND__@@AEBUtagRECT@@PEAUIAppIDMap@@PEAUITileViewSink@@AEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@PEAPEAUIGridFlyout@@@Z @ 0x1802F3564 (-CreateInstance@CResizeFlyout@@SAJPEAUHWND__@@AEBUtagRECT@@PEAUIAppIDMap@@PEAUITileViewSink@@AEB.c)
 */

__int64 __fastcall CTileView::ShowResizeFlyout(_QWORD *a1, int a2, __int64 a3, __int128 *a4)
{
  _QWORD *v4; // rbp
  _QWORD *v6; // rsi
  __int64 result; // rax
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF

  v4 = a1 - 1;
  v6 = 0LL;
  v11 = 0uLL;
  CTileView::_DismissFlyouts((CTileView *)(a1 - 1));
  if ( a4 )
  {
    v11 = *a4;
  }
  else
  {
    result = CTileView::_GetDockRect(v4, a3, &v11);
    if ( (int)result < 0 )
      return result;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 72);
  result = CResizeFlyout::CreateInstance(a2, (unsigned int)&v11, a1[33], a1[29], a3, (__int64)(a1 + 72));
  if ( (int)result >= 0 )
  {
    if ( v4 )
      v6 = a1 + 7;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)a1[72] + 24LL))(a1[72], v6);
  }
  return result;
}
