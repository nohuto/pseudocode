/*
 * XREFs of ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x180170124
 * Callers:
 *     ?s_DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180173960 (-s_DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CAL.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18016D7E4 (--$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18016D92C (--$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18016DCFC (--$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18016DE44 (--$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18016DF8C (--$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18016E0D4 (--$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z @ 0x18016E21C (--$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z.c)
 *     ??$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18016ED18 (--$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x1801711D8 (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HPEAW4_CorpDeviceResult@@@Z @ 0x180171688 (-EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HPEAW4_Corp.c)
 *     ?ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ @ 0x180172CA4 (-ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ.c)
 *     ?ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ @ 0x1801735F4 (-ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ.c)
 *     Template_qq @ 0x180173970 (Template_qq.c)
 *     ??$_Notify@V_lambda_4db47bc4c69a1c49130deff8029c98d1_@@@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_4db47bc4c69a1c49130deff8029c98d1_@@@Z @ 0x1801742FC (--$_Notify@V_lambda_4db47bc4c69a1c49130deff8029c98d1_@@@-$CSingletonHelper@UCorpDeviceNotificati.c)
 */

void __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DeviceManagementWorker(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this)
{
  char *v2; // r15
  _DWORD *v3; // r14
  int v4; // eax
  const HSTRING__ *v5; // rdx
  const HSTRING__ *v6; // rdx
  int v7; // eax
  __int64 v8; // rcx
  const unsigned __int16 *v9; // r9
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // rdx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  const unsigned __int16 *v18; // r9
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // rdx
  int v21; // eax
  __int64 v22; // rcx
  int v23; // [rsp+60h] [rbp-20h] BYREF
  size_t *v24; // [rsp+68h] [rbp-18h] BYREF
  _DWORD v25[2]; // [rsp+70h] [rbp-10h] BYREF
  int *v26; // [rsp+78h] [rbp-8h] BYREF
  int DiscoveryService; // [rsp+C0h] [rbp+40h] BYREF
  int v28; // [rsp+C8h] [rbp+48h] BYREF
  int v29; // [rsp+CCh] [rbp+4Ch]
  int v30; // [rsp+D0h] [rbp+50h] BYREF
  unsigned int v31; // [rsp+D8h] [rbp+58h] BYREF

  DiscoveryService = 0;
  if ( *((_BYTE *)this + 297) )
  {
    v2 = (char *)this + 424;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 424);
    *((_QWORD *)v2 + 1) = -1LL;
    *((_QWORD *)v2 + 2) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 456);
    *((_QWORD *)this + 58) = -1LL;
    *((_QWORD *)this + 59) = -1LL;
    v3 = (_DWORD *)((char *)this + 448);
    v4 = DiscoverEndpointEx(
           0LL,
           *((const unsigned __int16 **)this + 50),
           *((const unsigned __int16 **)this + 30),
           3u,
           0x10u,
           &v31,
           (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 448),
           (unsigned __int16 **)this + 57,
           (unsigned __int16 **)this + 60,
           (unsigned __int16 **)v2,
           0LL);
    DiscoveryService = v4;
    goto LABEL_3;
  }
  if ( *((_BYTE *)this + 298) )
  {
    v2 = (char *)this + 424;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 424);
    *((_QWORD *)v2 + 1) = -1LL;
    *((_QWORD *)v2 + 2) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 456);
    *((_QWORD *)this + 58) = -1LL;
    *((_QWORD *)this + 59) = -1LL;
    DiscoveryService = DiscoverEndpointEx(
                         0LL,
                         *((const unsigned __int16 **)this + 33),
                         *((const unsigned __int16 **)this + 30),
                         3u,
                         0x10u,
                         &v31,
                         (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 448),
                         (unsigned __int16 **)this + 57,
                         (unsigned __int16 **)this + 60,
                         (unsigned __int16 **)v2,
                         0LL);
    if ( DiscoveryService < 0 )
      goto LABEL_4;
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>((__int64)&DiscoveryService);
    goto LABEL_15;
  }
  if ( *((_BYTE *)this + 307) )
  {
    DiscoveryService = FindDiscoveryServiceEx(
                         *((const unsigned __int16 **)this + 30),
                         0x40u,
                         (const unsigned __int16 **)&v24,
                         &v23);
    if ( DiscoveryService < 0 )
    {
LABEL_21:
      CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceFailure<long &>((__int64)&DiscoveryService);
      v6 = &stru_1802F6148;
      *((_BYTE *)this + 292) = 1;
      goto LABEL_11;
    }
    CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceSuccess<long &>((__int64)&DiscoveryService);
    DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)this + 400,
                         v24,
                         0xFFFFFFFFFFFFFFFFuLL);
    if ( DiscoveryService < 0 )
    {
LABEL_23:
      CorpDeviceManagementSettingsTelemetry::GenericFailure<unsigned short const (&)[11],long &>(
        v8,
        (__int64)&DiscoveryService);
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      return;
    }
    v2 = (char *)this + 424;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 424);
    *((_QWORD *)this + 54) = -1LL;
    *((_QWORD *)this + 55) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 456);
    *((_QWORD *)this + 58) = -1LL;
    *((_QWORD *)this + 59) = -1LL;
    v3 = (_DWORD *)((char *)this + 448);
    v4 = DiscoverEndpoint(
           *((const unsigned __int16 **)this + 50),
           *((const unsigned __int16 **)this + 30),
           (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 448),
           (unsigned __int16 **)this + 57,
           (unsigned __int16 **)this + 60,
           (unsigned __int16 **)this + 53);
    DiscoveryService = v4;
    if ( v4 != -2145910766 )
    {
LABEL_3:
      if ( v4 < 0 )
      {
LABEL_4:
        CorpDeviceManagementSettingsTelemetry::DiscoverEndpointFailure<long &>((__int64)&DiscoveryService);
LABEL_5:
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
        *((_BYTE *)this + 302) = 1;
LABEL_6:
        v5 = &stru_1802F6370;
LABEL_7:
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)v5);
        return;
      }
      goto LABEL_8;
    }
    goto LABEL_25;
  }
  if ( *((_BYTE *)this + 299) )
  {
    *((_BYTE *)this + 299) = 0;
    *((_BYTE *)this + 293) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F60B0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F61A0);
    v9 = (const unsigned __int16 *)*((_QWORD *)this + 44);
    v10 = (const unsigned __int16 *)*((_QWORD *)this + 41);
    v11 = (const unsigned __int16 *)*((_QWORD *)this + 30);
    v28 = 0;
    v12 = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
            this,
            v11,
            v10,
            v9,
            1,
            (enum _CorpDeviceResult *)&v28);
    DiscoveryService = v12;
    if ( v12 != -2145910768 )
    {
      if ( v12 >= 0 )
      {
        if ( v28 == 3 )
        {
          v25[0] = 0;
          v26 = v25;
          v25[1] = 3;
          SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_4db47bc4c69a1c49130deff8029c98d1_>(
            &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
            &v26);
          CorpDeviceManagementSettingsTelemetry::EnrollmentSuccess<long &>((__int64)&DiscoveryService);
          if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
            Template_qq(v15, &CorpDeviceManagementResult, (unsigned int)DiscoveryService);
        }
        *((_BYTE *)this + 293) = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F61A0);
        v5 = &stru_1802F6088;
        *((_BYTE *)this + 294) = 1;
        goto LABEL_7;
      }
      DiscoveryService = -2145910768;
      goto LABEL_35;
    }
