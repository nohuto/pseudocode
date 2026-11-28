/*
 * XREFs of ?DoGenericAsyncWork@CVPNProperties@DataModel@SystemSettings@@MEAAXXZ @ 0x1800A5310
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180064B30 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x1800AC2DC (-_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CVPNProperties::DoGenericAsyncWork(
        SystemSettings::DataModel::CVPNProperties *this)
{
  int *Value; // rbx
  char v3; // r14
  unsigned int v4; // ecx
  int ResourceStringById; // esi
  char v6; // r15
  __int64 v7; // rdx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  unsigned __int16 **v11; // r8
  wchar_t *v12; // rcx
  _WORD *v13; // rcx
  const unsigned __int16 *v14; // r8
  unsigned int v15; // edx
  __int64 v16; // r12
  int v17; // [rsp+30h] [rbp-31h]
  __int64 v18; // [rsp+38h] [rbp-29h] BYREF
  unsigned __int16 *v19; // [rsp+40h] [rbp-21h] BYREF
  __int64 v20; // [rsp+48h] [rbp-19h]
  __int64 v21; // [rsp+50h] [rbp-11h]
  int TlsValue; // [rsp+58h] [rbp-9h] BYREF
  __int64 v23; // [rsp+60h] [rbp-1h]
  int *v24; // [rsp+68h] [rbp+7h]
  char v25[24]; // [rsp+70h] [rbp+Fh] BYREF

  v23 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v18) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v18) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v24 = Value;
  v3 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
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
        0x16u,
        &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
        &asc_1802DDC90[479LL - v4],
        this);
  }
  ResourceStringById = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                         this,
                         (SystemSettings::DataModel *)L"SystemSettings_Connections_VPN_ConnectionName_Label",
                         *(const unsigned __int16 **)(*((_QWORD *)this + 31) + 24LL),
                         0LL);
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                           this,
                           (SystemSettings::DataModel *)L"SystemSettings_Connections_VPN_ServerAddress_Label",
                           (const unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)this + 31) + 96LL) + 38LL),
                           0LL);
    if ( ResourceStringById >= 0 && !*(_BYTE *)(*((_QWORD *)this + 31) + 109LL) )
    {
      v6 = 1;
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      v7 = *((_QWORD *)this + 31);
      v8 = *(_DWORD *)(v7 + 104);
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            if ( v10 == 1 )
            {
              v3 = 0;
              v6 = 0;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                (__int64)&v19,
                v7 + 48);
            }
            goto LABEL_22;
          }
          v6 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
          v12 = L"SystemSettings_Connections_VPN_AuthType_OneTimePassword";
        }
        else
        {
          v3 = 0;
          v6 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
          v12 = L"SystemSettings_Connections_VPN_AuthType_SmartCard";
        }
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        v12 = L"SystemSettings_Connections_VPN_AuthType_UserNamePassword";
      }
      v20 = -1LL;
      v21 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v12, &v19, v11);
LABEL_22:
      if ( ResourceStringById >= 0 )
      {
        ResourceStringById = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                               this,
                               (SystemSettings::DataModel *)L"SystemSettings_Connections_VPN_AuthType_Label",
                               v19,
                               0LL);
        if ( ResourceStringById >= 0 )
        {
          if ( v3 )
          {
            ResourceStringById = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                   this,
                                   (SystemSettings::DataModel *)L"SystemSettings_Connections_VPN_UserName_Label",
                                   *(const unsigned __int16 **)(*((_QWORD *)this + 31) + 72LL),
                                   0LL);
            if ( ResourceStringById >= 0 )
            {
              if ( v6 )
              {
                v13 = *(_WORD **)(*((_QWORD *)this + 31) + 72LL);
                if ( v13 && *v13 )
                {
                  strcpy(v25, "\" \" \" \" \" \" \" \" ");
                  v25[17] = 0;
                  v14 = (const unsigned __int16 *)v25;
                }
                else
                {
                  v14 = (const unsigned __int16 *)&pszDefault;
                }
                ResourceStringById = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                       this,
                                       (SystemSettings::DataModel *)L"SystemSettings_Connections_VPN_Password_Label",
                                       v14,
                                       0LL);
              }
            }
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    v17 = ResourceStringById;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
      &asc_1802DDC90[v16],
      this,
      v17,
      v18);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v18);
}
