/*
 * XREFs of ?_UpdateLanguageDescription@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800F9E78
 * Callers:
 *     ?HandleNotification@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800F6EA0 (-HandleNotification@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_Language.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@PEAPEBG@Z @ 0x1801128F4 (-GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLangugeInstalledProfileSetting::_UpdateLanguageDescription(
        SystemSettings::DataModel::CLangugeInstalledProfileSetting *this)
{
  CLanguageLogicSingleton *v2; // rcx
  int *Value; // rbx
  unsigned int v4; // ecx
  int LanguageDescriptionResourceId; // r12d
  int v6; // edi
  __int64 v7; // r15
  unsigned __int16 **v8; // r8
  void *v9; // rcx
  unsigned int v10; // ecx
  __int64 v11; // rcx
  PVOID *v12; // rcx
  unsigned int v13; // edx
  __int64 v14; // rdx
  unsigned int v15; // edx
  __int64 v16; // rsi
  int v18; // [rsp+28h] [rbp-38h]
  unsigned __int16 v19[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h]
  __int64 v21; // [rsp+50h] [rbp-10h]
  int v22; // [rsp+A0h] [rbp+40h] BYREF
  DWORD v23; // [rsp+A8h] [rbp+48h] BYREF
  int TlsValue; // [rsp+B0h] [rbp+50h] BYREF
  SystemSettings::DataModel *v25; // [rsp+B8h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v23 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v23 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Cu,
        &WPP_664299f70b39f29dcde7c40e237d82e4_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Cu,
        &WPP_664299f70b39f29dcde7c40e237d82e4_Traceguids,
        &asc_1802E5B50[479LL - v4],
        this);
  }
  v22 = 20;
  LanguageDescriptionResourceId = CLanguageLogicSingleton::GetLanguageDescriptionResourceId(
                                    v2,
                                    *((const unsigned __int16 **)this + 28),
                                    (enum DISPLAY_LANGUAGE_STATE *)&v22,
                                    (const unsigned __int16 **)&v25);
  if ( LanguageDescriptionResourceId < 0 )
    goto LABEL_31;
  v6 = v22;
  if ( v22 != *((_DWORD *)this + 78) )
  {
    v7 = 0LL;
    *(_QWORD *)v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    if ( v22 != 20 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
      v20 = -1LL;
      v21 = -1LL;
      LanguageDescriptionResourceId = SystemSettings::DataModel::GetResourceStringById(v25, (STRSAFE_LPWSTR *)v19, v8);
      v7 = *(_QWORD *)v19;
    }
    if ( LanguageDescriptionResourceId >= 0 )
    {
      *((_DWORD *)this + 78) = v6;
      *(_QWORD *)v19 = 0LL;
      v21 = 0LL;
      v20 = 0LL;
      v9 = (void *)*((_QWORD *)this + 34);
      if ( v9 )
        CoTaskMemFree(v9);
      *((_QWORD *)this + 34) = v7;
      *((_QWORD *)this + 36) = -1LL;
      *((_QWORD *)this + 35) = -1LL;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 4, (const WCHAR *)&stru_1802E4940);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v10 = 5 * (*Value + 1);
        if ( v10 > 0x1E1 )
          v11 = 0LL;
        else
          v11 = 479LL - v10;
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Du,
          &WPP_664299f70b39f29dcde7c40e237d82e4_Traceguids,
          &asc_1802E5B50[v11]);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    goto LABEL_31;
  }
  if ( (v22 & 0xFFFFFFFB) != 0 )
  {
LABEL_31:
    v12 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_32;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 4, (const WCHAR *)&stru_1802E4940);
  v12 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_38;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v13 = 5 * (*Value + 1);
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Eu,
      &WPP_664299f70b39f29dcde7c40e237d82e4_Traceguids,
      &asc_1802E5B50[v14]);
    goto LABEL_31;
  }
LABEL_32:
  if ( v12 != &WPP_GLOBAL_Control && *((char *)v12 + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    v18 = LanguageDescriptionResourceId;
    WPP_SF_sqd(
      (TRACEHANDLE)v12[2],
      0x2Fu,
      &WPP_664299f70b39f29dcde7c40e237d82e4_Traceguids,
      &asc_1802E5B50[v16],
      this,
      v18,
      -2LL,
      Value,
      *(_QWORD *)v19,
      v20,
      v21);
  }
LABEL_38:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v23);
  return (unsigned int)LanguageDescriptionResourceId;
}
