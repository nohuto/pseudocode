/*
 * XREFs of ?GetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x180045B84
 * Callers:
 *     ?GetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x180045788 (-GetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800185A0 (--1-$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ??1?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180018634 (--1-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ??1AutoStackDepth@TracingInternal@@QEAA@XZ @ 0x180018694 (--1AutoStackDepth@TracingInternal@@QEAA@XZ.c)
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180023B3C (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180044214 (--1-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800466EC (-GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004749C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180047FC0 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18018F854 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetBGState(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this,
        HSTRING a2,
        enum SystemSettings::DataModel::BackgroundCapability *a3)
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
  __int64 v21; // r14
  __int64 v22; // rsi
  PCWSTR StringRawBuffer; // rax
  _QWORD *v24; // rcx
  unsigned int v25; // edx
  __int64 v26; // r14
  USHORT v27; // dx
  unsigned int v28; // edx
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  __int64 v31; // [rsp+38h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-40h] BYREF
  _RTL_CRITICAL_SECTION *v33; // [rsp+48h] [rbp-38h] BYREF
  LPWSTR StringSid; // [rsp+50h] [rbp-30h] BYREF
  __int64 v35; // [rsp+58h] [rbp-28h]
  __int64 v36; // [rsp+60h] [rbp-20h]
  int TlsValue; // [rsp+68h] [rbp-18h] BYREF
  _QWORD v38[2]; // [rsp+70h] [rbp-10h] BYREF
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *v39; // [rsp+C0h] [rbp+40h] BYREF
  HSTRING v40; // [rsp+C8h] [rbp+48h] BYREF
  DWORD v41; // [rsp+D8h] [rbp+58h] BYREF

  v40 = a2;
  v39 = this;
  v38[1] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v41 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v41 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v38[0] = Value;
  if ( Value )
    ++*Value;
  v6 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x43u,
        &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x43u,
        &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
        &asc_180270C90[479LL - v7],
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton);
  }
  LODWORD(v39) = 0;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult(
                 &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
                 v6);
  if ( InitResult < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
    {
      v10 = 5 * *Value;
      if ( v10 > 0x1E1 )
        v11 = 0LL;
      else
        v11 = 479LL - v10;
      v12 = 68;
LABEL_24:
      WPP_SF_sqd(
        v9[2],
        v12,
        &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
        &asc_180270C90[v11],
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
        InitResult);
      goto LABEL_64;
    }
    goto LABEL_64;
  }
  if ( a2 )
  {
    StringSid = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    ppv = 0LL;
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    InitResult = CoCreateInstance(&CLSID_ShellServiceHost, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
    if ( InitResult < 0 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) == 0 )
        goto LABEL_63;
      v15 = 5 * *Value;
      if ( v15 > 0x1E1 )
        v16 = 0LL;
      else
        v16 = 479LL - v15;
      v17 = 70;
      goto LABEL_32;
    }
    v18 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    InitResult = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v18 + 24LL))(
                   v18,
                   &SID_BackgroundAccessManagerService,
                   &GUID_c3f36d4f_7c3a_4692_b479_bac05b6e8c6e,
                   &v31);
    if ( InitResult < 0 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) == 0 )
        goto LABEL_63;
      v19 = 5 * *Value;
      if ( v19 > 0x1E1 )
        v16 = 0LL;
      else
        v16 = 479LL - v19;
      v17 = 71;
LABEL_32:
      WPP_SF_sqd(
        v14[2],
        v17,
        &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
        &asc_180270C90[v16],
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
        InitResult);
LABEL_63:
      Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>(&v31);
      Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&ppv);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>();
      goto LABEL_64;
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&StringSid);
    v35 = -1LL;
    v36 = -1LL;
    InitResult = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetCurrentUserSidString(
                   (SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *)&SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
                   &StringSid);
    if ( InitResult < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
      {
        v20 = 5 * *Value;
        if ( v20 > 0x1E1 )
          v21 = 0LL;
        else
          v21 = 479LL - v20;
        WPP_SF_sqd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x48u,
          &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
          &asc_180270C90[v21],
          &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
          InitResult);
      }
      goto LABEL_63;
    }
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180370B90, (__int64)&v33);
    string = 0LL;
    Microsoft::WRL::Wrappers::HString::Set(&string, &v40);
    v22 = v31;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    InitResult = (*(__int64 (__fastcall **)(__int64, LPWSTR, PCWSTR, SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton **))(*(_QWORD *)v22 + 24LL))(
                   v22,
                   StringSid,
                   StringRawBuffer,
                   &v39);
    if ( InitResult >= 0 )
    {
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v33);
      *(_DWORD *)a3 = ((unsigned __int8)v39 & 1) == 0;
      WindowsDeleteString(string);
      string = 0LL;
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_62;
      v28 = 5 * *Value;
      if ( v28 > 0x1E1 )
        v26 = 0LL;
      else
        v26 = 479LL - v28;
      v27 = 74;
    }
    else
    {
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v33);
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_62;
      v25 = 5 * *Value;
      if ( v25 > 0x1E1 )
        v26 = 0LL;
      else
        v26 = 479LL - v25;
      v27 = 73;
    }
    WPP_SF_sqd(
      v24[2],
      v27,
      &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
      &asc_180270C90[v26],
      &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
      InitResult,
      string);
LABEL_62:
    SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&string);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::~SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>();
    goto LABEL_63;
  }
  *(_DWORD *)a3 = 2;
  InitResult = -2147467259;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v13;
    v12 = 69;
    goto LABEL_24;
  }
LABEL_64:
  TracingInternal::AutoStackDepth::~AutoStackDepth((TracingInternal::AutoStackDepth *)v38);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v41);
  return (unsigned int)InitResult;
}
