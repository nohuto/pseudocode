/*
 * XREFs of ?GetBackgroundApss@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800521BC
 * Callers:
 *     ?OnSingletonInit@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180058CD0 (-OnSingletonInit@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?UpdatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18005BDEC (-UpdatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800185A0 (--1-$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1AutoStackDepth@TracingInternal@@QEAA@XZ @ 0x180018694 (--1AutoStackDepth@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180044214 (--1-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180047FC0 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800527E0 (-GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetBackgroundApss(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this)
{
  int *Value; // r12
  unsigned int v3; // ecx
  HRESULT CurrentUserSidString; // ebx
  __int64 v5; // rax
  __int64 v6; // r15
  USHORT v7; // dx
  TRACEHANDLE v8; // rcx
  LPVOID v9; // rdi
  _QWORD *v10; // rcx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  HRESULT v16; // [rsp+28h] [rbp-38h]
  int TlsValue; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v18[2]; // [rsp+38h] [rbp-28h] BYREF
  LPWSTR StringSid; // [rsp+48h] [rbp-18h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h]
  __int64 v21; // [rsp+58h] [rbp-8h]
  DWORD v22; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v23; // [rsp+B0h] [rbp+50h] BYREF
  LPVOID ppv; // [rsp+B8h] [rbp+58h] BYREF

  v18[1] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v22 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v22 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v18[0] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Cu,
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
        0x7Cu,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v3],
        this);
  }
  StringSid = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  ppv = 0LL;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  CurrentUserSidString = CoCreateInstance(
                           &CLSID_ShellServiceHost,
                           0LL,
                           4u,
                           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                           &ppv);
  if ( CurrentUserSidString >= 0 )
  {
    v9 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    CurrentUserSidString = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
                             v9,
                             &SID_BackgroundAccessManagerService,
                             &GUID_c3f36d4f_7c3a_4692_b479_bac05b6e8c6e,
                             &v23);
    if ( CurrentUserSidString >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
      v20 = -1LL;
      v21 = -1LL;
      CurrentUserSidString = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetCurrentUserSidString(
                               this,
                               &StringSid);
      if ( CurrentUserSidString >= 0 )
      {
        CurrentUserSidString = (*(__int64 (__fastcall **)(__int64, LPWSTR, char *, char *))(*(_QWORD *)v23 + 96LL))(
                                 v23,
                                 StringSid,
                                 (char *)this + 200,
                                 (char *)this + 208);
        if ( CurrentUserSidString >= 0 )
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
            goto LABEL_46;
          v14 = 5 * *Value;
          if ( v14 > 0x1E1 )
            v6 = 0LL;
          else
            v6 = 479LL - v14;
          v7 = 129;
        }
        else
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
            goto LABEL_46;
          v13 = 5 * *Value;
          if ( v13 > 0x1E1 )
            v6 = 0LL;
          else
            v6 = 479LL - v13;
          v7 = 128;
        }
      }
      else
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
          goto LABEL_46;
        v12 = 5 * *Value;
        if ( v12 > 0x1E1 )
          v6 = 0LL;
        else
          v6 = 479LL - v12;
        v7 = 127;
      }
    }
    else
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_46;
      v11 = 5 * *Value;
      if ( v11 > 0x1E1 )
        v6 = 0LL;
      else
        v6 = 479LL - v11;
      v7 = 126;
    }
    v8 = v10[2];
LABEL_45:
    v16 = CurrentUserSidString;
    WPP_SF_sqd(v8, v7, &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids, &asc_180271260[v6], this, v16);
    goto LABEL_46;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = (unsigned int)(5 * *Value);
    if ( (unsigned int)v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479 - v5;
    v7 = 125;
    v8 = *((_QWORD *)WPP_GLOBAL_Control + 2);
    goto LABEL_45;
  }
LABEL_46:
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>(&v23);
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&ppv);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>();
  TracingInternal::AutoStackDepth::~AutoStackDepth((TracingInternal::AutoStackDepth *)v18);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v22);
  return (unsigned int)CurrentUserSidString;
}
