/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EPDA@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldRegister@CheckableHotkeyRegistration@@QEBA_NXZ
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveHotkeyNotification::PerformDelayedInitialization(CImmersiveHotkeyNotification *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  CloudPCHelpers *v4; // rcx
  __int64 v5; // r8
  int v6; // eax
  int PolicyInt; // eax
  unsigned int v8; // edi
  _OWORD *v9; // rsi
  _OWORD *v10; // rsi
  IUnknown **v11; // rax
  HRESULT v12; // edi
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  void *ppvOut; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C8h] BYREF
  _OWORD v19[38]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D0h] [rbp+1C8h]

  memset_0(v19, 0, sizeof(v19));
  v2 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_EPDA>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_EPDA>::GetImpl'::`2'::impl)
    && CloudPCHelpers::IsPhysicalDeviceAccessConfigured(v4, v3, v5) )
  {
    v6 = 0;
  }
  else
  {
    LODWORD(ppvOut) = 0;
    PolicyInt = PolicyManager_GetPolicyInt((__int64)L"CloudDesktop", (__int64)L"BootToCloudMode", (__int64)&ppvOut);
    if ( PolicyInt < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        176LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\CloudPCCommon.h",
        (const char *)(unsigned int)PolicyInt);
    }
    v6 = (int)ppvOut;
  }
  v8 = 0;
  if ( v6 == 1 )
  {
    v9 = &unk_18043CC30;
    do
    {
      if ( CheckableHotkeyRegistration::ShouldRegister((CheckableHotkeyRegistration *)((char *)&unk_18043CC30
                                                                                     + 24 * (int)v8)) )
      {
        v19[v2++] = *v9;
      }
      ++v8;
      v9 = (_OWORD *)((char *)v9 + 24);
    }
    while ( v8 < 8 );
  }
  else
  {
    v10 = &unk_1803F1070;
    do
    {
      if ( CheckableHotkeyRegistration::ShouldRegister((CheckableHotkeyRegistration *)((char *)&unk_1803F1070
                                                                                     + 24 * (int)v8)) )
      {
        v19[v2++] = *v10;
      }
      ++v8;
      v10 = (_OWORD *)((char *)v10 + 24);
    }
    while ( v8 < 0x26 );
  }
  if ( v2 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v11 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)this - 5, &v18);
    v12 = IUnknown_QueryService(
            *v11,
            &IID_IImmersiveWindowMessageService,
            &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
            &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18);
    if ( v12 < 0 )
    {
      v13 = (unsigned int)v12;
      v14 = 451LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      return (unsigned int)v12;
    }
    v15 = (*(__int64 (__fastcall **)(void *, _QWORD, _OWORD *, unsigned __int64, char *))(*(_QWORD *)ppvOut + 56LL))(
            ppvOut,
            v2,
            v19,
            ((unsigned __int64)this + 64) & -(__int64)(this != (CImmersiveHotkeyNotification *)40),
            (char *)this + 112);
    v12 = v15;
    if ( v15 < 0 )
    {
      v13 = (unsigned int)v15;
      v14 = 456LL;
      goto LABEL_22;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  return 0LL;
}
