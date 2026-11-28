/*
 * XREFs of ?get_Description@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800EA370
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18001E508 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??$Initialize@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@String@Internal@Windows@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@12@Udummy_t@_StringDetail@12@@Z @ 0x180036774 (--$Initialize@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@String@.c)
 *     ?FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ @ 0x1800E8D58 (-FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDateTimeStatusSetting::get_Description(PVOID pv, HSTRING *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  _TP_TIMER *ThreadpoolTimer; // rax
  unsigned __int16 **v7; // r8
  int ResourceStringById; // edi
  unsigned int v9; // edx
  __int64 v10; // rsi
  int cchTime[2]; // [rsp+28h] [rbp-D8h]
  _FILETIME pftDueTime; // [rsp+40h] [rbp-C0h] BYREF
  DWORD v14; // [rsp+48h] [rbp-B8h] BYREF
  int TlsValue; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v16[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A0h]
  __int64 v18; // [rsp+68h] [rbp-98h]
  unsigned int v19[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v20; // [rsp+78h] [rbp-88h]
  __int64 v21; // [rsp+80h] [rbp-80h]
  _SYSTEMTIME SystemTime; // [rsp+88h] [rbp-78h] BYREF
  WCHAR TimeStr[56]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR DateStr[152]; // [rsp+110h] [rbp+10h] BYREF

  v14 = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    v14 = __g_tracingTlsSlot;
    Value = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_0411257c7414d1a430a3e880aa63c8af_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        pv);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_0411257c7414d1a430a3e880aa63c8af_Traceguids,
        &asc_1802E3BF0[479LL - v5],
        pv);
  }
  *a2 = 0LL;
  *(_QWORD *)&SystemTime.wYear = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  GetLocalTime(&SystemTime);
  if ( !*((_QWORD *)pv + 27) )
  {
    ThreadpoolTimer = CreateThreadpoolTimer(
                        SystemSettings::DataModel::CDateTimeStatusSetting::s_TimeDateEvalCallback,
                        pv,
                        0LL);
    *((_QWORD *)pv + 27) = ThreadpoolTimer;
    if ( ThreadpoolTimer )
    {
      pftDueTime = (_FILETIME)(-10000000LL * (60 - SystemTime.wSecond));
      SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, 0, 0);
    }
  }
  memset_0(TimeStr, 0, 0x64uLL);
  if ( !GetTimeFormatW(0x400u, 2u, &SystemTime, 0LL, TimeStr, 50) )
    TimeStr[0] = 0;
  memset_0(DateStr, 0, 0x12CuLL);
  if ( !GetDateFormatW(0x400u, 0x42u, &SystemTime, 0LL, DateStr, 150) )
    DateStr[0] = 0;
  *(_QWORD *)v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  *(_QWORD *)v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  v17 = -1LL;
  v18 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_DateTime_TimeDateStatusFormat",
                         (STRSAFE_LPWSTR *)v16,
                         v7);
  if ( ResourceStringById >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    v20 = -1LL;
    v21 = -1LL;
    ResourceStringById = SystemSettings::DataModel::FormatMessageArgAlloc(
                           (SystemSettings::DataModel *)0x400,
                           *(const void **)v16,
                           0LL,
                           0,
                           (STRSAFE_LPWSTR *)v19,
                           (unsigned __int16 **)TimeStr,
                           &unk_1802E3E4C,
                           DateStr);
    if ( ResourceStringById >= 0 )
    {
      pftDueTime = 0LL;
      ResourceStringById = Windows::Internal::String::Initialize<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                             (HSTRING *)&pftDueTime,
                             (const WCHAR **)v19);
      *a2 = (HSTRING)pftDueTime;
      pftDueTime = 0LL;
      Windows::Internal::String::~String((HSTRING *)&pftDueTime);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    cchTime[0] = ResourceStringById;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_0411257c7414d1a430a3e880aa63c8af_Traceguids,
      &asc_1802E3BF0[v10],
      pv,
      *(_QWORD *)cchTime);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return (unsigned int)ResourceStringById;
}
