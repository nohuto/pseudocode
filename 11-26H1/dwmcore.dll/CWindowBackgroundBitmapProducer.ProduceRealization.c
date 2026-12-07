/*
 * XREFs of ?ProduceRealization@CWindowBackgroundBitmapProducer@@UEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4EffectInput@@QEAAAEAU0@AEBU0@@Z
 *     ?CanUseAsEffectInput@CBackdropVisualImage@@QEBA_NXZ
 *     ?GenerateEffectInput@CBackdropVisualImage@@QEAA?AUEffectInput@@XZ
 *     ?GetBackdropVisualImage@CVisual@@QEBAPEAVCBackdropVisualImage@@AEBVCVisualTreePath@@@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetDebugString@CVisualTreePath@@QEBA?BVDbgString@DwmDbg@@XZ
 *     ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 *     ?IsEtwEnabled@Backdrops@DwmDbg@@YA_NXZ
 *     ?LogBrushEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@0@Z
 *     ?LogEtwEvent@CBackdropVisualImage@@QEBAXVDbgString@DwmDbg@@0@Z
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushOffScreenRenderingLayer@CDrawingContext@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_F@@VDisplayId@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?Reset@EffectInput@@SAXPEAU1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEffectInputToTransparentBlack@CDrawingContext@@AEBAXAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?ValidateBVIEffectInputForRender@CDrawingContext@@QEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     gsl::final_action__ShadowHelpers::GenerateMaskIntermediate_::_8_::_lambda_1___::_final_action__ShadowHelpers::GenerateMaskIntermediate_::_8_::_lambda_1___
 */

