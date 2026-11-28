/*
 * XREFs of ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x18008F370
 * Callers:
 *     ?_UpdateBorder@CSwitchItemElement@@IEAAXXZ @ 0x18008D858 (-_UpdateBorder@CSwitchItemElement@@IEAAXXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitRGB@GDIHelpers@@YAXPEAUtagRGBQUAD@@EK@Z @ 0x1800A89A0 (-InitRGB@GDIHelpers@@YAXPEAUtagRGBQUAD@@EK@Z.c)
 *     ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@@UtagRGBQUAD@@@Z @ 0x1800A9EB4 (--$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@.c)
 *     ?_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z @ 0x1800AA200 (-_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_DestroyFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1801BDB68 (-_DestroyFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1801BDBD0 (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z @ 0x1801BDC24 (-SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802457D4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Micro.c)
 *     ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ @ 0x180249470 (-_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetFrame(
        CDCompAbstractThumbnail *this,
        const struct DCompThumbnailFrameInfo *a2,
        const struct DCompThumbnailFrameInfo *a3,
        unsigned int a4)
{
  _QWORD *v4; // r14
  __int64 (__fastcall *v8)(); // rbx
  __int64 v9; // rbx
  __int64 v10; // rsi
  int v11; // eax
  int v12; // esi
  __int64 v13; // rdx
  __int64 v14; // rsi
  __int64 v15; // rbp
  __int64 v16; // rdi
  _DWORD *v17; // rbp
  bool v18; // zf
  __int64 v19; // rsi
  float v20; // xmm6_4
  int v21; // edi
  _DWORD *v22; // r15
  __int64 v23; // rsi
  float v24; // xmm6_4
  int v25; // edi
  DCompThumbnailFrame *v26; // rcx
  __int64 v27; // r12
  int FrameVisuals; // eax
  __int64 v29; // rdx
  __int64 v30; // rbp
  int v31; // eax
  __int64 v32; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v35; // [rsp+90h] [rbp+8h] BYREF

  v4 = (_QWORD *)((char *)this - 16);
  if ( this != (CDCompAbstractThumbnail *)16 )
  {
    v8 = *(__int64 (__fastcall **)())(*v4 + 8LL);
    if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((char *)this - 16);
    else
      ((void (__fastcall *)(char *))v8)((char *)this - 16);
  }
  v9 = v4[55];
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v9 + 24LL))(v9, &GUID_NULL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( !*((_QWORD *)this + 18) )
  {
    v10 = *((_QWORD *)this + 55);
    v35 = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, &v35);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 1135LL;
LABEL_12:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      goto LABEL_59;
    }
    v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this - 1) + 128LL))(
            *((_QWORD *)this - 1),
            v35,
            0LL,
            0LL);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 1136LL;
      goto LABEL_12;
    }
    v14 = v35;
    if ( *((_QWORD *)this + 18) != v35 )
    {
      v15 = v35;
      if ( v35 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 8LL))(v35);
        v14 = v35;
      }
      v16 = *((_QWORD *)this + 18);
      *((_QWORD *)this + 18) = v15;
      if ( v16 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        v14 = v35;
      }
    }
    if ( v14 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  v17 = (_DWORD *)((char *)this + 288);
  v18 = *((_QWORD *)this + 44) == 0LL;
  *((_DWORD *)this + 74) = *(_DWORD *)a3;
  if ( !v18 )
    DCompThumbnailFrame::_PositionFrameVisuals((CDCompAbstractThumbnail *)((char *)this + 288));
  v19 = *((_QWORD *)this + 43);
  v20 = *((float *)a3 + 2);
  v21 = *((_DWORD *)a3 + 1);
  if ( v19 && (*v17 != v21 || *((float *)this + 73) != v20) )
  {
    GDIHelpers::InitRGB((GDIHelpers *)&v35, (struct tagRGBQUAD *)(unsigned int)(int)(float)(v20 * 255.0), v21, a4);
    DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(v19, (unsigned int)v35);
  }
  *((float *)this + 73) = v20;
  v22 = (_DWORD *)((char *)this + 168);
  *v17 = v21;
  v18 = *((_QWORD *)this + 29) == 0LL;
  *((_DWORD *)this + 44) = -*(_DWORD *)a2;
  if ( !v18 )
    DCompThumbnailFrame::_PositionFrameVisuals((CDCompAbstractThumbnail *)((char *)this + 168));
  v23 = *((_QWORD *)this + 28);
  v24 = *((float *)a2 + 2);
  v25 = *((_DWORD *)a2 + 1);
  if ( v23 && (*v22 != v25 || *((float *)this + 43) != v24) )
  {
    GDIHelpers::InitRGB((GDIHelpers *)&v35, (struct tagRGBQUAD *)(unsigned int)(int)(float)(v24 * 255.0), v25, a4);
    DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(v23, (unsigned int)v35);
  }
  *((float *)this + 43) = v24;
  v26 = (DCompThumbnailFrame *)(v4 + 38);
  *v22 = v25;
  if ( v4[60] )
  {
    DCompThumbnailFrame::SetSize(v26, v4[4]);
    DCompThumbnailFrame::SetSize(v4 + 23, v4[4]);
  }
  else
  {
    *(_QWORD *)((char *)v4 + 316) = v4[4];
    v4[41] = v4[68];
    v4[42] = v4[69];
    if ( v4[46] )
      DCompThumbnailFrame::_PositionFrameVisuals(v26);
    *(_QWORD *)((char *)v4 + 196) = v4[4];
    v4[26] = v4[68];
    v4[27] = v4[69];
    if ( v4[31] )
      DCompThumbnailFrame::_PositionFrameVisuals((DCompThumbnailFrame *)(v4 + 23));
  }
  if ( !*((_QWORD *)this + 44) )
  {
    v27 = *((_QWORD *)this + 18);
    FrameVisuals = DCompThumbnailFrame::_CreateFrameVisuals(
                     (CDCompAbstractThumbnail *)((char *)this + 288),
                     *((struct IDCompositionDesktopDevice **)this + 55));
    v12 = FrameVisuals;
    if ( FrameVisuals >= 0 )
    {
      if ( *((_QWORD *)this + 41) )
      {
        DCompThumbnailFrame::_PositionFrameVisualsAnimated((CDCompAbstractThumbnail *)((char *)this + 288));
      }
      else
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49));
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 50) + 48LL))(*((_QWORD *)this + 50));
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 50) + 32LL))(*((_QWORD *)this + 50));
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 48LL))(*((_QWORD *)this + 49));
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 48) + 32LL))(*((_QWORD *)this + 48));
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 46) + 32LL))(*((_QWORD *)this + 46));
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 48LL))(*((_QWORD *)this + 45));
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 47) + 48LL))(*((_QWORD *)this + 47));
      }
      FrameVisuals = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v27 + 128LL))(
                       v27,
                       *((_QWORD *)this + 44),
                       0LL,
                       0LL);
      v12 = FrameVisuals;
      if ( FrameVisuals >= 0 )
        goto LABEL_48;
      v29 = 19LL;
    }
    else
    {
      v29 = 16LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v29,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)FrameVisuals);
    DCompThumbnailFrame::_DestroyFrameVisuals((CDCompAbstractThumbnail *)((char *)this + 288));
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x47F,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_59;
    }
  }
LABEL_48:
  if ( !*((_QWORD *)this + 29) )
  {
    v30 = *((_QWORD *)this + 18);
    v31 = DCompThumbnailFrame::_CreateFrameVisuals(
            (CDCompAbstractThumbnail *)((char *)this + 168),
            *((struct IDCompositionDesktopDevice **)this + 55));
    v12 = v31;
    if ( v31 >= 0 )
    {
      if ( *((_QWORD *)this + 26) )
      {
        DCompThumbnailFrame::_PositionFrameVisualsAnimated((CDCompAbstractThumbnail *)((char *)this + 168));
      }
      else
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 34) + 32LL))(*((_QWORD *)this + 34));
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 48LL))(*((_QWORD *)this + 35));
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 32LL))(*((_QWORD *)this + 35));
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 34) + 48LL))(*((_QWORD *)this + 34));
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 33) + 32LL))(*((_QWORD *)this + 33));
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 32LL))(*((_QWORD *)this + 31));
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 30) + 48LL))(*((_QWORD *)this + 30));
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 32) + 48LL))(*((_QWORD *)this + 32));
      }
      v31 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v30 + 128LL))(
              v30,
              *((_QWORD *)this + 29),
              0LL,
              0LL);
      v12 = v31;
      if ( v31 >= 0 )
        goto LABEL_58;
      v32 = 19LL;
    }
    else
    {
      v32 = 16LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v32,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)v31);
    DCompThumbnailFrame::_DestroyFrameVisuals((CDCompAbstractThumbnail *)((char *)this + 168));
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x484,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_59;
    }
  }
LABEL_58:
  v12 = 0;
LABEL_59:
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return (unsigned int)v12;
}
