/*
 * XREFs of ?CreateInstance@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@SAJAEAU_LanguageSettingNotificationItem@@PEAPEAV123@@Z @ 0x1800F2BB4
 * Callers:
 *     ?_AddLanguageProfileToUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800F8E38 (-_AddLanguageProfileToUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSetting.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     WPP_SF_sS @ 0x180026BF8 (WPP_SF_sS.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ??$Make@VCLangugeInstalledProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLangugeInstalledProfileSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800ECAE0 (--$Make@VCLangugeInstalledProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV.c)
 *     ?Register@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800F79D8 (-Register@-$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QE.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1801ACD08 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLangugeInstalledProfileSetting::CreateInstance(
        const wchar_t **a1,
        struct SystemSettings::DataModel::CLangugeInstalledProfileSetting **a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  __int64 v7; // rbp
  unsigned int v8; // ecx
  __int64 v9; // rcx
  int v10; // edi
  unsigned int v11; // ecx
  __int64 v12; // rcx
  unsigned int v13; // ecx
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // rsi
  __int64 v19; // [rsp+20h] [rbp-58h]
  DWORD v20; // [rsp+88h] [rbp+10h] BYREF
  __int64 v21; // [rsp+90h] [rbp+18h] BYREF
  int TlsValue; // [rsp+98h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v20 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v20 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x21u,
      &WPP_664299f70b39f29dcde7c40e237d82e4_Traceguids,
      &asc_1802E5B50[v6]);
  }
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLangugeInstalledProfileSetting>((__int64)&v21);
  v7 = v21;
  if ( v21 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v8 = 5 * (*Value + 1);
      if ( v8 > 0x1E1 )
        v9 = 0LL;
      else
        v9 = 479LL - v8;
      WPP_SF_sS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x22u,
        &WPP_664299f70b39f29dcde7c40e237d82e4_Traceguids,
        &asc_1802E5B50[v9],
        a1[1]);
    }
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v7 + 224,
            (size_t *)a1[1],
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v10 >= 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v11 = 5 * (*Value + 1);
        if ( v11 > 0x1E1 )
          v12 = 0LL;
        else
          v12 = 479LL - v11;
        WPP_SF_sS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x23u,
          &WPP_664299f70b39f29dcde7c40e237d82e4_Traceguids,
          &asc_1802E5B50[v12],
          a1[2]);
      }
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              v7 + 248,
              (size_t *)a1[2],
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v10 >= 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v13 = 5 * (*Value + 1);
          if ( v13 > 0x1E1 )
            v14 = 0LL;
          else
            v14 = 479LL - v13;
          WPP_SF_sS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x24u,
            &WPP_664299f70b39f29dcde7c40e237d82e4_Traceguids,
            &asc_1802E5B50[v14],
            a1[4]);
        }
        v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                v7 + 272,
                (size_t *)a1[4],
                0xFFFFFFFFFFFFFFFFuLL);
        if ( v10 >= 0 )
        {
          *(_DWORD *)(v7 + 296) = *((_DWORD *)a1 + 12);
          *(_DWORD *)(v7 + 312) = *((_DWORD *)a1 + 16);
          *(_BYTE *)(v7 + 300) = 1;
          SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Register(v15);
          v21 = 0LL;
          *a2 = (struct SystemSettings::DataModel::CLangugeInstalledProfileSetting *)v7;
        }
      }
    }
  }
  else
  {
    v10 = -2147024882;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    LODWORD(v19) = v10;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x25u,
      &WPP_664299f70b39f29dcde7c40e237d82e4_Traceguids,
      &asc_1802E5B50[v17],
      v19);
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v21);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  return (unsigned int)v10;
}
