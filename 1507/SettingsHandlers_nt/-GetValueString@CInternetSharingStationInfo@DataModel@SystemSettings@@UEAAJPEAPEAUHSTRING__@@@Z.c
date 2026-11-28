/*
 * XREFs of ?GetValueString@CInternetSharingStationInfo@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800703D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ @ 0x18006F650 (-FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ.c)
 *     ?GetMaxConnectedStations@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAIXZ @ 0x18006F8A8 (-GetMaxConnectedStations@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAIXZ.c)
 *     ?GetNumConnectedStations@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAIXZ @ 0x18006FA68 (-GetNumConnectedStations@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAIXZ.c)
 *     WPP_SF_sqq @ 0x1800765D4 (WPP_SF_sqq.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CInternetSharingStationInfo::GetValueString(
        SystemSettings::DataModel::CInternetSharingStationInfo *this,
        HSTRING *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rcx
  int *Value; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  unsigned int NumConnectedStations; // eax
  _RTL_CRITICAL_SECTION *v9; // rcx
  int v10; // edi
  unsigned int MaxConnectedStations; // eax
  PVOID *v12; // rcx
  unsigned __int16 **v13; // r8
  int ResourceStringById; // eax
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // edx
  __int64 v18; // rsi
  __int64 v20; // [rsp+30h] [rbp-31h]
  __int64 v21; // [rsp+38h] [rbp-29h] BYREF
  int TlsValue; // [rsp+40h] [rbp-21h] BYREF
  LPCVOID lpSource; // [rsp+48h] [rbp-19h] BYREF
  __int64 v24; // [rsp+50h] [rbp-11h]
  __int64 v25; // [rsp+58h] [rbp-9h]
  int *v26; // [rsp+60h] [rbp-1h]
  __int64 v27; // [rsp+68h] [rbp+7h]
  HSTRING v28[2]; // [rsp+70h] [rbp+Fh] BYREF
  unsigned __int16 v29[8]; // [rsp+80h] [rbp+1Fh] BYREF

  v27 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v21) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v21) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v26 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_sqq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      149,
      (unsigned int)&WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
      (unsigned int)&asc_1802D8060[v7],
      (_BYTE)this - 32,
      a2,
      v21);
  }
  *a2 = 0LL;
  NumConnectedStations = SystemSettings::DataModel::CInternetSharingSingleton::GetNumConnectedStations(v4);
  v10 = StringCchPrintfW((unsigned __int16 *)v28, 5LL, L"%u", NumConnectedStations);
  if ( v10 >= 0 )
  {
    MaxConnectedStations = SystemSettings::DataModel::CInternetSharingSingleton::GetMaxConnectedStations(v9);
    v10 = StringCchPrintfW(v29, 5LL, L"%u", MaxConnectedStations);
    if ( v10 >= 0 )
    {
      lpSource = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSource);
      v24 = -1LL;
      v25 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Connections_InternetDevicesConnected_ValueFormat",
                             (STRSAFE_LPWSTR *)&lpSource,
                             v13);
      v10 = ResourceStringById;
      if ( ResourceStringById >= 0 )
      {
        ResourceStringById = SystemSettings::DataModel::FormatMessageArgAllocHString(lpSource, a2, v28, v29);
        v10 = ResourceStringById;
        if ( ResourceStringById >= 0 )
          goto LABEL_26;
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
          goto LABEL_26;
        v16 = 152LL;
      }
      else
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
          goto LABEL_26;
        v16 = 151LL;
      }
      WPP_SF_D(v15[2], v16, &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids, (unsigned int)ResourceStringById);
LABEL_26:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSource);
      v12 = (PVOID *)WPP_GLOBAL_Control;
      goto LABEL_27;
    }
  }
  v12 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      150LL,
      &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
      (unsigned int)v10);
    v12 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_27:
  if ( v12 != &WPP_GLOBAL_Control && *((char *)v12 + 28) < 0 )
  {
    v17 = 5 * *Value;
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    LODWORD(v20) = v10;
    WPP_SF_sqd(
      (TRACEHANDLE)v12[2],
      0x99u,
      &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
      &asc_1802D8060[v18],
      (char *)this - 32,
      v20);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v21);
  return (unsigned int)v10;
}
