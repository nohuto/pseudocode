/*
 * XREFs of ?Rebuild@CPrimitiveGroupVisual@@IEAAJXZ
 * Callers:
 *     ?ValidateVisual@CPrimitiveGroupVisual@@UEAAJXZ
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?DoCanvasLayout@CVisual@@SA_NAEBUtagSIZE@@AEBU_MARGINS@@0PEAUtagPOINT@@PEAU2@@Z
 *     ?reset@?$com_ptr_t@UICompositionSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOffset@CPrimitive@@QEAAXAEBUtagPOINT@@@Z
 *     ?SetSize@CPrimitive@@QEAAXAEBUtagSIZE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPrimitiveGroupVisual::Rebuild(CPrimitiveGroupVisual *this, __int64 a2, __int64 a3)
{
  __int128 *v4; // r14
  __int64 v5; // r9
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64, GUID *, __int64); // r9
  __int64 v8; // r10
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, char *); // rdi
  int v13; // eax
  _QWORD *v14; // rbx
  __int64 v15; // rdi
  int v16; // eax
  int v17; // edi
  int v18; // eax
  __int64 v20; // [rsp+30h] [rbp-40h] BYREF
  struct tagPOINT v21; // [rsp+38h] [rbp-38h] BYREF
  tagSIZE v22; // [rsp+40h] [rbp-30h] BYREF
  CPrimitiveGroupVisual *v23; // [rsp+48h] [rbp-28h]
  char v24; // [rsp+50h] [rbp-20h]
  __int128 v25; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v25 = 0LL;
  v4 = 0LL;
  if ( *((_BYTE *)this + 256) )
  {
    LODWORD(v25) = *((_DWORD *)this + 60);
    DWORD1(v25) = *((_DWORD *)this + 62);
    DWORD2(v25) = *((_DWORD *)this + 16) - *((_DWORD *)this + 61);
    HIDWORD(v25) = *((_DWORD *)this + 17) - *((_DWORD *)this + 63);
    v4 = &v25;
  }
  v20 = 0LL;
  v5 = ***(_QWORD ***)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 32LL);
  v20 = 0LL;
  v6 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
         (__int64)&v20,
         a2,
         a3,
         v5);
  v9 = v7(v8, &GUID_7bd36c9a_56ee_4fdd_ac4e_76bbd16ec8e4, v6);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      129LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\primitivegroupvisual.cpp",
      (const char *)(unsigned int)v9);
LABEL_19:
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v20);
    return v10;
  }
  v11 = v20;
  v12 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v20 + 96LL);
  wil::com_ptr_t<Windows::UI::Composition::ICompositionSurface,wil::err_returncode_policy>::reset((__int64 *)this + 29);
  v13 = v12(v11, (char *)this + 232);
  v10 = v13;
  if ( v13 >= 0 )
  {
    *((_BYTE *)this + 257) = 1;
    v23 = this;
    v24 = 1;
    v14 = (_QWORD *)*((_QWORD *)this + 27);
    while ( v14 != *((_QWORD **)this + 26) )
    {
      v15 = *--v14;
      v22 = 0LL;
      v21 = 0LL;
      if ( CVisual::DoCanvasLayout(
             (const struct tagSIZE *)this + 8,
             (const struct _MARGINS *)(v15 + 40),
             (const struct tagSIZE *)(v15 + 32),
             &v21,
             &v22) )
      {
        CPrimitive::SetOffset((struct tagPOINT *)v15, &v21);
        CPrimitive::SetSize((struct tagSIZE *)v15, &v22);
      }
      v16 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v15 + 16LL))(v15, v4);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          155LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\primitivegroupvisual.cpp",
          (const char *)(unsigned int)v16);
        v10 = v17;
        goto LABEL_18;
      }
    }
    v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 2) + 32LL) + 120LL))(
            *(_QWORD *)(*((_QWORD *)this + 2) + 32LL),
            *((_QWORD *)this + 29));
    v10 = v18;
    if ( v18 >= 0 )
    {
      v10 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        159LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\primitivegroupvisual.cpp",
        (const char *)(unsigned int)v18);
    }
LABEL_18:
    *((_BYTE *)this + 257) = 0;
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    130LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\primitivegroupvisual.cpp",
    (const char *)(unsigned int)v13);
  if ( v20 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  return v10;
}