LABEL_30:
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>((__int64)&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
      Template_qq(v13, &CorpDeviceManagementResult, (unsigned int)DiscoveryService);
    *((_BYTE *)this + 293) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F61A0);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 291) = 0;
    *((_BYTE *)this + 301) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F6118);
    v5 = &stru_1802F6340;
    goto LABEL_7;
  }
  if ( *((_BYTE *)this + 292) && **((_WORD **)this + 33) )
  {
    if ( (int)SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(this) < 0 )
      return;
    v2 = (char *)this + 424;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 424);
    *((_QWORD *)this + 54) = -1LL;
    *((_QWORD *)this + 55) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 456);
    *((_QWORD *)this + 58) = -1LL;
    *((_QWORD *)this + 59) = -1LL;
    v3 = (_DWORD *)((char *)this + 448);
    v4 = DiscoverEndpoint(
           *((const unsigned __int16 **)this + 33),
           *((const unsigned __int16 **)this + 30),
           (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 448),
           (unsigned __int16 **)this + 57,
           (unsigned __int16 **)this + 60,
           (unsigned __int16 **)this + 53);
    DiscoveryService = v4;
    if ( v4 == -2145910766 )
    {
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 291) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F6118);
      *((_BYTE *)this + 298) = 1;
LABEL_47:
      v5 = &stru_1802F60B0;
      goto LABEL_7;
    }
    goto LABEL_3;
  }
  if ( (int)SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(this) < 0 )
    return;
  v16 = FindDiscoveryService(*((const unsigned __int16 **)this + 30), (const unsigned __int16 **)&v24, &v23);
  DiscoveryService = v16;
  if ( v16 == -2145910758 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)this + 400,
      v24,
      0xFFFFFFFFFFFFFFFFuLL);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 307) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F60D0);
    *((_BYTE *)this + 291) = 0;
    goto LABEL_26;
  }
  if ( v16 < 0 )
    goto LABEL_21;
  CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceSuccess<long &>((__int64)&DiscoveryService);
  DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)this + 400,
                       v24,
                       0xFFFFFFFFFFFFFFFFuLL);
  if ( DiscoveryService < 0 )
    goto LABEL_23;
  v2 = (char *)this + 424;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 424);
  *((_QWORD *)this + 54) = -1LL;
  *((_QWORD *)this + 55) = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
  *((_QWORD *)this + 61) = -1LL;
  *((_QWORD *)this + 62) = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 456);
  *((_QWORD *)this + 58) = -1LL;
  *((_QWORD *)this + 59) = -1LL;
  v3 = (_DWORD *)((char *)this + 448);
  v17 = DiscoverEndpoint(
          *((const unsigned __int16 **)this + 50),
          *((const unsigned __int16 **)this + 30),
          (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 448),
          (unsigned __int16 **)this + 57,
          (unsigned __int16 **)this + 60,
          (unsigned __int16 **)this + 53);
  DiscoveryService = v17;
  if ( v17 == -2145910766 )
  {
LABEL_25:
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 297) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F60B0);
    *((_BYTE *)this + 291) = 0;
