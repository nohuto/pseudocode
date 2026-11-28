/*
 * XREFs of ?CreateInstance@CPinSetting@DataModel@SystemSettings@@SAJPEAU_NGC_CONTAINER_ENUM_INFO@@PEAPEAV123@@Z @ 0x1801C0034
 * Callers:
 *     ?InsertContainer@CPinList@DataModel@SystemSettings@@QEAAJPEAU_NGC_CONTAINER_ENUM_INFO@@@Z @ 0x1801C41B8 (-InsertContainer@CPinList@DataModel@SystemSettings@@QEAAJPEAU_NGC_CONTAINER_ENUM_INFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Make@VCPinSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPinSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801B980C (--$Make@VCPinSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCPinSettin.c)
 *     ??$Start@$$$V@PinSettingCreateInstance@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801BA5C4 (--$Start@$$$V@PinSettingCreateInstance@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1PinSettingCreateInstance@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BD0DC (--1PinSettingCreateInstance@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?IsDefaultContainer@DataModel@SystemSettings@@YA_NPEBG0@Z @ 0x1801C6C1C (-IsDefaultContainer@DataModel@SystemSettings@@YA_NPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CPinSetting::CreateInstance(
        size_t **a1,
        struct SystemSettings::DataModel::CPinSetting **a2)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  _QWORD *v9; // r14
  const unsigned __int16 *v10; // r8
  bool IsDefaultContainer; // al
  __int64 v12; // rcx
  __int64 v14[2]; // [rsp+20h] [rbp-198h] BYREF
  _BYTE v15[320]; // [rsp+30h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v14[1] = -2LL;
  SignInOptionsPageTelemetry::PinSettingCreateInstance::Start<>((struct wil::details::IFailureCallback *)v15, (char)a2);
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPinSetting>(v14);
  v4 = v14[0];
  if ( v14[0] )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v14[0] + 192,
           *a1,
           0xFFFFFFFFFFFFFFFFuLL);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             v4 + 216,
             a1[1],
             0xFFFFFFFFFFFFFFFFuLL);
      v5 = v8;
      if ( v8 >= 0 )
      {
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               v4 + 240,
               a1[2],
               0xFFFFFFFFFFFFFFFFuLL);
        v5 = v8;
        if ( v8 >= 0 )
        {
          v9 = (_QWORD *)(v4 + 264);
          v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 v4 + 264,
                 a1[3],
                 0xFFFFFFFFFFFFFFFFuLL);
          v5 = v8;
          if ( v8 >= 0 )
          {
            if ( !*v9 || !*(_WORD *)*v9 )
            {
              IsDefaultContainer = SystemSettings::DataModel::IsDefaultContainer(
                                     *(SystemSettings::DataModel **)(v4 + 216),
                                     *(const unsigned __int16 **)(v4 + 240),
                                     v10);
              v12 = v4 + 264;
              if ( IsDefaultContainer )
              {
                v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       v12,
                       (size_t *)L"SystemSettings_Users_DefaultContainerFriendlyName",
                       0xFFFFFFFFFFFFFFFFuLL);
                v5 = v8;
                if ( v8 < 0 )
                {
                  v7 = 2375LL;
                  goto LABEL_18;
                }
              }
              else
              {
                v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       v12,
                       (size_t *)L"SystemSettings_Users_NGCProContainerFriendlyName",
                       0xFFFFFFFFFFFFFFFFuLL);
                v5 = v8;
                if ( v8 < 0 )
                {
                  v7 = 2379LL;
                  goto LABEL_18;
                }
              }
            }
            *(_BYTE *)(v4 + 292) = (_BYTE)a1[4] & 1;
            v14[0] = 0LL;
            *a2 = (struct SystemSettings::DataModel::CPinSetting *)v4;
            wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v15, 0);
            v5 = 0;
            goto LABEL_21;
          }
          v7 = 2368LL;
        }
        else
        {
          v7 = 2367LL;
        }
      }
      else
      {
        v7 = 2366LL;
      }
    }
    else
    {
      v7 = 2365LL;
    }
LABEL_18:
    v6 = (unsigned int)v8;
    goto LABEL_19;
  }
  v5 = -2147024882;
  v6 = 2147942414LL;
  v7 = 2364LL;
LABEL_19:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)v6);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
  SignInOptionsPageTelemetry::PinSettingCreateInstance::~PinSettingCreateInstance((SignInOptionsPageTelemetry::PinSettingCreateInstance *)v15);
  return v5;
}
