/*
 * XREFs of ?GetScreenLocation@ElementHelpers@@YA?AUCRect@Geometry@@PEAUIMultitaskingViewElement@@@Z @ 0x180397364
 * Callers:
 *     ?GetScreenLocation@ContextMenuArgs@@QEBA?AUCPoint@Geometry@@PEAUIMultitaskingViewElement@@@Z @ 0x1803A86A8 (-GetScreenLocation@ContextMenuArgs@@QEBA-AUCPoint@Geometry@@PEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?MapElementRectToAncestor@ElementHelpers@@YA?AUCRect@Geometry@@PEAUIMultitaskingViewElement@@0U23@@Z @ 0x1800A2960 (-MapElementRectToAncestor@ElementHelpers@@YA-AUCRect@Geometry@@PEAUIMultitaskingViewElement@@0U2.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ElementHelpers::GetScreenLocation(__int64 a1, __int64 a2)
{
  HWND v4; // rbp
  __int128 v5; // xmm6
  CMultitaskingViewElementBase **v6; // rax
  volatile int *v7; // rdx
  CMultitaskingViewElementBase *v9[2]; // [rsp+20h] [rbp-78h] BYREF
  __int128 v10; // [rsp+30h] [rbp-68h] BYREF
  tagPOINT Points[2]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v12[16]; // [rsp+50h] [rbp-48h] BYREF

  v4 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 320LL))(a2);
  if ( v4 )
  {
    v5 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 88LL))(a2, v12);
    v6 = (CMultitaskingViewElementBase **)(*(__int64 (__fastcall **)(__int64, CMultitaskingViewElementBase **))(*(_QWORD *)a2 + 24LL))(
                                            a2,
                                            v9);
    v10 = v5;
    ElementHelpers::MapElementRectToAncestor(Points, *v6, 0LL, &v10);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(v9, v7);
    MapWindowPoints(v4, 0LL, Points, 2u);
    *(_OWORD *)a1 = *(_OWORD *)&Points[0].x;
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return a1;
}
