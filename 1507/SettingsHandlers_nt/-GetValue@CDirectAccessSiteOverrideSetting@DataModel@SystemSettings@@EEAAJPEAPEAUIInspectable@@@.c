/*
 * XREFs of ?GetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x180067A20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z @ 0x180068270 (-_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z.c)
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800AA494 (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::GetValue(
        SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *this,
        struct IInspectable **a2)
{
  int *Value; // rdi
  const char *v5; // rdx
  unsigned int v6; // ecx
  unsigned __int16 **v7; // r8
  int ResourceStringById; // eax
  int CurrentSite; // ebx
  PVOID *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rsi
  unsigned __int16 *v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+48h] [rbp-8h]
  DWORD v17; // [rsp+90h] [rbp+40h] BYREF
  int TlsValue; // [rsp+98h] [rbp+48h] BYREF
  int *v19; // [rsp+A0h] [rbp+50h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v19 = Value;
  if ( Value )
    ++*Value;
  v5 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x15u,
        &WPP_d620c958074d6266f7c40b8b7b1b5ada_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x15u,
        &WPP_d620c958074d6266f7c40b8b7b1b5ada_Traceguids,
        &asc_1802D65E0[479LL - v6],
        this);
  }
  *a2 = 0LL;
  (*(void (__fastcall **)(char *, const char *))(*((_QWORD *)this + 23) + 24LL))((char *)this + 184, v5);
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  SystemSettings::DataModel::CDirectAccessListener::_LoadMultisiteData((SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener);
  if ( !(_BYTE)word_1803712F4 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    v15 = -1LL;
    v16 = -1LL;
    CurrentSite = SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::_GetCurrentSite(
                    (SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *)((char *)this + 184),
                    &v14);
    goto LABEL_16;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Connections_DirectAccess_SiteOverrideAutoSelect",
                         &v14,
                         v7);
  CurrentSite = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
LABEL_18:
    CurrentSite = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v14, a2);
    v10 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_19;
  }
  v10 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      22LL,
      &WPP_d620c958074d6266f7c40b8b7b1b5ada_Traceguids,
      (unsigned int)ResourceStringById);
LABEL_16:
    v10 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( CurrentSite >= 0 )
    goto LABEL_18;
LABEL_19:
  if ( v10 != &WPP_GLOBAL_Control && *((char *)v10 + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    WPP_SF_sqd(
      (TRACEHANDLE)v10[2],
      0x17u,
      &WPP_d620c958074d6266f7c40b8b7b1b5ada_Traceguids,
      &asc_1802D65E0[v12],
      this,
      CurrentSite,
      -2LL);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)CurrentSite;
}
