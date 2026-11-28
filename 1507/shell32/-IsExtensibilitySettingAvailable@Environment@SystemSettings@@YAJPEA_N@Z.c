/*
 * XREFs of ?IsExtensibilitySettingAvailable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180569B00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18021B9F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Environment::IsExtensibilitySettingAvailable(
        SystemSettings::Environment *this,
        bool *a2)
{
  __int64 v3; // rbx
  int ActivationFactory; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-50h] BYREF
  __int64 v11; // [rsp+28h] [rbp-48h] BYREF
  int v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v13 = -2LL;
  *(_BYTE *)this = 0;
  v10 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.ApplicationExtension",
    0x36u,
    0x35u);
  v3 = v15;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  ActivationFactory = RoGetActivationFactory(v3, &GUID_9d88ffa8_bf2c_4c9f_8656_1b281670a045, &v10);
  v5 = ActivationFactory;
  v15 = 0LL;
  if ( ActivationFactory >= 0 )
  {
    v11 = 0LL;
    v6 = v10;
    v15 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"windows.settingsApp", 0x14u, 0x13u);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 144LL))(v6, v15, &v11);
    v5 = v7;
    v15 = 0LL;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 56LL))(v11, &v12);
      v5 = v7;
      if ( v7 >= 0 )
      {
        if ( v12 )
          *(_BYTE *)this = 1;
        v5 = 0;
        goto LABEL_11;
      }
      v8 = 1127LL;
    }
    else
    {
      v8 = 1126LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\settingsenvironment\\settingsenvironmentvariables.cpp",
      (const char *)(unsigned int)v7);
LABEL_11:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x462,
    (__int64)"shell\\systemsettingsthreshold\\settingsenvironment\\settingsenvironmentvariables.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_12:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  return v5;
}
