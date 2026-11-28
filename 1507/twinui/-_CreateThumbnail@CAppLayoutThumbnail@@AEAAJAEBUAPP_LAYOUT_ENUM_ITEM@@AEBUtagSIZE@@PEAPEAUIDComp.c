/*
 * XREFs of ?_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDCompThumbnail@@@Z @ 0x180247E28
 * Callers:
 *     ?WindowChanged@CAppLayoutThumbnail@@UEAAJPEAUIImmersiveApplication@@AEBUtagSIZE@@@Z @ 0x180247880 (-WindowChanged@CAppLayoutThumbnail@@UEAAJPEAUIImmersiveApplication@@AEBUtagSIZE@@@Z.c)
 *     ?_AddVisuals@CAppLayoutThumbnail@@AEAAJAEBUtagSIZE@@@Z @ 0x180247C00 (-_AddVisuals@CAppLayoutThumbnail@@AEAAJAEBUtagSIZE@@@Z.c)
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x180037AF0 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CSolidColorThumbnail_CreateInstance@@YAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A6DB0 (-CSolidColorThumbnail_CreateInstance@@YAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThu.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CDCompWindowThumbnail_CreateInstance@@YAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x180245130 (-CDCompWindowThumbnail_CreateInstance@@YAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@P.c)
 *     ?_GetScaledRects@CAppLayoutThumbnail@@AEAAXAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAUtagRECT@@2@Z @ 0x180248538 (-_GetScaledRects@CAppLayoutThumbnail@@AEAAXAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAUtagRECT@@2.c)
 *     ?_ScaleSource@CAppLayoutThumbnail@@AEAAXAEBUCSize@Geometry@@AEBUCRect@3@PEAUtagRECT@@@Z @ 0x180248E50 (-_ScaleSource@CAppLayoutThumbnail@@AEAAXAEBUCSize@Geometry@@AEBUCRect@3@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CAppLayoutThumbnail::_CreateThumbnail(
        struct ISwitchThumbnailFactory **this,
        const struct APP_LAYOUT_ENUM_ITEM *a2,
        const struct tagSIZE *a3,
        struct IDCompThumbnail **a4)
{
  int v8; // edi
  struct IApplicationView *v9; // rdx
  int v10; // ebx
  HWND WindowForView; // rax
  HWND v12; // rdi
  CAppLayoutThumbnail *v13; // rcx
  struct ISwitchThumbnailFactory *v14; // rax
  int v15; // eax
  unsigned int v16; // esi
  struct ISwitchThumbnailFactory *v17; // rbx
  struct ISwitchThumbnailDeviceManager *v18; // rdi
  int Color; // eax
  void *v21; // [rsp+40h] [rbp-69h] BYREF
  struct tagSIZE v22; // [rsp+48h] [rbp-61h] BYREF
  __int128 v23; // [rsp+50h] [rbp-59h]
  __int64 v24; // [rsp+60h] [rbp-49h]
  __int128 v25; // [rsp+70h] [rbp-39h] BYREF
  __int64 v26; // [rsp+80h] [rbp-29h]
  struct tagRECT v27; // [rsp+90h] [rbp-19h] BYREF
  struct tagRECT v28; // [rsp+A0h] [rbp-9h] BYREF
  tagRECT Rect; // [rsp+B0h] [rbp+7h] BYREF

  v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 24LL))(*(_QWORD *)a2);
  v27 = 0LL;
  v28 = 0LL;
  CAppLayoutThumbnail::_GetScaledRects((CAppLayoutThumbnail *)this, a2, a3, &v27, &v28);
  v21 = 0LL;
  v10 = -2147467259;
  if ( v8 == 1 )
  {
    WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(
                            *((int (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))a2 + 2),
                            v9);
    v12 = WindowForView;
    if ( !WindowForView )
      goto LABEL_14;
    *(_QWORD *)&Rect.left = 0LL;
    *(_QWORD *)&Rect.right = 0LL;
    v22.cx = v28.right - v28.left;
    v22.cy = v28.bottom - v28.top;
    GetClientRect(WindowForView, &Rect);
    CAppLayoutThumbnail::_ScaleSource(
      v13,
      (const struct Geometry::CSize *)&v22,
      (const struct Geometry::CRect *)&Rect,
      &Rect);
    v14 = this[73];
    LODWORD(v24) = 0;
    *(_QWORD *)&v23 = v14;
    *((_QWORD *)&v23 + 1) = v12;
    v26 = v24;
    v25 = v23;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    v10 = CDCompWindowThumbnail_CreateInstance(
            &v25,
            &v22,
            &Rect,
            this,
            this[55],
            this[54],
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            &v21);
    if ( v10 < 0 )
      goto LABEL_14;
    v10 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v21 + 72LL))(v21, 1LL);
    if ( v10 < 0 )
      goto LABEL_14;
    v15 = (*(__int64 (__fastcall **)(void *, struct tagRECT *, _QWORD, _QWORD))(*(_QWORD *)v21 + 24LL))(
            v21,
            &v28,
            0LL,
            0LL);
  }
  else
  {
    if ( v8 == 4 )
    {
      v16 = 9;
    }
    else
    {
      if ( v8 != 2 )
        goto LABEL_14;
      v16 = 406;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    v17 = this[54];
    v18 = this[55];
    v22.cx = v27.right - v27.left;
    v22.cy = v27.bottom - v27.top;
    Color = CImmersiveColor::GetColor(v16);
    v10 = CSolidColorThumbnail_CreateInstance(
            Color,
            &v22,
            (struct IDCompThumbnailParent *)this,
            v18,
            v17,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            &v21);
    if ( v10 < 0 )
      goto LABEL_14;
    v15 = (*(__int64 (__fastcall **)(void *, struct tagRECT *, _QWORD, _QWORD))(*(_QWORD *)v21 + 24LL))(
            v21,
            &v27,
            0LL,
            0LL);
  }
  v10 = v15;
  if ( v15 >= 0 )
  {
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v21);
    *a4 = (struct IDCompThumbnail *)v21;
  }
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  return (unsigned int)v10;
}
