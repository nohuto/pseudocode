/*
 * XREFs of ?_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ @ 0x180097E38
 * Callers:
 *     ?RefreshBackground@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x180097FA0 (-RefreshBackground@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetContentLocation@CMultitaskingViewFrameElement@@AEAA?AUCRect@Geometry@@AEBUtagRECT@@@Z @ 0x180097EC4 (-_GetContentLocation@CMultitaskingViewFrameElement@@AEAA-AUCRect@Geometry@@AEBUtagRECT@@@Z.c)
 *     ??4?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18009AF28 (--4-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800F22AC (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDCompThumbnail@@1PEAPEAU4@2@Z @ 0x180395E74 (-CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDC.c)
 *     ?_CreateDesktopBackgroundThumbnail@CMultitaskingViewFrameElement@@AEAAJAEBUCRect@Geometry@@PEAPEAUIDCompThumbnail@@@Z @ 0x180396928 (-_CreateDesktopBackgroundThumbnail@CMultitaskingViewFrameElement@@AEAAJAEBUCRect@Geometry@@PEAPE.c)
 *     ?_GetWallpaperSrcRect@CMultitaskingViewFrameElement@@AEAAJAEBUtagRECT@@PEAU2@@Z @ 0x180396980 (-_GetWallpaperSrcRect@CMultitaskingViewFrameElement@@AEAAJAEBUtagRECT@@PEAU2@@Z.c)
 *     ?_SetContentThumbnailRects@CMultitaskingViewFrameElement@@AEAAJPEAUIDCompThumbnail@@0@Z @ 0x180396A2C (-_SetContentThumbnailRects@CMultitaskingViewFrameElement@@AEAAJPEAUIDCompThumbnail@@0@Z.c)
 */

__int64 __fastcall CMultitaskingViewFrameElement::_RefreshBackgroundThumbnails(CMultitaskingViewFrameElement *this)
{
  _QWORD *v1; // r15
  __int64 v3; // rsi
  HWND v5; // rcx
  const char *v6; // r9
  int WallpaperSrcRect; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rdx
  struct IDCompThumbnail *v15; // [rsp+30h] [rbp-40h] BYREF
  struct tagRECT v16; // [rsp+38h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+48h] [rbp-28h] BYREF
  _DWORD v18[4]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v1 = (_QWORD *)((char *)this + 424);
  if ( *((_QWORD *)this + 53) )
  {
    v5 = (HWND)*((_QWORD *)this + 50);
    Rect = 0LL;
    v16 = 0LL;
    if ( !GetWindowRect(v5, &Rect) )
      return wil::details::in1diag3::Return_GetLastErrorPreRelease(
               retaddr,
               (void *)0x2F6,
               (unsigned int)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
               v6);
    WallpaperSrcRect = CMultitaskingViewFrameElement::_GetWallpaperSrcRect(this, &Rect, &v16);
    v8 = WallpaperSrcRect;
    if ( WallpaperSrcRect < 0 )
    {
      v9 = 759LL;
      goto LABEL_9;
    }
    if ( !(unsigned __int8)Geometry::operator==(&v16, (char *)this + 472) )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      v11 = CMultitaskingViewFrameElement::_CreateDesktopBackgroundThumbnail(
              this,
              (const struct Geometry::CRect *)&v16,
              &v15);
      v8 = v11;
      if ( v11 < 0 )
      {
        v10 = 763LL;
        goto LABEL_11;
      }
      v11 = (*(__int64 (__fastcall **)(struct IDCompThumbnail *, _QWORD, _QWORD))(*(_QWORD *)v15 + 144LL))(
              v15,
              *v1,
              0LL);
      v8 = v11;
      if ( v11 < 0 )
      {
        v10 = 766LL;
        goto LABEL_11;
      }
      v18[0] = v16.left - Rect.left;
      v18[2] = v16.right - Rect.left;
      v18[1] = v16.top - Rect.top;
      v18[3] = v16.bottom - Rect.top;
      v11 = (*(__int64 (__fastcall **)(struct IDCompThumbnail *, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v15 + 24LL))(
              v15,
              v18,
              0LL,
              0LL);
      v8 = v11;
      if ( v11 < 0 )
      {
        v10 = 767LL;
LABEL_11:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v10,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        return v8;
      }
      Microsoft::WRL::ComPtr<IDCompThumbnail>::operator=(v1, &v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
  }
  if ( !*((_QWORD *)this + 54) )
    goto LABEL_3;
  if ( *((_QWORD *)this + 33)
    && (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)this + 440),
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)this + 432),
        v12 = *((_QWORD *)this + 57),
        v13 = *((_QWORD *)this + 56),
        CMultitaskingViewFrameElement::_GetContentLocation(this, v18, (char *)this + 48),
        WallpaperSrcRect = CMultitaskingViewFrameElement::CreateContentDimmingLayerThumbnail(
                             this,
                             v14,
                             v13,
                             v12,
                             (char *)this + 432,
                             (char *)this + 440),
        v8 = WallpaperSrcRect,
        WallpaperSrcRect < 0) )
  {
    v9 = 782LL;
  }
  else
  {
    WallpaperSrcRect = CMultitaskingViewFrameElement::_SetContentThumbnailRects(
                         this,
                         *((struct IDCompThumbnail **)this + 54),
                         *((struct IDCompThumbnail **)this + 55));
    v8 = WallpaperSrcRect;
    if ( WallpaperSrcRect >= 0 )
    {
LABEL_3:
      v3 = *((_QWORD *)this + 58);
      if ( !v3 )
        return 0LL;
      WallpaperSrcRect = (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD, _QWORD))(*(_QWORD *)v3 + 24LL))(
                           *((_QWORD *)this + 58),
                           (char *)this + 48,
                           0LL,
                           0LL);
      v8 = WallpaperSrcRect;
      if ( WallpaperSrcRect >= 0 )
        return 0LL;
      v9 = 789LL;
      goto LABEL_9;
    }
    v9 = 784LL;
  }
LABEL_9:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
    (const char *)(unsigned int)WallpaperSrcRect);
  return v8;
}
