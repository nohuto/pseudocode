/*
 * XREFs of ?RegisterTransitionBitmap@TransitionManager@Transitions@Udwm@winrt@@QEAAJPEAUHWND__@@AEBUtagRECT@@PEAX_K@Z
 * Callers:
 *     ?TransitionBitmap@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_TRANSITIONBITMAP@@PEBU_REMOTE_PORT_VIEW@@@Z
 * Callees:
 *     ??$?8UWindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@YA_NAEBU?$com_ptr@UWindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@@0@$$T@Z
 *     ??$as@UIBitmapManager@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIBitmapManager@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Create@CBitmapSource@@SAJIIIIPEBXPEAPEAV1@@Z
 *     ?GetHandler@TransitionManager@Transitions@Udwm@winrt@@AEAA?AUITransition@234@W4ShellTransitionType@234@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UIBitmapManager@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall winrt::Udwm::Transitions::TransitionManager::RegisterTransitionBitmap(
        winrt::Udwm::Transitions::TransitionManager *this,
        HWND a2,
        const struct tagRECT *a3,
        void *a4,
        unsigned __int64 a5)
{
  unsigned __int32 v7; // eax
  __int64 v8; // r10
  LONG v9; // ecx
  __int64 v10; // rax
  unsigned int v11; // edx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  int v14; // eax
  unsigned int v15; // ebx
  __int64 result; // rax
  __int64 (__fastcall ***v17)(_QWORD, __int64 *, __int64 *); // rdx
  __int64 v18; // rdx
  __int64 v19; // r8
  wil::details::in1diag3 *v20; // r9
  __int64 v21; // rbx
  __int64 v22; // [rsp+30h] [rbp-18h] BYREF
  _QWORD v23[2]; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CBaseObject *v25; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0;
  if ( a3->right - a3->left >= 0 )
  {
    v7 = a3->right - a3->left;
  }
  v8 = v7;
  v9 = a3->bottom - a3->top;
  v10 = 0LL;
  if ( v9 >= 0 )
  {
    v10 = (unsigned int)v9;
  }
  try
  {
    v11 = v10;
    v12 = v8 * v10;
    if ( v12 > 0xFFFFFFFF )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        129LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionmanager.cpp",
        (const char *)0x80070216LL);
      result = 2147942934LL;
    }
    else
    {
      v13 = 4LL * (unsigned int)v12;
      if ( v13 > 0xFFFFFFFF )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          130LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionmanager.cpp",
          (const char *)0x80070216LL);
        result = 2147942934LL;
      }
      else
      {
        if ( a5 >= (unsigned int)v13 )
        {
          v25 = 0LL;
          v14 = CBitmapSource::Create(v8, v11, v8, v11, a4, &v25);
          v15 = v14;
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              144LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionmanager.cpp",
              (const char *)(unsigned int)v14);
            wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v25);
            return v15;
          }
          v17 = (__int64 (__fastcall ***)(_QWORD, __int64 *, __int64 *))*winrt::Udwm::Transitions::TransitionManager::GetHandler(
                                                                           this,
                                                                           v23,
                                                                           6);
          winrt::impl::as<IBitmapManager,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(&v22, v17);
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v23);
          if ( winrt::operator==<winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition>(
                 (__int64)&v22,
                 v18,
                 v19) )
          {
            wil::details::in1diag3::_Throw_NullAlloc(
              v20,
              149LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionmanager.cpp",
              (const char *)v20);
          }
          v21 = v22;
          (*(void (__fastcall **)(__int64, HWND, CBaseObject *))(*(_QWORD *)v22 + 48LL))(v22, a2, v25);
          if ( v21 )
          {
            winrt::com_ptr<IBitmapManager>::unconditional_release_ref(&v22);
          }
          wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v25);
        }
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9A,
                           (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionmanager.cpp",
                           (const char *)a4);
  }
  return result;
}
