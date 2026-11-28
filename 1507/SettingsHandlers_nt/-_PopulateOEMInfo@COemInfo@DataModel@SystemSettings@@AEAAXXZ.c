/*
 * XREFs of ?_PopulateOEMInfo@COemInfo@DataModel@SystemSettings@@AEAAXXZ @ 0x18018C884
 * Callers:
 *     ?GetInfo@COemInfo@DataModel@SystemSettings@@QEAAPEBGW4Type@123@@Z @ 0x18018B318 (-GetInfo@COemInfo@DataModel@SystemSettings@@QEAAPEBGW4Type@123@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     PathIsInvalidW @ 0x1801ECD74 (PathIsInvalidW.c)
 *     SHRegAllocDataW @ 0x1801F77B4 (SHRegAllocDataW.c)
 *     SHRegGetDWORDW @ 0x1801F79E0 (SHRegGetDWORDW.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::COemInfo::_PopulateOEMInfo(SystemSettings::DataModel::COemInfo *this)
{
  _DWORD *Value; // rbx
  PVOID *v2; // rcx
  unsigned int v3; // edx
  unsigned int v4; // edx
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v6; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD TlsValue[4]; // [rsp+48h] [rbp-C0h] BYREF
  size_t Dst[66]; // [rsp+68h] [rbp-A0h] BYREF

  TlsValue[2] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  v6 = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    v6 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[1] = Value;
  if ( Value )
    ++*Value;
  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        &WPP_88366c34ec3ece59d23c691e8547f743_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_OemInfo);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        &WPP_88366c34ec3ece59d23c691e8547f743_Traceguids,
        &asc_1802F96F0[479LL - v3],
        &SystemSettings::DataModel::g_OemInfo);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !SystemSettings::DataModel::g_OemInfo )
  {
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\OEMInformation",
            0,
            0x20019u,
            &hKey) )
    {
      SHRegGetDWORDW(hKey, 0LL, L"HelpCustomized", &unk_180376644);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_180376660);
      qword_180376668 = -1LL;
      qword_180376670 = -1LL;
      SHRegAllocDataW(hKey, 0LL, L"SupportPhone");
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_180376678);
      qword_180376680 = -1LL;
      qword_180376688 = -1LL;
      SHRegAllocDataW(hKey, 0LL, L"SupportHours");
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_180376690);
      qword_180376698 = -1LL;
      qword_1803766A0 = -1LL;
      SHRegAllocDataW(hKey, 0LL, L"SupportURL");
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_180376648);
      qword_180376650 = -1LL;
      qword_180376658 = -1LL;
      SHRegAllocDataW(hKey, 0LL, L"Manufacturer");
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_1803766A8);
      qword_1803766B0 = -1LL;
      qword_1803766B8 = -1LL;
      SHRegAllocDataW(hKey, 0LL, L"Model");
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSrc);
      qword_1803766C8 = -1LL;
      qword_1803766D0 = -1LL;
      SHRegAllocDataW(hKey, 0LL, L"Logo");
      if ( lpSrc
        && (ExpandEnvironmentStringsW(lpSrc, (LPWSTR)Dst, 0x104u) - 1 > 0x103
         || (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&lpSrc,
                   Dst,
                   0xFFFFFFFFFFFFFFFFuLL) < 0
         || (unsigned int)PathIsInvalidW((unsigned __int16 *)lpSrc)) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSrc);
      }
      SystemSettings::DataModel::g_OemInfo = 1;
      RegCloseKey(hKey);
    }
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v2 != &WPP_GLOBAL_Control && *((char *)v2 + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v2[2],
        0x13u,
        &WPP_88366c34ec3ece59d23c691e8547f743_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_OemInfo);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v2[2],
        0x13u,
        &WPP_88366c34ec3ece59d23c691e8547f743_Traceguids,
        &asc_1802F96F0[479LL - v4],
        &SystemSettings::DataModel::g_OemInfo);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v6);
}
