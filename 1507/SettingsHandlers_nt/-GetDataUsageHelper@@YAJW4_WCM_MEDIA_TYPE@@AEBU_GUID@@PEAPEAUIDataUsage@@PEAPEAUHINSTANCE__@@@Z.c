/*
 * XREFs of ?GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z @ 0x1800A020C
 * Callers:
 *     ?_Initialize@CNetShowEstimatedData@DataModel@SystemSettings@@AEAAJXZ @ 0x18006AEB4 (-_Initialize@CNetShowEstimatedData@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ?GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800A0EA4 (-GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetWlanNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800A1A74 (-GetWlanNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     WPP_SF_sd_guid_ @ 0x1800A3990 (WPP_SF_sd_guid_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetDataUsageHelper(int a1, const struct _GUID *a2, _QWORD *a3, HMODULE *a4)
{
  int *Value; // rbx
  unsigned int v9; // edi
  int v10; // eax
  unsigned int v11; // r13d
  int WlanNetworkProfileName; // eax
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  unsigned int v15; // ecx
  __int64 v16; // rcx
  signed int LastError; // eax
  unsigned int v18; // edx
  __int64 v19; // rsi
  __int64 v21; // [rsp+20h] [rbp-40h]
  int TlsValue; // [rsp+30h] [rbp-30h] BYREF
  __int64 v23; // [rsp+38h] [rbp-28h]
  int *v24; // [rsp+40h] [rbp-20h]
  unsigned __int16 *v25; // [rsp+48h] [rbp-18h] BYREF
  __int64 v26; // [rsp+50h] [rbp-10h]
  __int64 v27; // [rsp+58h] [rbp-8h]
  DWORD v29; // [rsp+B8h] [rbp+58h] BYREF

  v23 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v29 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v29 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v24 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_sd_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), a1, (__int64)a2);
  *a3 = 0LL;
  *a4 = 0LL;
  v9 = -2147024809;
  v10 = dword_18036E6F0;
  if ( dword_18036E6F0 < 0 )
    goto LABEL_27;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v11 = 0;
  if ( a1 == 2 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    v26 = -1LL;
    v27 = -1LL;
    WlanNetworkProfileName = GetWlanNetworkProfileName(a2, &v25);
  }
  else
  {
    if ( a1 != 3 )
      goto LABEL_26;
    v11 = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    v26 = -1LL;
    v27 = -1LL;
    WlanNetworkProfileName = GetMbnNetworkProfileName(a2, &v25);
  }
  v9 = WlanNetworkProfileName;
  if ( WlanNetworkProfileName >= 0 )
  {
    Library = LoadLibraryExW(L"datusage.dll", 0LL, 0);
    *a4 = Library;
    if ( Library )
    {
      ProcAddress = GetProcAddress(Library, "CreateDataUsageHelper");
      if ( ProcAddress )
      {
        dword_18036E6F0 = 0;
        v9 = ((__int64 (__fastcall *)(_QWORD, const struct _GUID *, unsigned __int16 *, _QWORD *))ProcAddress)(
               v11,
               a2,
               v25,
               a3);
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v15 = 5 * (*Value + 1);
          if ( v15 > 0x1E1 )
            v16 = 0LL;
          else
            v16 = 479LL - v15;
          LODWORD(v21) = v9;
          WPP_SF_sD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x3Cu,
            &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
            &asc_1802DD310[v16],
            v21);
        }
        goto LABEL_26;
      }
      FreeLibrary(*a4);
      *a4 = 0LL;
    }
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    dword_18036E6F0 = LastError;
  }
LABEL_26:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  v10 = dword_18036E6F0;
  if ( dword_18036E6F0 < 0 )
LABEL_27:
    v9 = v10;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v18 = 5 * *Value;
    if ( v18 > 0x1E1 )
      v19 = 0LL;
    else
      v19 = 479LL - v18;
    LODWORD(v21) = v9;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Du,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_1802DD310[v19],
      v21);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v29);
  return v9;
}
