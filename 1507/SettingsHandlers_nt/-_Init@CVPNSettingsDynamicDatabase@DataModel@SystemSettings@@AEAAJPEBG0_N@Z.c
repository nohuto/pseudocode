/*
 * XREFs of ?_Init@CVPNSettingsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBG0_N@Z @ 0x1800A673C
 * Callers:
 *     ?CreateInstance@CVPNSettingsDynamicDatabase@DataModel@SystemSettings@@SAJPEBG0_NPEAPEAV123@@Z @ 0x1800A4FA0 (-CreateInstance@CVPNSettingsDynamicDatabase@DataModel@SystemSettings@@SAJPEBG0_NPEAPEAV123@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?GetRasEntryProperties@@YAKPEBG0PEAPEAUtagRASENTRYW@@@Z @ 0x18009DC24 (-GetRasEntryProperties@@YAKPEBG0PEAPEAUtagRASENTRYW@@@Z.c)
 *     ?GetVPNAuthTypeAndName@@YAXKKKPEAW4VPNAuthType@@PEAPEAG@Z @ 0x18009DE28 (-GetVPNAuthTypeAndName@@YAXKKKPEAW4VPNAuthType@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CVPNSettingsDynamicDatabase::_Init(
        SystemSettings::DataModel::CVPNSettingsDynamicDatabase *this,
        WCHAR *a2,
        WCHAR *a3,
        char a4)
{
  __int64 *Value; // rdi
  unsigned int v8; // ecx
  int v9; // esi
  char *v10; // r13
  int RasEntryProperties; // eax
  bool v12; // zf
  _QWORD *v13; // r15
  unsigned __int16 **v14; // r8
  unsigned int v15; // edx
  __int64 v16; // r12
  DWORD v19; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 TlsValue; // [rsp+40h] [rbp-C8h] BYREF
  LPCWSTR v21; // [rsp+48h] [rbp-C0h]
  LPCWSTR v22; // [rsp+50h] [rbp-B8h]
  __int64 v23; // [rsp+58h] [rbp-B0h]
  __int64 *v24; // [rsp+60h] [rbp-A8h]
  struct tagRASCREDENTIALSW v25; // [rsp+68h] [rbp-A0h] BYREF

  v23 = -2LL;
  v21 = a3;
  v22 = a2;
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v24 = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *(_DWORD *)Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x33u,
        &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x33u,
        &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
        &asc_1802DDC90[479LL - v8],
        this);
  }
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 32,
         (size_t *)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v9 >= 0 )
  {
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 56,
           (size_t *)a3,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 >= 0 )
    {
      v10 = (char *)this + 128;
      RasEntryProperties = GetRasEntryProperties(a2, a3, (struct tagRASENTRYW **)this + 16);
      if ( RasEntryProperties )
      {
        if ( RasEntryProperties > 0 )
          v9 = (unsigned __int16)RasEntryProperties | 0x80070000;
        else
          v9 = RasEntryProperties;
      }
      else
      {
        *((_BYTE *)this + 140) = a4;
        v12 = (*(_DWORD *)(*(_QWORD *)v10 + 4048LL) & 0x8000000) == 0;
        *((_BYTE *)this + 141) = (*(_DWORD *)(*(_QWORD *)v10 + 4048LL) & 0x8000000) != 0;
        if ( v12 )
        {
          v13 = (_QWORD *)((char *)this + 80);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 80);
          *((_QWORD *)this + 11) = -1LL;
          *((_QWORD *)this + 12) = -1LL;
          GetVPNAuthTypeAndName(
            *(_DWORD *)(*(_QWORD *)v10 + 4LL),
            *(_DWORD *)(*(_QWORD *)v10 + 4048LL),
            *(_DWORD *)(*(_QWORD *)v10 + 3504LL),
            (SystemSettings::DataModel::CVPNSettingsDynamicDatabase *)((char *)this + 136),
            (unsigned __int16 **)this + 10);
          if ( (*((_DWORD *)this + 34) & 0xFFFFFFFD) != 0 )
          {
            if ( *((_DWORD *)this + 34) == 3 && (!*v13 || !*(_WORD *)*v13) )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 80);
              *((_QWORD *)this + 11) = -1LL;
              *((_QWORD *)this + 12) = -1LL;
              SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Connections_VPN_AuthType_Other",
                (STRSAFE_LPWSTR *)this + 10,
                v14);
            }
          }
          else
          {
            memset_0(&v25.dwMask, 0, 0x428uLL);
            v25.dwSize = 1068;
            v25.dwMask = 1;
            if ( !RasGetCredentialsW(v22, v21, &v25) )
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)this + 104,
                (size_t *)v25.szUserName,
                0xFFFFFFFFFFFFFFFFuLL);
          }
        }
        else
        {
          *((_DWORD *)this + 34) = 3;
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *(_DWORD *)Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x34u,
      &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
      &asc_1802DDC90[v16],
      this,
      v9);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return (unsigned int)v9;
}
