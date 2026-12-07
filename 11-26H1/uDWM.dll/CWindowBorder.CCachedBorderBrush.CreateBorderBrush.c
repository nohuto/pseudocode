/*
 * XREFs of ?CreateBorderBrush@CCachedBorderBrush@CWindowBorder@@CAJMHAEBU_D3DCOLORVALUE@@W4BorderStyle@2@W4ShadowStyle@2@PEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@Z
 * Callers:
 *     ?GetBorderBrush@CCachedBorderBrush@CWindowBorder@@SAJMHAEBU_D3DCOLORVALUE@@W4BorderStyle@2@W4ShadowStyle@2@PEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@Z
 * Callees:
 *     ??$_Set_ptr_rep_and_enable_shared@VCCachedBorderBrush@CWindowBorder@@@?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@AEAAXQEAVCCachedBorderBrush@CWindowBorder@@QEAV_Ref_count_base@1@@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateBorderSurface@CCachedBorderBrush@CWindowBorder@@SAJMHAEBU_D3DCOLORVALUE@@W4BorderStyle@2@W4ShadowStyle@2@PEAPEAUICompositionSurface@Composition@UI@Windows@@@Z
 *     ?GetShadowParameters@CWindowBorder@@CAXW4ShadowStyle@1@HPEAM111@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CWindowBorder::CCachedBorderBrush::CreateBorderBrush(
        float a1,
        __int64 a2,
        const struct _D3DCOLORVALUE *a3,
        unsigned int a4,
        int a5,
        _QWORD *a6)
{
  unsigned int v8; // esi
  _QWORD **v9; // rbx
  __int64 v10; // rax
  __int64 (__fastcall *v11)(_QWORD **, GUID *, __int64); // r9
  int v12; // eax
  unsigned int v13; // edi
  __int64 (__fastcall *v14)(_QWORD **, GUID *, __int64); // rdi
  __int64 v15; // rax
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rax
  int v21; // eax
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r14
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64); // r9
  int v27; // eax
  __int64 v28; // rdx
  int v29; // eax
  int v30; // eax
  int v31; // eax
  float v33; // xmm7_4
  float v34; // xmm9_4
  int v35; // eax
  __int64 v36; // rcx
  int v37; // eax
  char *v38; // rax
  __int64 v39; // r8
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // [rsp+38h] [rbp-69h] BYREF
  __int64 v44; // [rsp+40h] [rbp-61h] BYREF
  __int64 v45; // [rsp+48h] [rbp-59h] BYREF
  __int64 *v46; // [rsp+50h] [rbp-51h] BYREF
  __int64 *v47; // [rsp+58h] [rbp-49h] BYREF
  __int64 v48; // [rsp+60h] [rbp-41h] BYREF
  float v49; // [rsp+68h] [rbp-39h] BYREF
  int v50; // [rsp+6Ch] [rbp-35h] BYREF
  int v51; // [rsp+70h] [rbp-31h] BYREF
  int v52; // [rsp+74h] [rbp-2Dh] BYREF
  std::_Ref_count_base *v53[2]; // [rsp+78h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+4Fh]

  v8 = a2;
  v9 = *(_QWORD ***)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 32LL);
  v47 = 0LL;
  v46 = 0LL;
  v10 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
          (__int64)&v47,
          a2,
          a3,
          **v9);
  v12 = v11(v9, &GUID_b403ca50_7f8c_4e83_985f_cc45060036d8, v10);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      510LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v12);
    if ( v47 )
    {
      (*(void (__fastcall **)(__int64 *))(*v47 + 16))(v47);
    }
    return v13;
  }
  v14 = (__int64 (__fastcall *)(_QWORD **, GUID *, __int64))**v9;
  v46 = 0LL;
  v15 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)&v46);
  v16 = v14(v9, &GUID_735081dc_5e24_45da_a38f_e32cc349a9a0, v15);
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      511LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v16);
LABEL_107:
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v46);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v47);
    return v17;
  }
  v43 = 0LL;
  v18 = *v46;
  v43 = 0LL;
  v19 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v18 + 112))(v46, &v43);
  v17 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      515LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v19);
LABEL_106:
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v43);
    goto LABEL_107;
  }
  v44 = 0LL;
  v20 = *v47;
  v44 = 0LL;
  v21 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v20 + 184))(v47, &v44);
  v17 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      518LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v21);
    if ( v44 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    }
    if ( v43 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    }
    if ( v46 )
    {
      (*(void (__fastcall **)(__int64 *))(*v46 + 16))(v46);
    }
    if ( v47 )
    {
      (*(void (__fastcall **)(__int64 *))(*v47 + 16))(v47);
    }
    return v17;
  }
  v22 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v44 + 88LL))(v44, 1LL);
  v17 = v22;
  if ( v22 < 0 )
  {
    v41 = 519LL;
LABEL_101:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v41,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v22);
LABEL_105:
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v44);
    goto LABEL_106;
  }
  v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v44 + 56LL))(v44, 0LL);
  v17 = v22;
  if ( v22 < 0 )
  {
    v41 = 520LL;
    goto LABEL_101;
  }
  v45 = 0LL;
  v25 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
          (__int64)&v45,
          v23,
          v24,
          v44);
  v27 = (**v26)(v26, &GUID_ab0d7608_30c0_40e9_b568_b60a6bd1fb46, v25);
  v17 = v27;
  if ( v27 < 0 )
  {
    v42 = 524LL;
LABEL_104:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v42,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v27);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v45);
    goto LABEL_105;
  }
  v27 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v43 + 168LL))(v43, v45);
  v17 = v27;
  if ( v27 < 0 )
  {
    v42 = 525LL;
    goto LABEL_104;
  }
  LOBYTE(v28) = 1;
  v29 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v43 + 88LL))(v43, v28);
  v17 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      526LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v29);
    if ( v45 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
    }
    if ( v44 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    }
    if ( v43 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    }
    if ( v46 )
    {
      (*(void (__fastcall **)(__int64 *))(*v46 + 16))(v46);
    }
    if ( v47 )
    {
      (*(void (__fastcall **)(__int64 *))(*v47 + 16))(v47);
    }
    return v17;
  }
  v48 = 0LL;
  v30 = CWindowBorder::CCachedBorderBrush::CreateBorderSurface(a1, v8, a3, (const char *)a4, a5, &v48);
  if ( v30 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      538LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v30);
  }
  v31 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v44 + 104LL))(v44, v48);
  v17 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      541LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v31);
    if ( v48 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
    if ( v45 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
    }
    if ( v44 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    }
    if ( v43 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    }
    if ( v46 )
    {
      (*(void (__fastcall **)(__int64 *))(*v46 + 16))(v46);
    }
    if ( v47 )
    {
      (*(void (__fastcall **)(__int64 *))(*v47 + 16))(v47);
    }
    return v17;
  }
  v49 = 0.0;
  v50 = 0;
  CWindowBorder::GetShadowParameters(a5, v8, &v49, (float *)&v50, &v52, &v51);
  v33 = v49;
  v34 = v49 * 0.5;
  v35 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v43 + 216LL))(v43);
  v17 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      561LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v35);
    if ( v48 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
    if ( v45 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
    }
    if ( v44 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    }
    if ( v43 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    }
    if ( v46 )
    {
      (*(void (__fastcall **)(__int64 *))(*v46 + 16))(v46);
    }
    if ( v47 )
    {
      (*(void (__fastcall **)(__int64 *))(*v47 + 16))(v47);
    }
    return v17;
  }
  v36 = v45;
  v45 = 0LL;
  if ( v36 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
  }
  v37 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64))v43)(
          v43,
          &GUID_ab0d7608_30c0_40e9_b568_b60a6bd1fb46,
          v25);
  v17 = v37;
  if ( v37 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      564LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v37);
    if ( v48 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
    if ( v45 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
    }
    if ( v44 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    }
    if ( v43 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    }
    if ( v46 )
    {
      (*(void (__fastcall **)(__int64 *))(*v46 + 16))(v46);
    }
    if ( v47 )
    {
      (*(void (__fastcall **)(__int64 *))(*v47 + 16))(v47);
    }
    return v17;
  }
  v38 = (char *)operator new(0x58uLL);
  v39 = (__int64)v38;
  if ( v38 )
  {
    *((_DWORD *)v38 + 2) = 1;
    *((_DWORD *)v38 + 3) = 1;
    *(_QWORD *)v38 = &std::_Ref_count_obj2<CWindowBorder::CCachedBorderBrush>::`vftable';
    *((_QWORD *)v38 + 2) = 0LL;
    *((_QWORD *)v38 + 3) = 0LL;
    *((float *)v38 + 8) = a1;
    *((_DWORD *)v38 + 9) = v8;
    *((_DWORD *)v38 + 10) = a5;
    *(struct _D3DCOLORVALUE *)(v38 + 44) = *(const struct _D3DCOLORVALUE *)&a3->r;
    *((_DWORD *)v38 + 15) = a4;
    *((float *)v38 + 16) = v33;
    *((float *)v38 + 17) = v34;
    *((float *)v38 + 18) = v33 * 2.0;
    v40 = v45;
    v45 = 0LL;
    *(_QWORD *)(v39 + 80) = v40;
  }
  else
  {
    v39 = 0LL;
  }
  *(_OWORD *)v53 = 0LL;
  std::shared_ptr<CWindowBorder::CCachedBorderBrush>::_Set_ptr_rep_and_enable_shared<CWindowBorder::CCachedBorderBrush>(
    v53,
    (_QWORD *)(v39 + 16),
    v39);
  std::shared_ptr<CWindowBorder::CCachedBorderBrush>::operator=(a6, (__int64 *)v53);
  if ( v53[1] )
  {
    std::_Ref_count_base::_Decref(v53[1]);
  }
  if ( v48 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
  }
  if ( v45 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
  }
  if ( v44 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
  }
  if ( v43 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
  }
  if ( v46 )
  {
    (*(void (__fastcall **)(__int64 *))(*v46 + 16))(v46);
  }
  if ( v47 )
  {
    (*(void (__fastcall **)(__int64 *))(*v47 + 16))(v47);
  }
  return 0LL;
}
