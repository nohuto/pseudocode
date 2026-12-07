/*
 * XREFs of ?Show@CIconicSprite@@QEAAJ_N@Z
 * Callers:
 *     ?UpdateClientArea@CWindowIconic@@AEAAJXZ
 * Callees:
 *     ??$GetBrush@UICompositionLinearGradientBrush@Composition@UI@Windows@@@CSpriteVisual@@QEBAJPEAPEAUICompositionLinearGradientBrush@Composition@UI@Windows@@@Z
 *     ??$SetBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CSpriteVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WUColorFromD2DColor@@YA?AUColor@UI@Windows@@AEBU_D3DCOLORVALUE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall CIconicSprite::Show(CIconicSprite *this, char a2, __int64 a3)
{
  __int64 **v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 **v8; // r10
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 (__fastcall *v11)(__int64, GUID *, __int64); // r9
  __int64 v12; // r10
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64 ***); // rdi
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64); // r9
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64); // r9
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, __int64, _QWORD, __int64 *); // rdi
  __int64 v31; // rcx
  unsigned int v32; // eax
  __int64 v33; // rdx
  int v34; // eax
  __int64 v35; // rbx
  __int64 (__fastcall *v36)(__int64, __int64, _QWORD, __int64 *); // rdi
  __int64 v37; // rcx
  unsigned int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rbx
  __int64 (__fastcall *v41)(__int64, __int64 *); // rdi
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 (__fastcall ***v47)(_QWORD, GUID *, __int64); // r9
  int v48; // eax
  __int64 v50; // [rsp+30h] [rbp-50h] BYREF
  __int64 v51; // [rsp+38h] [rbp-48h] BYREF
  __int64 v52; // [rsp+40h] [rbp-40h] BYREF
  __int64 v53; // [rsp+48h] [rbp-38h] BYREF
  __int64 v54; // [rsp+50h] [rbp-30h] BYREF
  __int64 **v55; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  __int64 v57; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v58; // [rsp+B8h] [rbp+38h] BYREF

  v5 = 0LL;
  v55 = 0LL;
  if ( a2 )
  {
    v55 = 0LL;
    v6 = CSpriteVisual::GetBrush<Windows::UI::Composition::ICompositionLinearGradientBrush>(
           (__int64)this,
           (__int64 *)&v55);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        30LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowiconic.cpp",
        (const char *)(unsigned int)v6);
LABEL_102:
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v55);
      return v7;
    }
    v5 = v55;
    if ( !v55 )
    {
      v8 = *(__int64 ***)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 40LL);
      v50 = 0LL;
      v57 = 0LL;
      v54 = 0LL;
      v53 = 0LL;
      v52 = 0LL;
      v51 = 0LL;
      v58 = 0LL;
      v9 = **v8;
      v50 = 0LL;
      v10 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
              (__int64)&v50,
              0LL,
              a3,
              v9);
      v13 = v11(v12, &GUID_ae47e78a_7910_4425_a482_a05b758adce9, v10);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = 42LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"clientcore\\windows\\dwm\\udwm\\windowiconic.cpp",
          (const char *)(unsigned int)v13);
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v58);
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v51);
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v52);
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v53);
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v54);
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v57);
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v50);
        goto LABEL_102;
      }
      v15 = v50;
      v16 = *(__int64 (__fastcall **)(__int64, __int64 ***))(*(_QWORD *)v50 + 64LL);
      v17 = (__int64)v55;
      v55 = 0LL;
      if ( v17 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      v18 = v16(v15, &v55);
      v7 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          43LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\windowiconic.cpp",
          (const char *)(unsigned int)v18);
        if ( v58 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
        }
        if ( v51 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
        }
        if ( v52 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
        }
        if ( v53 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
        }
        if ( v54 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
        }
        if ( v57 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
        }
        if ( v50 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
        }
        if ( v55 )
        {
          ((void (__fastcall *)(__int64 **))(*v55)[2])(v55);
        }
        return v7;
      }
      v13 = ((__int64 (__fastcall *)(__int64 **, unsigned __int64))(*v55)[9])(
              v55,
              _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0]);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = 45LL;
        goto LABEL_7;
      }
      v13 = ((__int64 (__fastcall *)(__int64 **, unsigned __int64))(*v55)[7])(
              v55,
              _mm_unpacklo_ps((__m128)0LL, (__m128)LODWORD(FLOAT_1_0)).m128_u64[0]);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = 46LL;
        goto LABEL_7;
      }
      v21 = v57;
      v57 = 0LL;
      if ( v21 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      v22 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
              (__int64)&v57,
              v19,
              v20,
              v55);
      v13 = (**v23)(v23, &GUID_1d9709e0_ffc6_4c0e_a9ab_34144d4c9098, v22);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = 48LL;
        goto LABEL_7;
      }
      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v57 + 96LL))(v57, 0LL);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = 49LL;
        goto LABEL_7;
      }
      v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v57 + 112LL))(v57, 4LL);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = 50LL;
        goto LABEL_7;
      }
      v26 = v54;
      v54 = 0LL;
      if ( v26 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      v27 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
              (__int64)&v54,
              v24,
              v25,
              v55);
      v13 = (**v28)(v28, &GUID_899dd5a1_b4c7_4b33_a1b6_264addc26d10, v27);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = 52LL;
        goto LABEL_7;
      }
      v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v54 + 56LL))(v54, 1LL);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = 53LL;
        goto LABEL_7;
      }
      v29 = v50;
      v30 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v50 + 56LL);
      v31 = v53;
      v53 = 0LL;
      if ( v31 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
      }
      v32 = WUColorFromD2DColor(flt_180104010);
      v34 = v30(v29, v33, v32, &v53);
      v7 = v34;
      if ( v34 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          58LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\windowiconic.cpp",
          (const char *)(unsigned int)v34);
        if ( v58 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
        }
        if ( v51 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
        }
        if ( v52 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
        }
        if ( v53 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
        }
        if ( v54 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
        }
        if ( v57 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
        }
        if ( v50 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
        }
        if ( v55 )
        {
          ((void (__fastcall *)(__int64 **))(*v55)[2])(v55);
        }
        return v7;
      }
      v35 = v50;
      v36 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v50 + 56LL);
      v37 = v52;
      v52 = 0LL;
      if ( v37 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
      }
      v38 = WUColorFromD2DColor(flt_180104040);
      v13 = v36(v35, v39, v38, &v52);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = 62LL;
        goto LABEL_7;
      }
      v40 = v57;
      v41 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v57 + 80LL);
      v42 = v51;
      v51 = 0LL;
      if ( v42 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
      }
      v13 = v41(v40, &v51);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = 64LL;
        goto LABEL_7;
      }
      v45 = v58;
      v58 = 0LL;
      if ( v45 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
      }
      v46 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
              (__int64)&v58,
              v43,
              v44,
              v51);
      v13 = (**v47)(v47, &GUID_bf2e107e_f3db_56cd_91ed_c1129406d552, v46);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = 65LL;
        goto LABEL_7;
      }
      v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v58 + 104LL))(v58, v53);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = 66LL;
        goto LABEL_7;
      }
      v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v58 + 104LL))(v58, v52);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = 67LL;
        goto LABEL_7;
      }
      if ( v58 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
      }
      if ( v51 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
      }
      if ( v52 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
      }
      if ( v53 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
      }
      if ( v54 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
      }
      if ( v57 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
      }
      if ( v50 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
      }
      v5 = v55;
    }
  }
  v48 = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionColorBrush *>((__int64)this, v5, a3);
  v7 = v48;
  if ( v48 >= 0 )
  {
    v7 = 0;
    goto LABEL_102;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    71LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowiconic.cpp",
    (const char *)(unsigned int)v48);
  if ( v55 )
  {
    ((void (__fastcall *)(__int64 **))(*v55)[2])(v55);
  }
  return v7;
}
