/*
 * XREFs of ?CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDCompThumbnail@@1PEAPEAU4@2@Z @ 0x180395E74
 * Callers:
 *     ?_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ @ 0x180097E38 (-_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@4PEAUIAnimationCoordinator@@@Z @ 0x1800987C4 (-RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAs.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800A91C4 (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??8?$HighContrastAwareOpacity@M@@QEBA_NAEBU0@@Z @ 0x180395AA8 (--8-$HighContrastAwareOpacity@M@@QEBA_NAEBU0@@Z.c)
 *     ?s_CreateDimmingLayerThumbnail@CMultitaskingViewFrameElement@@CAJPEAUISwitchThumbnailFactory@@NPEAUIDCompThumbnail@@PEAPEAU3@@Z @ 0x180396B1C (-s_CreateDimmingLayerThumbnail@CMultitaskingViewFrameElement@@CAJPEAUISwitchThumbnailFactory@@NP.c)
 */

__int64 CMultitaskingViewFrameElement::CreateContentDimmingLayerThumbnail(__int64 a1, ...)
{
  struct IDCompThumbnail **v1; // r15
  _QWORD *v2; // r12
  struct IDCompThumbnail *v3; // rdi
  float *v5; // r13
  __int64 *v6; // rsi
  __int64 v7; // rbx
  __int64 Color; // rdi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  struct IDCompThumbnail **v12; // rbx
  struct IDCompThumbnail *v13; // rdi
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdi
  int v17; // eax
  struct ISwitchThumbnailFactory *v18; // rbx
  float v19; // xmm0_4
  int DimmingLayerThumbnail; // eax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  __int64 v23; // [rsp+88h] [rbp+48h] BYREF
  va_list va; // [rsp+88h] [rbp+48h]
  struct IDCompThumbnail *v25; // [rsp+90h] [rbp+50h]
  __int64 v26; // [rsp+98h] [rbp+58h]
  struct IDCompThumbnail **v27; // [rsp+A0h] [rbp+60h] BYREF
  va_list va1; // [rsp+A0h] [rbp+60h]
  __int64 v29; // [rsp+A8h] [rbp+68h] BYREF
  va_list va2; // [rsp+A8h] [rbp+68h]
  va_list va3; // [rsp+B0h] [rbp+70h] BYREF

  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v23 = va_arg(va1, _QWORD);
  v25 = va_arg(va1, struct IDCompThumbnail *);
  v26 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v27 = va_arg(va2, struct IDCompThumbnail **);
  va_copy(va3, va2);
  v29 = va_arg(va3, _QWORD);
  v1 = v27;
  v2 = (_QWORD *)v29;
  v3 = v25;
  *v27 = 0LL;
  *v2 = 0LL;
  if ( *(_DWORD *)(a1 + 340) )
  {
    v5 = (float *)(a1 + 332);
    if ( !HighContrastAwareOpacity<float>::operator==((float *)(a1 + 332), (float *)(a1 + 344)) )
    {
      v27 = 0LL;
      v6 = *(__int64 **)(a1 + 416);
      v29 = 0x100000001LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va1);
      v7 = *v6;
      Color = (unsigned int)CImmersiveColor::GetColor(0xABu);
      v9 = (*(__int64 (__fastcall **)(__int64 *, struct IDCompThumbnail *, __int64, __int64, GUID *, struct IDCompThumbnail ***))(v7 + 88))(
             v6,
             v25,
             Color,
             v29,
             &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
             (struct IDCompThumbnail ***)va1);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v12 = v27;
        v13 = *v27;
        HighContrastAwareOpacity<float>::operator float(v5);
        v9 = (*((__int64 (__fastcall **)(struct IDCompThumbnail **, __int64, _QWORD, _QWORD))v13 + 4))(
               v12,
               v14,
               0LL,
               0LL);
        v10 = v9;
        if ( v9 >= 0 )
        {
          v15 = *(_DWORD *)(a1 + 340);
          v23 = 0LL;
          v16 = *(_QWORD *)(a1 + 416);
          HIDWORD(v29) = v15;
          LODWORD(v29) = 1;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
          v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, GUID *, __int64 *))(*(_QWORD *)v16 + 64LL))(
                  v16,
                  v26,
                  v29,
                  3LL,
                  &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                  (__int64 *)va);
          v10 = v17;
          if ( v17 >= 0 )
          {
            v29 = a1;
            (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, _QWORD *, __int64), __int64 *))(*(_QWORD *)v23 + 80LL))(
              v23,
              LambdaCustomPaintProc<_lambda_76c0be8a91e5768d5eaebaf98d514b88_,ID2D1DeviceContext *>,
              (__int64 *)va2);
            Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((struct IDCompThumbnail ***)va1);
            *v1 = (struct IDCompThumbnail *)v27;
            Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((__int64 *)va);
            v10 = 0;
            *v2 = v23;
          }
          else
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x356,
              (__int64)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
              (const char *)(unsigned int)v17);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
          goto LABEL_12;
        }
        v11 = 846LL;
      }
      else
      {
        v11 = 845LL;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
        (const char *)(unsigned int)v9);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va1);
      return v10;
    }
  }
  v18 = *(struct ISwitchThumbnailFactory **)(a1 + 416);
  v19 = HighContrastAwareOpacity<float>::operator float((float *)(a1 + 332));
  DimmingLayerThumbnail = CMultitaskingViewFrameElement::s_CreateDimmingLayerThumbnail(v18, v19, v3, v1);
  v10 = DimmingLayerThumbnail;
  if ( DimmingLayerThumbnail < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x345,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
      (const char *)(unsigned int)DimmingLayerThumbnail);
  return v10;
}
