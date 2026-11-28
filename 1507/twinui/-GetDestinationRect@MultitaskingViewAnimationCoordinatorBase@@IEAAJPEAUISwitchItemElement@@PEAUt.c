/*
 * XREFs of ?GetDestinationRect@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUtagRECT@@@Z @ 0x18039A0B4
 * Callers:
 *     ?GetBeginRect@MultitaskingViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUtagRECT@@@Z @ 0x18039B120 (-GetBeginRect@MultitaskingViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUta.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?MapElementRectToAncestor@ElementHelpers@@YA?AUCRect@Geometry@@PEAUIMultitaskingViewElement@@0U23@@Z @ 0x1800A2960 (-MapElementRectToAncestor@ElementHelpers@@YA-AUCRect@Geometry@@PEAUIMultitaskingViewElement@@0U2.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall MultitaskingViewAnimationCoordinatorBase::GetDestinationRect(
        MultitaskingViewAnimationCoordinatorBase *this,
        struct ISwitchItemElement *a2,
        struct tagRECT *a3)
{
  __int128 v5; // xmm6
  CMultitaskingViewElementBase **v6; // rax
  __int64 v8[2]; // [rsp+20h] [rbp-68h] BYREF
  __int128 v9; // [rsp+30h] [rbp-58h] BYREF
  struct tagRECT v10; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v11[16]; // [rsp+50h] [rbp-38h] BYREF

  v5 = *(_OWORD *)(*(__int64 (__fastcall **)(struct ISwitchItemElement *, _BYTE *))(*(_QWORD *)a2 + 40LL))(a2, v11);
  v6 = (CMultitaskingViewElementBase **)(*(__int64 (__fastcall **)(struct ISwitchItemElement *, __int64 *))(*(_QWORD *)a2 + 24LL))(
                                          a2,
                                          v8);
  v9 = v5;
  ElementHelpers::MapElementRectToAncestor(&v10, *v6, 0LL, &v9);
  *a3 = v10;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  return 0LL;
}