__int64 __fastcall CWindowBackgroundBitmapProducer::ProduceRealization(
        CWindowBackgroundBitmapProducer *this,
        struct CDrawingContext *a2,
        struct CCachedImageProducer::CCachedRealization **a3)
{
  __int64 v3; // rax
  struct CCachedImageProducer::CCachedRealization **v4; // r15
  struct CVisual *CurrentVisual; // rax
  __int64 v8; // rdx
  _QWORD *v9; // rsi
  CVisual *v10; // r12
  DwmDbg::Backdrops *v11; // rcx
  unsigned int v12; // ebx
  CBackdropVisualImage *BackdropVisualImage; // rax
  CBackdropVisualImage *v14; // rsi
  __int64 v15; // r13
  __int64 v16; // rcx
  __int64 *EffectInput; // rax
  int v18; // ebx
  int v19; // r15d
  DwmDbg::Backdrops *v20; // rcx
  int v21; // ecx
  __int64 v22; // rax
  float v23; // xmm0_4
  __int64 (__fastcall *v24)(char *); // rax
  __int64 v25; // rax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  struct D2D_SIZE_F v29; // rbx
  struct CCachedImageProducer::CCachedRealization *v30; // rsi
  unsigned __int64 FrameTargetTime; // rax
  struct D2D_SIZE_F v32; // rcx
  CDrawingContext *v33; // rcx
  __int64 v35; // rdx
  CDrawingContext *v36; // rcx
  void (*v37)(void); // rax
  CDrawingContext *v38; // rcx
  char **DebugString; // rax
  void **v40; // rbx
  DwmDbg::Backdrops *v41; // rax
  __int64 v42; // rax
  char **v43; // rax
  void **v44; // rbx
  DwmDbg::Backdrops *v45; // rax
  void **v46; // rbx
  void **v47; // rax
  struct D2D_SIZE_F v48; // [rsp+30h] [rbp-D0h] BYREF
  struct D2D_RECT_F v49; // [rsp+38h] [rbp-C8h] BYREF
  struct CCachedImageProducer::CCachedRealization **v50; // [rsp+48h] [rbp-B8h]
  unsigned int v51[2]; // [rsp+50h] [rbp-B0h] BYREF
  char *v52; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v53; // [rsp+60h] [rbp-A0h]
  __int128 v54; // [rsp+70h] [rbp-90h] BYREF
  char v55; // [rsp+80h] [rbp-80h]
  __int128 v56; // [rsp+A0h] [rbp-60h]
  char v57; // [rsp+D9h] [rbp-27h]
  __int64 v58[14]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v3 = *((_QWORD *)this + 9);
  v4 = a3;
  v50 = a3;
  if ( !*(_QWORD *)(v3 + 312) )
  {
    v12 = -2147020579;
    v35 = 409LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v35,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windowbackgroundtreatment.cpp",
      (const char *)v12);
    return v12;
  }
  if ( !*(_QWORD *)(v3 + 304) )
  {
    goto LABEL_15;
  }
  CurrentVisual = CDrawingContext::GetCurrentVisual(a2);
  v9 = *(_QWORD **)(v8 + 7968);
  v10 = CurrentVisual;
  v53 = v9;
  if ( DwmDbg::Backdrops::IsEtwEnabled(v11) )
  {
    DebugString = CVisualTreePath::GetDebugString(v9, (char **)&v48);
    v40 = (void **)DwmDbg::DbgString::DbgString(&v52, "bviPath=[%s]", *DebugString);
    v41 = DwmDbg::DbgString::DbgString((char **)&v49, "WindowBackgroundTreatment-ValidateBVI");
    DwmDbg::Backdrops::LogBrushEtwEvent(v41, (__int64)v10, v40);
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v48);
  }
  v49 = *(struct D2D_RECT_F *)(*((_QWORD *)this + 9) + 88LL);
  v12 = CDrawingContext::ValidateBVIEffectInputForRender((__int64)a2, &v49, 0LL);
  if ( (v12 & 0x80000000) != 0 )
  {
    v35 = 432LL;
    goto LABEL_26;
  }
  BackdropVisualImage = CVisual::GetBackdropVisualImage(v10, (const struct CVisualTreePath *)v9);
  v14 = BackdropVisualImage;
  v15 = *(_QWORD *)(*((_QWORD *)this + 9) + 312LL);
  if ( BackdropVisualImage && CBackdropVisualImage::CanUseAsEffectInput(BackdropVisualImage) )
  {
    EffectInput = CBackdropVisualImage::GenerateEffectInput(v16, v58);
    v18 = 0;
    v19 = 1;
  }
  else
  {
    v55 = 0;
    v48.width = v49.right - v49.left;
    v48.height = v49.bottom - v49.top;
    v54 = 0LL;
    v56 = 0LL;
    EffectInput::Reset((struct EffectInput *)&v54);
    CDrawingContext::SetEffectInputToTransparentBlack(v36, &v48, (struct EffectInput *)&v54);
    v19 = 0;
    v57 = 1;
    EffectInput = (__int64 *)&v54;
    v18 = 2;
  }
  EffectInput::operator=((__int64 *)v15, EffectInput);
  if ( v18 )
  {
    CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v54);
  }
  if ( v19 )
  {
    CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v58);
  }
  *(_BYTE *)(v15 + 107) = 1;
  if ( DwmDbg::Backdrops::IsEtwEnabled(v20) )
  {
    if ( v14 )
    {
      if ( !CBackdropVisualImage::CanUseAsEffectInput(v14) )
      {
        v46 = (void **)DwmDbg::DbgString::DbgString(
                         (char **)&v49,
                         "CWindowBackgroundTreatment::GenerateBitmapForEffectInput");
        v47 = (void **)DwmDbg::DbgString::DbgString(&v52, "BVI-FallbackToTransparentBlack");
        CBackdropVisualImage::LogEtwEvent((__int64)v14, v47, v46);
      }
    }
    else
    {
      v43 = CVisualTreePath::GetDebugString(v53, (char **)&v48);
      v44 = (void **)DwmDbg::DbgString::DbgString((char **)&v49, "bviPath=[%s]", *v43);
      v45 = DwmDbg::DbgString::DbgString(&v52, "WindowBackgroundTreatment-FallbackToTransparentBlack-NoBVI");
      DwmDbg::Backdrops::LogBrushEtwEvent(v45, (__int64)v10, v44);
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v48);
    }
  }
  v4 = v50;
