/*
 * XREFs of ?Initialize@CTetherVisual@@MEAAJXZ
 * Callers:
 *     ??$CreateTouchVisual@VCTetherVisual@@@@YAJ_KPEAPEAVCTetherVisual@@@Z
 * Callees:
 *     ??$SetBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CSpriteVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateBitmapFromAtlas@CTopLevelWindow@@SAJQEAXHPEAU_MARGINS@@PEAPEAVCBitmapSource@@@Z
 *     ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 *     ?Initialize@CTouchVisual@@MEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?reset@?$com_ptr_t@UIDXGIAdapter@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CTetherVisual::Initialize(CBaseObject **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *Theme; // rax
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64 ***); // rbx
  __int64 v9; // r8
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64); // rbx
  __int64 (__fastcall *v11)(_QWORD, GUID *, __int64); // rdi
  __int64 v12; // rcx
  __int64 v13; // rax
  struct CBitmapSource *v14; // rax
  CBaseObject *v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  __int64 v18; // [rsp+48h] [rbp+28h] BYREF
  __int64 **v19; // [rsp+50h] [rbp+30h] BYREF
  struct CBitmapSource *v20; // [rsp+58h] [rbp+38h] BYREF

  v2 = CTouchVisual::Initialize((CTouchVisual *)this);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v19 = 0LL;
    v18 = 0LL;
    v20 = 0LL;
    Theme = (void *)CDesktopManager::GetTheme(1);
    v5 = CTopLevelWindow::CreateBitmapFromAtlas(Theme, 3, 0LL, &v20);
    v3 = v5;
    if ( v5 >= 0 )
    {
      v7 = *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 40LL);
      v8 = *(__int64 (__fastcall **)(__int64, __int64 ***))(*(_QWORD *)v7 + 184LL);
      wil::com_ptr_t<IDXGIAdapter,wil::err_returncode_policy>::reset((__int64 *)&v19);
      v5 = v8(v7, &v19);
      v3 = v5;
      if ( v5 >= 0 )
      {
        v5 = ((__int64 (__fastcall *)(__int64 **, __int64))(*v19)[11])(v19, 1LL);
        v3 = v5;
        if ( v5 >= 0 )
        {
          v5 = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionColorBrush *>((__int64)this, v19, v9);
          v3 = v5;
          if ( v5 >= 0 )
          {
            v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*((_QWORD *)this[2] + 5);
            v11 = **v10;
            v12 = v18;
            v18 = 0LL;
            if ( v12 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            }
            v13 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)&v18);
            v5 = v11(v10, &GUID_117e202d_a859_4c89_873b_c2aa566788e3, v13);
            v3 = v5;
            if ( v5 >= 0 )
            {
              v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 88LL))(v18, 1LL);
              v3 = v5;
              if ( v5 >= 0 )
              {
                v14 = v20;
                v20 = 0LL;
                v15 = this[33];
                this[33] = v14;
                if ( v15 )
                {
                  CBaseObject::Release(v15);
                }
                v3 = 0;
                goto LABEL_21;
              }
              v6 = 59LL;
            }
            else
            {
              v6 = 58LL;
            }
          }
          else
          {
            v6 = 56LL;
          }
        }
        else
        {
          v6 = 54LL;
        }
      }
      else
      {
        v6 = 53LL;
      }
    }
    else
    {
      v6 = 50LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"clientcore\\windows\\dwm\\udwm\\tethervisual.cpp",
      (const char *)(unsigned int)v5);
LABEL_21:
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v18);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v19);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v20);
    return v3;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    40LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\tethervisual.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
