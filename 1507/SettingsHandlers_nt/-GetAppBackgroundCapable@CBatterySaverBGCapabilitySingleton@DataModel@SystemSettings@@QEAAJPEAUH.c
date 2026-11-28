/*
 * XREFs of ?GetAppBackgroundCapable@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x180050C04
 * Callers:
 *     ?get_IsApplicable@CBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800606E0 (-get_IsApplicable@CBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CBatterySaverAppExemptionControl@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800608B0 (-get_IsApplicable@CBatterySaverAppExemptionControl@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800185A0 (--1-$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1AutoStackDepth@TracingInternal@@QEAA@XZ @ 0x180018694 (--1AutoStackDepth@TracingInternal@@QEAA@XZ.c)
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180023B3C (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180044214 (--1-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004749C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180047FC0 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800527E0 (-GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18018F854 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBackgroundCapable(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        HSTRING a2,
        int *a3)
{
  int *Value; // r15
  const char *v6; // rdx
  unsigned int v7; // ecx
  HRESULT InitResult; // ebx
  _QWORD *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // r14
  USHORT v12; // dx
  unsigned int v13; // edx
  _QWORD *v14; // rcx
  unsigned int v15; // edx
  __int64 v16; // r14
  USHORT v17; // dx
  LPVOID v18; // rdi
  unsigned int v19; // edx
  unsigned int v20; // edx
  __int64 v21; // rsi
  PCWSTR StringRawBuffer; // rbx
  unsigned int v23; // ecx
  __int64 v24; // r14
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  __int64 v27; // [rsp+38h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-40h] BYREF
  int TlsValue; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v30[2]; // [rsp+50h] [rbp-30h] BYREF
  LPWSTR StringSid; // [rsp+60h] [rbp-20h] BYREF
  __int64 v32; // [rsp+68h] [rbp-18h]
  __int64 v33; // [rsp+70h] [rbp-10h]
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v34; // [rsp+C0h] [rbp+40h] BYREF
  HSTRING v35; // [rsp+C8h] [rbp+48h] BYREF
  DWORD v36; // [rsp+D8h] [rbp+58h] BYREF

  v35 = a2;
  v34 = this;
  v30[1] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v36 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v36 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v30[0] = Value;
  if ( Value )
    ++*Value;
  v6 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xA0u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xA0u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v7],
        &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
  }
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult(
                 &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
                 v6);
  if ( InitResult < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v10 = 5 * *Value;
      if ( v10 > 0x1E1 )
        v11 = 0LL;
      else
        v11 = 479LL - v10;
      v12 = 161;
LABEL_24:
      WPP_SF_sqd(
        v9[2],
        v12,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[v11],
        &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
        InitResult);
      goto LABEL_55;
    }
    goto LABEL_55;
  }
  if ( a2 )
  {
    StringSid = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    ppv = 0LL;
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    InitResult = CoCreateInstance(&CLSID_ShellServiceHost, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
    if ( InitResult >= 0 )
    {
      v18 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      InitResult = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v18 + 24LL))(
                     v18,
                     &SID_BackgroundAccessManagerService,
                     &GUID_c3f36d4f_7c3a_4692_b479_bac05b6e8c6e,
                     &v27);
      if ( InitResult >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
        v32 = -1LL;
        v33 = -1LL;
        InitResult = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetCurrentUserSidString(
                       (SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *)&SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
                       &StringSid);
        if ( InitResult >= 0 )
        {
          string = 0LL;
          Microsoft::WRL::Wrappers::HString::Set(&string, &v35);
          v21 = v27;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          *a3 = (*(int (__fastcall **)(__int64, LPWSTR, PCWSTR, SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton **))(*(_QWORD *)v21 + 24LL))(
                  v21,
                  StringSid,
                  StringRawBuffer,
                  &v34) >= 0;
          SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&string);
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
          {
            v23 = 5 * *Value;
            if ( v23 > 0x1E1 )
              v24 = 0LL;
            else
              v24 = 479LL - v23;
            WPP_SF_sqd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xA6u,
              &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
              &asc_180271260[v24],
              &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
              0);
          }
          InitResult = 0;
          SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&string);
          goto LABEL_54;
        }
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        {
LABEL_54:
          Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>(&v27);
          Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&ppv);
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>();
          goto LABEL_55;
        }
        v20 = 5 * *Value;
        if ( v20 > 0x1E1 )
          v16 = 0LL;
        else
          v16 = 479LL - v20;
        v17 = 165;
      }
      else
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
          goto LABEL_54;
        v19 = 5 * *Value;
        if ( v19 > 0x1E1 )
          v16 = 0LL;
        else
          v16 = 479LL - v19;
        v17 = 164;
      }
    }
    else
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_54;
      v15 = 5 * *Value;
      if ( v15 > 0x1E1 )
        v16 = 0LL;
      else
        v16 = 479LL - v15;
      v17 = 163;
    }
    WPP_SF_sqd(
      v14[2],
      v17,
      &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
      &asc_180271260[v16],
      &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
      InitResult);
    goto LABEL_54;
  }
  InitResult = -2147467259;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v13;
    v12 = 162;
    goto LABEL_24;
  }
LABEL_55:
  TracingInternal::AutoStackDepth::~AutoStackDepth((TracingInternal::AutoStackDepth *)v30);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v36);
  return (unsigned int)InitResult;
}
