/*
 * XREFs of ?AppendDirtyRegionVisualizationRects@CVisual@@AEAAJPEAV?$DynArray@UD2D_RECT_F@@$0A@@@@Z
 * Callers:
 *     ?DrawDirtyRegionVisualizationForCurrentNode@CDrawingContext@@AEAAJXZ
 * Callees:
 *     ??$?0PEAUD2D_RECT_F@@$0A@@?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@QEAA@PEAUD2D_RECT_F@@0AEBV?$allocator@UD2D_RECT_F@@@1@@Z
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z
 *     ??$_Emplace_back_internal@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@@?$deque@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@V?$allocator@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@@2@@std@@AEAAX$$QEAV?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@1@@Z
 *     ??0CKeyframeAnimation@@QEAA@PEAVCComposition@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??4?$com_ptr_t@VCDeviceTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDeviceTexture@@@Z
 *     ?_Tidy@?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@AEAAXXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?GetDirtyRegionVisualizationData@CVisual@@QEBAPEAV?$deque@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@V?$allocator@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@@2@@std@@XZ
 *     ?Initialize@CKeyframeAnimation@@QEAAJPEAVCResource@@UDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@W4Enum@CompositionColorSpace@@W4SubchannelMaskType@@E_KW45KeyframeAnimationDelayBehavior@@MW45KeyframeAnimationDirection@@MW45KeyframeAnimationStopBehavior@@IPEAUKeyframeData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetColor@?$CColorBrushGeneratedT@VCColorBrush@@VCBrush@@@@QEAAJU_D3DCOLORVALUE@@@Z
 *     ?SetDirtyRegionVisualizationData@CVisual@@QEAAXPEAV?$deque@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@V?$allocator@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@@2@@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall CVisual::AppendDirtyRegionVisualizationRects(__int64 a1, __int64 a2)
{
  unsigned int v4; // r14d
  _DWORD *v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rbx
  signed __int32 v8; // eax
  _QWORD *v9; // rax
  void *v10; // r15
  __int128 v11; // xmm0
  CKeyframeAnimation *v12; // rax
  CKeyframeAnimation *v13; // rax
  __int64 *v14; // rdi
  signed __int32 v15; // eax
  _QWORD *v16; // rsi
  _QWORD *DirtyRegionVisualizationData; // rsi
  char **v18; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  volatile signed __int64 v22; // rax
  __int64 v23; // rax
  __int64 v25; // [rsp+28h] [rbp-99h]
  void *v26; // [rsp+30h] [rbp-91h]
  __int64 v27; // [rsp+38h] [rbp-89h]
  __int64 v28; // [rsp+40h] [rbp-81h]
  __int64 v29; // [rsp+48h] [rbp-79h]
  __int64 v30; // [rsp+58h] [rbp-69h]
  __int64 v31; // [rsp+68h] [rbp-59h]
  __int64 v32; // [rsp+70h] [rbp-51h]
  __int128 v33[2]; // [rsp+88h] [rbp-39h] BYREF
  __int64 v34[8]; // [rsp+A8h] [rbp-19h] BYREF
  __int64 *v35; // [rsp+130h] [rbp+6Fh] BYREF
  __int64 v36; // [rsp+138h] [rbp+77h] BYREF

  v4 = 0;
  v36 = 0LL;
  v35 = 0LL;
  if ( *(_DWORD *)(a2 + 24) )
  {
    v5 = DefaultHeap::AllocClear(0x88uLL);
    if ( v5 )
    {
      v6 = *(_QWORD *)(a1 + 24);
      v5[2] = 0;
      *((_QWORD *)v5 + 3) = v6;
      *((_QWORD *)v5 + 2) = 0LL;
      *((_QWORD *)v5 + 4) = 2LL;
      *((_QWORD *)v5 + 6) = 0LL;
      v5[10] = 0;
      *((_QWORD *)v5 + 10) = 0LL;
      *(_QWORD *)v5 = &CColorBrush::`vftable'{for `CContent'};
      *((_QWORD *)v5 + 9) = &CBackdropBrush::`vftable'{for `IBrushChangeNotification'};
      *((_QWORD *)v5 + 11) = 0LL;
      *((_BYTE *)v5 + 96) = 0;
    }
    else
    {
      v5 = 0LL;
    }
    wil::com_ptr_t<CDeviceTexture,wil::err_returncode_policy>::operator=(&v36, (__int64)v5);
    v7 = v36;
    if ( !v36 )
    {
      v4 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x150Fu, 0LL);
      goto LABEL_24;
    }
    v33[0] = (__int128)_mm_load_si128((const __m128i *)&_xmm);
    v8 = CColorBrushGeneratedT<CColorBrush,CBrush>::SetColor(v36, v33);
    v4 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x1511u, 0LL);
      goto LABEL_24;
    }
    v9 = MIDL_user_allocate(0x60uLL);
    v10 = v9;
    if ( !v9 )
    {
      v4 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1514u, 0LL);
      goto LABEL_24;
    }
    *v9 = 0LL;
    *((_DWORD *)v9 + 6) = 3;
    v11 = *(_OWORD *)(v7 + 104);
    v9[6] = 1065353216LL;
    *((_DWORD *)v9 + 18) = 1;
    v33[0] = v11;
    HIDWORD(v33[0]) = 0;
    *((_OWORD *)v9 + 5) = v33[0];
    v12 = (CKeyframeAnimation *)DefaultHeap::AllocClear(0x1D8uLL);
    if ( v12 )
    {
      v13 = CKeyframeAnimation::CKeyframeAnimation(v12, *(struct CComposition **)(a1 + 24));
    }
    else
    {
      v13 = 0LL;
    }
    wil::com_ptr_t<CDeviceTexture,wil::err_returncode_policy>::operator=((__int64 *)&v35, (__int64)v13);
    v14 = v35;
    if ( v35 )
    {
      v15 = CKeyframeAnimation::Initialize(
              (__int64)v35,
              (volatile signed __int64 *)v7,
              0,
              0x46u,
              v25,
              (__int64)v26,
              v27,
              v28,
              v29,
              1.0,
              v30,
              0,
              v31,
              v32,
              (__int64)v10);
      v4 = v15;
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x1531u, 0LL);
        goto LABEL_22;
      }
      if ( (**(_DWORD **)(a1 + 224) & 0x200000) == 0 )
      {
        v16 = MIDL_user_allocate(0x28uLL);
        if ( !v16 )
        {
          v4 = -2147024882;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1536u, 0LL);
          goto LABEL_22;
        }
        *v16 = 0LL;
        v16[1] = 0LL;
        v16[2] = 0LL;
        v16[3] = 0LL;
        v16[4] = 0LL;
        std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>(v16);
        CVisual::SetDirtyRegionVisualizationData(a1, (__int64)v16);
      }
      DirtyRegionVisualizationData = (_QWORD *)CVisual::GetDirtyRegionVisualizationData(a1);
      v18 = std::vector<D2D_RECT_F>::vector<D2D_RECT_F>(
              (char **)v33,
              *(void **)a2,
              *(_QWORD *)a2 + 16LL * *(unsigned int *)(a2 + 24));
      v34[3] = v7;
      v19 = (__int64)v18[2];
      v18[2] = 0LL;
      v20 = (__int64)v18[1];
      v18[1] = 0LL;
      v21 = (__int64)*v18;
      *v18 = 0LL;
      v22 = *(_QWORD *)v7;
      v34[0] = v21;
      v34[1] = v20;
      v34[2] = v19;
      (*(void (__fastcall **)(__int64))(v22 + 8))(v7);
      v23 = *v14;
      v34[4] = (__int64)v14;
      (*(void (__fastcall **)(__int64 *))(v23 + 8))(v14);
      std::deque<std::tuple<wil::com_ptr_t<CKeyframeAnimation,wil::err_returncode_policy>,wil::com_ptr_t<CColorBrush,wil::err_returncode_policy>,std::vector<D2D_RECT_F>>>::_Emplace_back_internal<std::tuple<wil::com_ptr_t<CKeyframeAnimation,wil::err_returncode_policy>,wil::com_ptr_t<CColorBrush,wil::err_returncode_policy>,std::vector<D2D_RECT_F>>>(
        DirtyRegionVisualizationData,
        v34);
      std::tuple<wil::com_ptr_t<CKeyframeAnimation,wil::err_returncode_policy>,wil::com_ptr_t<CColorBrush,wil::err_returncode_policy>,std::vector<D2D_RECT_F>>::~tuple<wil::com_ptr_t<CKeyframeAnimation,wil::err_returncode_policy>,wil::com_ptr_t<CColorBrush,wil::err_returncode_policy>,std::vector<D2D_RECT_F>>((__int64)v34);
      std::vector<D2D_RECT_F>::_Tidy((__int64)v33);
    }
    else
    {
      v4 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1521u, 0LL);
    }
LABEL_22:
    operator delete(v10);
  }
LABEL_24:
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v35);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v36);
  return v4;
}
