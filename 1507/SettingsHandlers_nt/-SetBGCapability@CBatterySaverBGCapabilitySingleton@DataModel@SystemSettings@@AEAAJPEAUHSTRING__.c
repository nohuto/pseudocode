/*
 * XREFs of ?SetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@HH@Z @ 0x18005A478
 * Callers:
 *     ?SetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@H@Z @ 0x180059FA4 (-SetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 *     ?SetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@H@Z @ 0x18005A238 (-SetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING.c)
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
 *     ?Notify@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4BackgroundCapability@23@@Z @ 0x180047228 (-Notify@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSet.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004749C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180047FC0 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800527E0 (-GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18018F854 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetBGCapability(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        HSTRING a2,
        int a3,
        int a4)
{
  int *Value; // r15
  const char *v8; // rdx
  unsigned int v9; // ecx
  HRESULT InitResult; // ebx
  _QWORD *v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // r14
  USHORT v14; // dx
  unsigned int v15; // edx
  _QWORD *v16; // rcx
  unsigned int v17; // edx
  __int64 v18; // r14
  USHORT v19; // dx
  LPVOID v20; // rdi
  unsigned int v21; // edx
  unsigned int v22; // edx
  __int64 v23; // r14
  __int64 v24; // rsi
  PCWSTR StringRawBuffer; // rax
  _QWORD *v26; // rcx
  unsigned int v27; // edx
  __int64 v28; // r14
  USHORT v29; // dx
  unsigned int v30; // eax
  __int64 v31; // rsi
  PCWSTR v32; // rax
  unsigned int v33; // edx
  unsigned int v34; // edx
  __int64 v35; // r14
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  int v38; // [rsp+38h] [rbp-48h] BYREF
  DWORD v39; // [rsp+3Ch] [rbp-44h] BYREF
  __int64 v40; // [rsp+40h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-38h] BYREF
  LPWSTR StringSid; // [rsp+50h] [rbp-30h] BYREF
  __int64 v43; // [rsp+58h] [rbp-28h]
  __int64 v44; // [rsp+60h] [rbp-20h]
  int TlsValue; // [rsp+68h] [rbp-18h] BYREF
  _QWORD v46[2]; // [rsp+70h] [rbp-10h] BYREF
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v47; // [rsp+B0h] [rbp+30h] BYREF
  HSTRING v48; // [rsp+B8h] [rbp+38h] BYREF

  v48 = a2;
  v47 = this;
  v46[1] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v39 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v39 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v46[0] = Value;
  if ( Value )
    ++*Value;
  v8 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC9u,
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
        0xC9u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v9],
        &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
  }
  v38 = 0;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult(
                 &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
                 v8);
  if ( InitResult < 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v12 = 5 * *Value;
      if ( v12 > 0x1E1 )
        v13 = 0LL;
      else
        v13 = 479LL - v12;
      v14 = 202;
LABEL_24:
      WPP_SF_sqd(
        v11[2],
        v14,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[v13],
        &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
        InitResult);
      goto LABEL_84;
    }
    goto LABEL_84;
  }
  if ( a2 )
  {
    StringSid = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    ppv = 0LL;
    v40 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    InitResult = CoCreateInstance(&CLSID_ShellServiceHost, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
    if ( InitResult < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_83;
      v17 = 5 * *Value;
      if ( v17 > 0x1E1 )
        v18 = 0LL;
      else
        v18 = 479LL - v17;
      v19 = 204;
      goto LABEL_32;
    }
    v20 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    InitResult = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v20 + 24LL))(
                   v20,
                   &SID_BackgroundAccessManagerService,
                   &GUID_c3f36d4f_7c3a_4692_b479_bac05b6e8c6e,
                   &v40);
    if ( InitResult < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_83;
      v21 = 5 * *Value;
      if ( v21 > 0x1E1 )
        v18 = 0LL;
      else
        v18 = 479LL - v21;
      v19 = 205;
LABEL_32:
      WPP_SF_sqd(
        v16[2],
        v19,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[v18],
        &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
        InitResult);
LABEL_83:
      Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>(&v40);
      Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&ppv);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>();
      goto LABEL_84;
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
    v43 = -1LL;
    v44 = -1LL;
    InitResult = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetCurrentUserSidString(
                   (SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *)&SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
                   &StringSid);
    if ( InitResult < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v22 = 5 * *Value;
        if ( v22 > 0x1E1 )
          v23 = 0LL;
        else
          v23 = 479LL - v22;
        WPP_SF_sqd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCEu,
          &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
          &asc_180271260[v23],
          &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
          InitResult);
      }
      goto LABEL_83;
    }
    if ( a3 )
      v38 = (a4 != 0) + 2;
    else
      v38 = 1;
    string = 0LL;
    Microsoft::WRL::Wrappers::HString::Set(&string, &v48);
    v24 = v40;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    InitResult = (*(__int64 (__fastcall **)(__int64, LPWSTR, PCWSTR, SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton **))(*(_QWORD *)v24 + 24LL))(
                   v24,
                   StringSid,
                   StringRawBuffer,
                   &v47);
    if ( InitResult < 0 )
    {
      WindowsDeleteString(string);
      string = 0LL;
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_82;
      v27 = 5 * *Value;
      if ( v27 > 0x1E1 )
        v28 = 0LL;
      else
        v28 = 479LL - v27;
      v29 = 207;
      goto LABEL_58;
    }
    if ( v38 == 1 )
    {
      LODWORD(v47) = (unsigned int)v47 | 1;
      goto LABEL_69;
    }
    if ( v38 != 2 )
    {
      if ( v38 == 3 )
        LODWORD(v47) = (unsigned int)v47 | 2;
      goto LABEL_69;
    }
    if ( ((unsigned __int8)v47 & 1) != 0 )
    {
      v30 = (unsigned int)v47 & 0xFFFFFFFE;
    }
    else
    {
      if ( ((unsigned __int8)v47 & 2) == 0 )
      {
LABEL_69:
        v31 = v40;
        v32 = WindowsGetStringRawBuffer(string, 0LL);
        InitResult = (*(__int64 (__fastcall **)(__int64, LPWSTR, PCWSTR, _QWORD))(*(_QWORD *)v31 + 32LL))(
                       v31,
                       StringSid,
                       v32,
                       (unsigned int)v47);
        if ( InitResult >= 0 )
        {
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::Notify(
            (__int64)&SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
            (__int64)&v38);
          WindowsDeleteString(string);
          string = 0LL;
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
          {
            v34 = 5 * *Value;
            if ( v34 > 0x1E1 )
              v35 = 0LL;
            else
              v35 = 479LL - v34;
            WPP_SF_sqd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xD1u,
              &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
              &asc_180271260[v35],
              &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
              InitResult,
              string);
          }
          goto LABEL_82;
        }
        WindowsDeleteString(string);
        string = 0LL;
        v26 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        {
LABEL_82:
          SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&string);
          goto LABEL_83;
        }
        v33 = 5 * *Value;
        if ( v33 > 0x1E1 )
          v28 = 0LL;
        else
          v28 = 479LL - v33;
        v29 = 208;
LABEL_58:
        WPP_SF_sqd(
          v26[2],
          v29,
          &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
          &asc_180271260[v28],
          &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
          InitResult,
          string);
        goto LABEL_82;
      }
      v30 = (unsigned int)v47 & 0xFFFFFFFD;
    }
    LODWORD(v47) = v30;
    goto LABEL_69;
  }
  InitResult = -2147467259;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v15;
    v14 = 203;
    goto LABEL_24;
  }
LABEL_84:
  TracingInternal::AutoStackDepth::~AutoStackDepth((TracingInternal::AutoStackDepth *)v46);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v39);
  return (unsigned int)InitResult;
}
