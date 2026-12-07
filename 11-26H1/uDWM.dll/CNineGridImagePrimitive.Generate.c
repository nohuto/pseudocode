/*
 * XREFs of ?Generate@CNineGridImagePrimitive@@UEAAJPEBUtagRECT@@@Z
 * Callers:
 *     ?Generate@CThemePartPrimitive@@UEAAJPEBUtagRECT@@@Z
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?ClipRectAndSimilarRect@@YAXAEBUtagRECT@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@1@Z
 *     ?ComputeRectangleTransform@D2DMatrixHelper@@YA_NAEBUD2D_RECT_F@@0PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?GetCompSurface@CBitmapSource@@QEAAJPEAPEAUIDCompositionSurface@@@Z
 *     ?GetRectAtIndex@NineGridLayout@@QEBA?AUD2D_POINTANDSIZE_L@@I@Z
 *     ?Make@NineGridLayout@@SA?AU1@AEBU_MARGINS@@AEBUD2D_POINTANDSIZE_L@@@Z
 *     ?PrependDCompPrimitive@CPrimitiveGroupVisual@@QEAAJPEAUIDCompositionPrimitivePartner@@@Z
 *     ?reset@?$com_ptr_t@UICompositionSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CNineGridImagePrimitive::Generate(CNineGridImagePrimitive *this, const struct tagRECT *a2)
{
  CBitmapSource *v4; // rbx
  int CompSurface; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 (__fastcall *v13)(__int64, GUID *, __int64); // r9
  __int64 v14; // r10
  int v15; // eax
  unsigned int v16; // esi
  __int64 v17; // rsi
  _OWORD *v18; // rax
  int v19; // ecx
  int v20; // r8d
  int v21; // r10d
  int v22; // r9d
  int v23; // edx
  int v24; // r10d
  float v25; // eax
  int v26; // r9d
  float v27; // eax
  _OWORD *v28; // rax
  signed int i; // esi
  struct D2D_MATRIX_3X2_F *v30; // r9
  int v31; // edx
  int v32; // ecx
  bool v33; // zf
  bool v34; // zf
  float v35; // xmm6_4
  float v36; // xmm5_4
  __int64 v37; // rax
  int v38; // r14d
  __int64 v39; // rdx
  __int64 *v41; // [rsp+68h] [rbp-A0h] BYREF
  struct IDCompositionPrimitivePartner *v42; // [rsp+70h] [rbp-98h] BYREF
  struct IDCompositionSurface *v43; // [rsp+78h] [rbp-90h] BYREF
  D2D_RECT_F v44; // [rsp+80h] [rbp-88h] BYREF
  int v45; // [rsp+90h] [rbp-78h] BYREF
  int v46; // [rsp+94h] [rbp-74h]
  int v47; // [rsp+98h] [rbp-70h]
  int v48; // [rsp+9Ch] [rbp-6Ch]
  int v49; // [rsp+A0h] [rbp-68h] BYREF
  int v50; // [rsp+A4h] [rbp-64h]
  int v51; // [rsp+A8h] [rbp-60h]
  int v52; // [rsp+ACh] [rbp-5Ch]
  _OWORD v53[2]; // [rsp+B0h] [rbp-58h] BYREF
  _OWORD v54[2]; // [rsp+D0h] [rbp-38h] BYREF
  unsigned __int64 v55; // [rsp+F0h] [rbp-18h] BYREF
  float v56; // [rsp+F8h] [rbp-10h]
  float v57; // [rsp+FCh] [rbp-Ch]
  struct D2D_RECT_F v58; // [rsp+100h] [rbp-8h] BYREF
  __int64 v59; // [rsp+110h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  if ( !*((_QWORD *)this + 2) || (v4 = (CBitmapSource *)*((_QWORD *)this + 7)) == 0LL )
  {
    v8 = -2147020579;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      252LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\primitive.cpp",
      (const char *)0x800710DDLL);
    return v8;
  }
  v43 = 0LL;
  wil::com_ptr_t<Windows::UI::Composition::ICompositionSurface,wil::err_returncode_policy>::reset((__int64 *)&v43);
  CompSurface = CBitmapSource::GetCompSurface(v4, &v43);
  v8 = CompSurface;
  if ( CompSurface >= 0 )
  {
    if ( !v43 )
    {
      v8 = -2003292412;
      v9 = 2291674884LL;
      v10 = 257LL;
      goto LABEL_7;
    }
    v41 = 0LL;
    v11 = ***(_QWORD ***)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 32LL);
    v41 = 0LL;
    v12 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
            (__int64)&v41,
            v6,
            v7,
            v11);
    v15 = v13(v14, &GUID_7bd36c9a_56ee_4fdd_ac4e_76bbd16ec8e4, v12);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        261LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\primitive.cpp",
        (const char *)(unsigned int)v15);
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v41);
      v8 = v16;
      goto LABEL_53;
    }
    v55 = 0LL;
    v17 = *((_QWORD *)this + 7);
    v56 = *(float *)(v17 + 128);
    v57 = *(float *)(v17 + 132);
    v18 = NineGridLayout::Make(v53, (int *)(v17 + 136), (int *)&v55);
    v54[0] = *v18;
    v54[1] = v18[1];
    v19 = *((_DWORD *)this + 6) - *(_DWORD *)(v17 + 152);
    v20 = *((_DWORD *)this + 7) - *(_DWORD *)(v17 + 160);
    v21 = v19 + *(_DWORD *)(v17 + 156) + *((_DWORD *)this + 8);
    v22 = v20 + *(_DWORD *)(v17 + 164) + *((_DWORD *)this + 9);
    v23 = *((_DWORD *)this + 16);
    if ( (v23 & 1) != 0 )
    {
      v19 -= *(_DWORD *)(v17 + 136);
    }
    if ( (v23 & 2) != 0 )
    {
      v21 += *(_DWORD *)(v17 + 140);
    }
    if ( (v23 & 4) != 0 )
    {
      v20 -= *(_DWORD *)(v17 + 144);
    }
    if ( (v23 & 8) != 0 )
    {
      v22 += *(_DWORD *)(v17 + 148);
    }
    v55 = __PAIR64__(v20, v19);
    v24 = v21 - v19;
    v25 = 0.0;
    if ( v24 >= 0 )
    {
      v25 = *(float *)&v24;
    }
    v56 = v25;
    v26 = v22 - v20;
    v27 = 0.0;
    if ( v26 >= 0 )
    {
      v27 = *(float *)&v26;
    }
    v57 = v27;
    v28 = NineGridLayout::Make(&v58, (int *)(v17 + 136), (int *)&v55);
    v53[0] = *v28;
    v53[1] = v28[1];
    for ( i = 8; ; --i )
    {
      if ( i < 0 )
      {
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v41);
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v43);
        return 0LL;
      }
      NineGridLayout::GetRectAtIndex((__int64)v54, &v45, i);
      NineGridLayout::GetRectAtIndex((__int64)v53, &v49, i);
      if ( v51 > 0 && v52 > 0 )
      {
        break;
      }
LABEL_49:
      ;
    }
    v31 = i / 3;
    v32 = i % 3;
    if ( i == 3 * (i / 3) )
    {
      v33 = (*((_BYTE *)this + 64) & 1) == 0;
    }
    else
    {
      if ( v32 != 2 )
      {
        goto LABEL_31;
      }
      v33 = (*((_BYTE *)this + 64) & 2) == 0;
    }
    if ( !v33 )
    {
      goto LABEL_49;
    }
LABEL_31:
    if ( v31 )
    {
      if ( v31 != 2 )
      {
LABEL_36:
        v44.left = (float)v45;
        v44.top = (float)v46;
        v35 = (float)v47 + (float)v45;
        v44.right = v35;
        v36 = (float)v48 + (float)v46;
        v44.bottom = v36;
        *(float *)&v55 = (float)v49;
        *((float *)&v55 + 1) = (float)v50;
        v56 = (float)v51 + (float)v49;
        v57 = (float)v52 + (float)v50;
        if ( v32 == 1 )
        {
          v44.left = (float)v45 + 0.5;
          v44.right = v35 - 0.5;
          if ( v44.left > (float)(v35 - 0.5) )
          {
            v44.right = (float)v45 + 0.5;
          }
        }
        if ( v31 == 1 )
        {
          v44.top = (float)v46 + 0.5;
          v44.bottom = v36 - 0.5;
          if ( v44.top > (float)(v36 - 0.5) )
          {
            v44.bottom = (float)v46 + 0.5;
          }
        }
        if ( !a2
          || (ClipRectAndSimilarRect((__int64)a2, (float *)&v55, (__int64)&v44), (float)(v56 - *(float *)&v55) > 0.0)
          && (float)(v57 - *((float *)&v55 + 1)) > 0.0 )
        {
          v58 = 0LL;
          v59 = 0LL;
          if ( D2DMatrixHelper::ComputeRectangleTransform((D2DMatrixHelper *)&v55, &v44, &v58, v30) )
          {
            v42 = 0LL;
            v37 = *v41;
            v42 = 0LL;
            v38 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64 *, void *))(v37 + 72))(
                    v41,
                    &v55,
                    &unk_180124E58);
            if ( v38 < 0 )
            {
              v39 = 468LL;
              goto LABEL_52;
            }
            v38 = CPrimitiveGroupVisual::PrependDCompPrimitive(*((CPrimitiveGroupVisual **)this + 2), v42);
            if ( v38 < 0 )
            {
              v39 = 470LL;
LABEL_52:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v39,
                (__int64)"clientcore\\windows\\dwm\\udwm\\primitive.cpp",
                (const char *)(unsigned int)v38);
              wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v42);
              wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v41);
              v8 = v38;
              goto LABEL_53;
            }
            wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v42);
          }
        }
        goto LABEL_49;
      }
      v34 = (*((_BYTE *)this + 64) & 8) == 0;
    }
    else
    {
      v34 = (*((_BYTE *)this + 64) & 4) == 0;
    }
    if ( !v34 )
    {
      goto LABEL_49;
    }
    goto LABEL_36;
  }
  v9 = (unsigned int)CompSurface;
  v10 = 256LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"clientcore\\windows\\dwm\\udwm\\primitive.cpp",
    (const char *)v9);
LABEL_53:
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v43);
  return v8;
}
