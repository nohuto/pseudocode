/*
 * XREFs of WaitForWinUIAsyncOnSta
 * Callers:
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z
 *     ?ThreadProc@WinUIDeviceAutoPlayContext@@SAKPEAX@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall WaitForWinUIAsyncOnSta(__int64 *a1, const char *a2)
{
  signed int v4; // eax
  unsigned int v5; // ebx
  void *v6; // rdx
  __int64 result; // rax
  _DWORD *v8; // rax
  _DWORD *v9; // rdi
  wil::details *v10; // rbx
  __int64 v11; // rcx
  signed int v12; // eax
  __int64 v13; // rdx
  HRESULT v14; // ebx
  __int64 v15; // r8
  void *v16; // rdx
  const char *v17; // r9
  struct IUnknown *v18; // rdx
  __int64 v19; // rdi
  __int64 (__fastcall *v20)(__int64, void **); // rbx
  void **v21; // rax
  signed int v22; // eax
  void *v23; // rdx
  unsigned int v24; // [rsp+30h] [rbp-68h] BYREF
  wil::details *v25; // [rsp+38h] [rbp-60h] BYREF
  _DWORD *v26; // [rsp+40h] [rbp-58h] BYREF
  signed int v27; // [rsp+48h] [rbp-50h] BYREF
  unsigned int v28; // [rsp+50h] [rbp-48h] BYREF
  __int128 v29; // [rsp+58h] [rbp-40h]
  HANDLE pHandles; // [rsp+68h] [rbp-30h] BYREF
  DWORD dwindex; // [rsp+70h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v24 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl);
  v25 = 0LL;
  v4 = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
         &v25,
         1,
         0LL);
  v5 = v4;
  if ( v4 >= 0 )
  {
    try
    {
      v8 = operator new(0x18uLL);
      v9 = v8;
      v10 = v25;
      if ( v8 )
      {
        v8[2] = 1;
        *((_QWORD *)v8 + 2) = v10;
        _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
        *(_QWORD *)v8 = off_1806003F8;
      }
      v26 = v8;
      v11 = *a1;
      v28 = 0;
      v29 = 0LL;
      v12 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v11 + 48LL))(v11, v8);
      winrt::check_hresult((signed int *)&v24, v12, &v28);
      if ( v9 )
      {
        winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v26);
      }
      pHandles = v10;
      dwindex = 0;
      v14 = CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, &pHandles, &dwindex);
      if ( v14 >= 0 )
      {
        if ( (unsigned int)winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection>>::Status(
                             a1,
                             v13,
                             v15) != 2 )
        {
          v26 = 0LL;
          v24 = 3;
          v19 = *a1;
          v28 = 0;
          v29 = 0LL;
          v20 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v19 + 64LL);
          v21 = winrt::put_abi((winrt *)&v26, v18);
          v22 = v20(v19, v21);
          winrt::check_hresult(&v27, v22, &v28);
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v26);
        }
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
          &v25,
          v18);
        result = 0LL;
      }
      else
      {
        if ( !a2 )
        {
          a2 = byte_180649FB0;
        }
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x7E,
          (__int64)"shell\\shell32\\autoplay.cpp",
          (const char *)(unsigned int)v14,
          (int)"wait failed (%s)",
          a2);
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
          &v25,
          v16);
        result = (unsigned int)v14;
      }
    }
    catch ( ... )
    {
      v24 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x8B,
              (unsigned int)"shell\\shell32\\autoplay.cpp",
              v17);
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
        &v25,
        v23);
      return v24;
    }
  }
  else
  {
    if ( !a2 )
    {
      a2 = byte_180649FB0;
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x6B,
      (__int64)"shell\\shell32\\autoplay.cpp",
      (const char *)(unsigned int)v4,
      (int)"%s",
      a2);
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
      &v25,
      v6);
    return v5;
  }
  return result;
}
