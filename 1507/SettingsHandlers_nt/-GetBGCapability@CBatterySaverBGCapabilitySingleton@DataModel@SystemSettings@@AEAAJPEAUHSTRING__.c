/*
 * XREFs of ?GetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x180051C90
 * Callers:
 *     ?GetAppBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x180050738 (-GetAppBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRIN.c)
 *     ?GetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x1800509A4 (-GetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 *     ?GetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x180051084 (-GetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING.c)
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
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004749C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180047FC0 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800527E0 (-GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18018F854 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetBGCapability(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        HSTRING a2,
        enum SystemSettings::DataModel::BackgroundCapability *a3)
{
  int *Value; // r15
  const char *v7; // rdx
  unsigned int v8; // ecx
  HRESULT InitResult; // ebx
  _QWORD *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // r14
  USHORT v13; // dx
  unsigned int v14; // edx
  _QWORD *v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // r14
  USHORT v18; // dx
  LPVOID v19; // rdi
  unsigned int v20; // edx
  unsigned int v21; // edx
  __int64 v22; // rsi
  PCWSTR StringRawBuffer; // rax
  _QWORD *v24; // rcx
  unsigned int v25; // edx
  __int64 v26; // r14
  USHORT v27; // dx
  unsigned int v28; // edx
  HSTRING string; // [rsp+38h] [rbp-39h] BYREF
  __int64 v31; // [rsp+40h] [rbp-31h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-29h] BYREF
  int v33; // [rsp+50h] [rbp-21h] BYREF
  int TlsValue; // [rsp+58h] [rbp-19h] BYREF
  LPWSTR StringSid; // [rsp+60h] [rbp-11h] BYREF
  __int64 v36; // [rsp+68h] [rbp-9h]
  __int64 v37; // [rsp+70h] [rbp-1h]
  _RTL_CRITICAL_SECTION *v38; // [rsp+78h] [rbp+7h] BYREF
  _QWORD v39[9]; // [rsp+80h] [rbp+Fh] BYREF
  HSTRING v40; // [rsp+E0h] [rbp+6Fh] BYREF
  DWORD v41; // [rsp+F0h] [rbp+7Fh] BYREF

  v40 = a2;
  v39[1] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v41 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v41 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v39[0] = Value;
  if ( Value )
    ++*Value;
  v7 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC1u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC1u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v8],
        this);
  }
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult(
                 this,
                 v7);
  if ( InitResult < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v11 = 5 * *Value;
      if ( v11 > 0x1E1 )
        v12 = 0LL;
      else
        v12 = 479LL - v11;
      v13 = 194;
LABEL_24:
      WPP_SF_sqd(v10[2], v13, &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids, &asc_180271260[v12], this, InitResult);
      goto LABEL_68;
    }
    goto LABEL_68;
  }
  if ( a2 )
  {
    StringSid = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    ppv = 0LL;
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    InitResult = CoCreateInstance(&CLSID_ShellServiceHost, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
    if ( InitResult < 0 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_67;
      v16 = 5 * *Value;
      if ( v16 > 0x1E1 )
        v17 = 0LL;
      else
        v17 = 479LL - v16;
      v18 = 196;
      goto LABEL_46;
    }
    v19 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    InitResult = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v19 + 24LL))(
                   v19,
                   &SID_BackgroundAccessManagerService,
                   &GUID_c3f36d4f_7c3a_4692_b479_bac05b6e8c6e,
                   &v31);
    if ( InitResult < 0 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_67;
      v20 = 5 * *Value;
      if ( v20 > 0x1E1 )
        v17 = 0LL;
      else
        v17 = 479LL - v20;
      v18 = 197;
      goto LABEL_46;
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
    v36 = -1LL;
    v37 = -1LL;
    InitResult = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetCurrentUserSidString(
                   this,
                   &StringSid);
    if ( InitResult < 0 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_67;
      v21 = 5 * *Value;
      if ( v21 > 0x1E1 )
        v17 = 0LL;
      else
        v17 = 479LL - v21;
      v18 = 198;
LABEL_46:
      WPP_SF_sqd(v15[2], v18, &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids, &asc_180271260[v17], this, InitResult);
LABEL_67:
      Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>(&v31);
      Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&ppv);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>();
      goto LABEL_68;
    }
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 224, (__int64)&v38);
    string = 0LL;
    Microsoft::WRL::Wrappers::HString::Set(&string, &v40);
    v22 = v31;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    InitResult = (*(__int64 (__fastcall **)(__int64, LPWSTR, PCWSTR, int *))(*(_QWORD *)v22 + 24LL))(
                   v22,
                   StringSid,
                   StringRawBuffer,
                   &v33);
    if ( InitResult >= 0 )
    {
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v38);
      if ( (v33 & 1) != 0 )
      {
        *(_DWORD *)a3 = 1;
      }
      else if ( (v33 & 2) != 0 )
      {
        *(_DWORD *)a3 = 3;
      }
      else
      {
        *(_DWORD *)a3 = (v33 & 3) == 0 ? 2 : 0;
      }
      WindowsDeleteString(string);
      string = 0LL;
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_66;
      v28 = 5 * *Value;
      if ( v28 > 0x1E1 )
        v26 = 0LL;
      else
        v26 = 479LL - v28;
      v27 = 200;
    }
    else
    {
      WindowsDeleteString(string);
      string = 0LL;
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_66;
      v25 = 5 * *Value;
      if ( v25 > 0x1E1 )
        v26 = 0LL;
      else
        v26 = 479LL - v25;
      v27 = 199;
    }
    WPP_SF_sqd(
      v24[2],
      v27,
      &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
      &asc_180271260[v26],
      this,
      InitResult,
      string);
LABEL_66:
    SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&string);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::~SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>();
    goto LABEL_67;
  }
  *(_DWORD *)a3 = 0;
  InitResult = -2147467259;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v14;
    v13 = 195;
    goto LABEL_24;
  }
LABEL_68:
  TracingInternal::AutoStackDepth::~AutoStackDepth((TracingInternal::AutoStackDepth *)v39);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v41);
  return (unsigned int)InitResult;
}
