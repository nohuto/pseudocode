/*
 * XREFs of ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800901E0
 * Callers:
 *     ?v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ @ 0x180087A70 (-v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ.c)
 *     ?_RenderBackground@CGlyphButtonElement@@AEAAXXZ @ 0x180087E74 (-_RenderBackground@CGlyphButtonElement@@AEAAXXZ.c)
 *     ?RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x18009C608 (-RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaski.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18008DDA4 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1801BAC18 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802457D4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Micro.c)
 *     ?_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1802486B0 (-_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetOpacity(__int64 a1, double a2, unsigned int a3, __int64 a4)
{
  CDCompAbstractThumbnail *v4; // rbp
  __int64 (__fastcall *v8)(); // rbx
  __int64 v9; // rbx
  int inited; // eax
  __int64 v11; // rsi
  int v12; // eax
  unsigned int v13; // esi
  int v14; // eax
  __int64 v15; // rdx
  __int64 *v16; // rdi
  __int64 v17; // r15
  __int64 v18; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 *v21; // [rsp+80h] [rbp+8h] BYREF
  double v22; // [rsp+88h] [rbp+10h] BYREF

  v22 = a2;
  v4 = (CDCompAbstractThumbnail *)(a1 - 16);
  if ( a1 != 16 )
  {
    v8 = *(__int64 (__fastcall **)())(*(_QWORD *)v4 + 8LL);
    if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(a1 - 16);
    else
      ((void (__fastcall *)(__int64))v8)(a1 - 16);
  }
  v9 = *((_QWORD *)v4 + 55);
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v9 + 24LL))(v9, &GUID_NULL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( a3 )
  {
    inited = CDCompAbstractThumbnail::_InitOpacityAnimationVariable(v4);
    if ( inited < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x145,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)inited);
  }
  if ( *(_QWORD *)(a1 + 488) )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v14 = CDCompAbstractThumbnail::_CreateStoryboard((__int64)v4, &v21, a3, a4);
    v13 = v14;
    if ( v14 >= 0 )
    {
      v16 = v21;
      v14 = CDCompAbstractThumbnail::_AddTransition(v4, a3, 2LL, v21, *(_QWORD *)(a1 + 488), &v22, 1);
      v13 = v14;
      if ( v14 >= 0 )
      {
        v17 = *v16;
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 424) + 56LL))(*(_QWORD *)(a1 + 424));
        v14 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v17 + 96))(v16, v18, 0LL);
        v13 = v14;
        if ( v14 >= 0 )
        {
LABEL_20:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          goto LABEL_21;
        }
        v15 = 338LL;
      }
      else
      {
        v15 = 337LL;
      }
    }
    else
    {
      v15 = 336LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_20;
  }
  v11 = *(_QWORD *)(a1 + 160);
  *(double *)(a1 + 544) = v22;
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
  v13 = v12;
  if ( v12 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x14B,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v12);
LABEL_21:
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  (*(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v4 + 16LL))(v4);
  return v13;
}