LABEL_15:
  v21 = *((_QWORD *)this + 3);
  v22 = HIDWORD(*((_QWORD *)this + 3));
  v48 = 0LL;
  *(float *)v51 = (float)v21;
  v23 = (float)(int)v22;
  v24 = *(__int64 (__fastcall **)(char *))(*((_QWORD *)a2 + 2) + 16LL);
  *(float *)&v51[1] = v23;
  v25 = v24((char *)a2 + 16);
  LODWORD(v49.right) = 31;
  *(_QWORD *)&v49.left = "DWM Window Background Treatment";
  v26 = CDrawingContext::PushOffScreenRenderingLayer(
          (__int64)a2,
          (struct CResourceTag *)&v49,
          v51,
          *(_DWORD *)(v25 + 8),
          4,
          &v48);
  v12 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      477LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windowbackgroundtreatment.cpp",
      (const char *)(unsigned int)v26);
    if ( v48 )
    {
      v37 = *(void (**)(void))(**(_QWORD **)&v48 + 16LL);
LABEL_31:
      v37();
    }
    return v12;
  }
  *(_QWORD *)&v49.left = a2;
  LOBYTE(v49.right) = 1;
  v27 = CDrawingContext::PushTransformInternal(
          (const void **)a2,
          0LL,
          (const struct CMILMatrix *)&CMILMatrix::Identity,
          0,
          1);
  v12 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      484LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windowbackgroundtreatment.cpp",
      (const char *)(unsigned int)v27);
    gsl::final_action__ShadowHelpers::GenerateMaskIntermediate_::_8_::_lambda_1___::_final_action__ShadowHelpers::GenerateMaskIntermediate_::_8_::_lambda_1___((__int64)&v49);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v48);
    return v12;
  }
  v28 = (*(__int64 (__fastcall **)(_QWORD, struct CDrawingContext *, unsigned int *, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 9) + 72LL)
                                                                                            + 208LL))(
          *(_QWORD *)(*((_QWORD *)this + 9) + 72LL),
          a2,
          v51,
          0LL);
  v12 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      494LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windowbackgroundtreatment.cpp",
      (const char *)(unsigned int)v28);
    CDrawingContext::PopTransformInternal(a2, 1);
    CDrawingContext::PopLayer(v38);
    if ( !*(_QWORD *)&v48 )
    {
      return v12;
    }
    v37 = *(void (**)(void))(**(_QWORD **)&v48 + 16LL);
    goto LABEL_31;
  }
  v29 = v48;
  if ( g_LockAndReadWindowBackdropTexture )
  {
    v42 = (*(__int64 (__fastcall **)(struct D2D_SIZE_F))(**(_QWORD **)&v48 + 144LL))(v48);
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v42 + 112LL))(
      v42,
      ((unsigned __int64)a2 + 16) & -(__int64)(a2 != 0LL));
  }
  v30 = (struct CCachedImageProducer::CCachedRealization *)operator new(0x10uLL);
  if ( v30 )
  {
    FrameTargetTime = CComposition::GetFrameTargetTime(g_pComposition);
    v32 = v29;
    v29 = 0LL;
    *(struct D2D_SIZE_F *)v30 = v32;
    *((_QWORD *)v30 + 1) = FrameTargetTime;
  }
  else
  {
    v30 = 0LL;
  }
  *v4 = v30;
  CDrawingContext::PopTransformInternal(a2, 1);
  CDrawingContext::PopLayer(v33);
  if ( v29 )
  {
    (*(void (__fastcall **)(struct D2D_SIZE_F))(**(_QWORD **)&v29 + 16LL))(v29);
  }
  return 0LL;
}
