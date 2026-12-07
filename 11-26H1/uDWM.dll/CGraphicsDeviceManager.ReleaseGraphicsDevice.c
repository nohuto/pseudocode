/*
 * XREFs of ?ReleaseGraphicsDevice@CGraphicsDeviceManager@@IEAAJXZ
 * Callers:
 *     ??1CGraphicsDeviceManager@@MEAA@XZ
 *     ?HandleGraphicsDeviceLost@CGraphicsDeviceManager@@IEAAXXZ
 *     ?InitializeGraphicsDevice@CGraphicsDeviceManager@@IEAAJXZ
 * Callees:
 *     ??$query_to@UID3D11Device4@@@?$com_ptr_t@UID3D11Device@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUID3D11Device4@@@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?reset@?$com_ptr_t@UICompositionSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGIAdapter@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CGraphicsDeviceManager::ReleaseGraphicsDevice(CGraphicsDeviceManager *this, __int64 a2, __int64 a3)
{
  __int64 v4; // r9
  __int64 v5; // rax
  __int64 (__fastcall *v6)(__int64, GUID *, __int64); // r9
  __int64 v7; // r10
  int v8; // eax
  unsigned int v9; // edi
  void *v11; // rdx
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 28) )
  {
    v14 = 0LL;
    v4 = *(_QWORD *)(**((_QWORD **)this + 5) + 48LL);
    v14 = 0LL;
    v5 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
           (__int64)&v14,
           a2,
           a3,
           v4);
    v8 = v6(v7, &GUID_a4966eed_76db_44da_84c1_ee9a7afb20a8, v5);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        170LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
        (const char *)(unsigned int)v8);
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v14);
      return v9;
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 248LL))(v14, *((unsigned int *)this + 28));
    *((_DWORD *)this + 28) = 0;
    wil::details::ResetEvent(*((wil::details **)this + 10), v11);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v14);
  }
  if ( *((_DWORD *)this + 29) )
  {
    v14 = 0LL;
    v12 = wil::com_ptr_t<ID3D11Device,wil::err_returncode_policy>::query_to<ID3D11Device4>(
            (_QWORD *)this + 8,
            (__int64)&v14,
            a3);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        180LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
        (const char *)(unsigned int)v12);
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v14);
      return v9;
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 528LL))(v14, *((unsigned int *)this + 29));
    *((_DWORD *)this + 29) = 0;
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v14);
  }
  wil::com_ptr_t<IDXGIAdapter,wil::err_returncode_policy>::reset((__int64 *)this + 5);
  wil::com_ptr_t<Windows::UI::Composition::ICompositionSurface,wil::err_returncode_policy>::reset((__int64 *)this + 3);
  wil::com_ptr_t<Windows::UI::Composition::ICompositionSurface,wil::err_returncode_policy>::reset((__int64 *)this + 9);
  wil::com_ptr_t<Windows::UI::Composition::ICompositionSurface,wil::err_returncode_policy>::reset((__int64 *)this + 4);
  wil::com_ptr_t<Windows::UI::Composition::ICompositionSurface,wil::err_returncode_policy>::reset((__int64 *)this + 8);
  wil::com_ptr_t<Windows::UI::Composition::ICompositionSurface,wil::err_returncode_policy>::reset((__int64 *)this + 6);
  wil::com_ptr_t<Windows::UI::Composition::ICompositionSurface,wil::err_returncode_policy>::reset((__int64 *)this + 7);
  return 0LL;
}