LABEL_26:
    v5 = &stru_1802F6118;
    goto LABEL_7;
  }
  if ( v17 < 0 )
  {
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointFailure<long &>((__int64)&DiscoveryService);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 302) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F6370);
    v5 = &stru_1802F6148;
    *((_BYTE *)this + 292) = 1;
    goto LABEL_7;
  }
LABEL_8:
  CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>((__int64)&DiscoveryService);
  if ( *((_BYTE *)this + 296) )
    goto LABEL_57;
  if ( !*v3 )
  {
    *((_BYTE *)this + 296) = 1;
    v6 = &stru_1802F6178;
LABEL_11:
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)v6);
    goto LABEL_5;
  }
LABEL_15:
  if ( *((_BYTE *)this + 296) )
  {
LABEL_57:
    if ( !**((_WORD **)this + 44) )
    {
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 305) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F6370);
    }
    goto LABEL_59;
  }
  v7 = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth(this, *(const unsigned __int16 **)v2);
  DiscoveryService = v7;
  if ( *((_BYTE *)this + 308) )
    return;
  if ( v7 < 0 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 306) = 1;
    goto LABEL_6;
  }
  CorpDeviceManagementSettingsTelemetry::WebAuthSuccess<long &>((__int64)&DiscoveryService);
LABEL_59:
  *((_BYTE *)this + 291) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F6118);
  *(_WORD *)((char *)this + 289) = 256;
  *(_WORD *)((char *)this + 297) = 0;
  *((_BYTE *)this + 307) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F5F38);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F60D0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F5F20);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F60B0);
  *((_BYTE *)this + 293) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F61A0);
  v18 = (const unsigned __int16 *)*((_QWORD *)this + 44);
  v19 = (const unsigned __int16 *)*((_QWORD *)this + 41);
  v20 = (const unsigned __int16 *)*((_QWORD *)this + 30);
  v30 = 0;
  v21 = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
          this,
          v20,
          v19,
          v18,
          0,
          (enum _CorpDeviceResult *)&v30);
  DiscoveryService = v21;
  if ( v21 == -2145910766 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 291) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F6118);
    *((_BYTE *)this + 299) = 1;
    goto LABEL_47;
  }
  if ( v21 == -2145910768 )
    goto LABEL_30;
  if ( v21 < 0 )
  {
LABEL_35:
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>((__int64)&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
      Template_qq(v14, &CorpDeviceManagementResult, (unsigned int)DiscoveryService);
    *((_BYTE *)this + 293) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F61A0);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 291) = 0;
    *((_BYTE *)this + 300) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F6118);
    v5 = &stru_1802F60F8;
    goto LABEL_7;
  }
  if ( v30 == 3 )
  {
    v28 = 0;
    v26 = &v28;
    v29 = 3;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_4db47bc4c69a1c49130deff8029c98d1_>(
      &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      &v26);
    CorpDeviceManagementSettingsTelemetry::EnrollmentSuccess<long &>((__int64)&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
      Template_qq(v22, &CorpDeviceManagementResult, (unsigned int)DiscoveryService);
  }
  *((_BYTE *)this + 293) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F61A0);
  *((_BYTE *)this + 294) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F6088);
  if ( *((_BYTE *)this + 308) )
  {
    *((_DWORD *)this + 72) = 16842752;
    *(_WORD *)((char *)this + 293) = 0;
    *((_BYTE *)this + 292) = 0;
    *((_QWORD *)this + 37) = 0LL;
    *((_DWORD *)this + 76) = 0;
  }
}
