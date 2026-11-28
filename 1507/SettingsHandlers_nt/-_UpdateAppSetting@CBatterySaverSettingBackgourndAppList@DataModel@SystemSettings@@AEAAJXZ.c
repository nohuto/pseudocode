/*
 * XREFs of ?_UpdateAppSetting@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x18005E1A0
 * Callers:
 *     ?DoGetValueAsyncWork@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x1800503A0 (-DoGetValueAsyncWork@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?HandleNotification@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@UEAAXW4BackgroundCapability@23@@Z @ 0x1800572D0 (-HandleNotification@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@UEAAXW4Backg.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAX@2@XZ @ 0x180006310 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAGPEAUIPackageInfo@DataModel@Syste.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1AutoStackDepth@TracingInternal@@QEAA@XZ @ 0x180018694 (--1AutoStackDepth@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??1?$map@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@QEAA@XZ @ 0x180044220 (--1-$map@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-$allocator@U-$pair@QEAGUAPP_I.c)
 *     ?GetAppsinExemptionList@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAV?$map@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@Z @ 0x180051970 (-GetAppsinExemptionList@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAV-$.c)
 *     ?GetAvailableBackgroundApps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAV?$map@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@Z @ 0x180051B00 (-GetAvailableBackgroundApps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPE.c)
 *     ?_InsertNewAppSetting@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@StorageSenseHandlers@3@HPEAUHSTRING__@@@Z @ 0x18005C658 (-_InsertNewAppSetting@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@AEAAJPEAVC.c)
 *     ??4?$ComPtr@VCRemovePicturePassword@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1801BD4DC (--4-$ComPtr@VCRemovePicturePassword@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV.c)
 *     ??$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@DataModel@3@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppTileData@StorageSenseHandlers@SystemSettings@@@12@$$QEAW4AppListType@StorageSenseHandlers@SystemSettings@@$$QEAPEAUIPackageInfo@DataModel@6@@Z @ 0x18022DA1C (--$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@Dat.c)
 *     ?GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802372A4 (-GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList::_UpdateAppSetting(
        SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList *this)
{
  int *Value; // r15
  unsigned int v3; // ecx
  __int64 v4; // rcx
  __int64 v5; // rax
  int AppsinExemptionList; // r14d
  _QWORD *v7; // rcx
  unsigned int v8; // edx
  __int64 v9; // rsi
  USHORT v10; // dx
  unsigned int v11; // edx
  __int64 *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // r14
  struct SystemSettings::StorageSenseHandlers::CAppTileData *v15; // r12
  UINT32 v16; // r8d
  __int64 *v17; // rax
  __int64 *i; // rax
  unsigned int v19; // edx
  __int64 v20; // rsi
  unsigned int v21; // edx
  unsigned int v22; // edx
  int v24; // [rsp+28h] [rbp-40h]
  int v25; // [rsp+28h] [rbp-40h]
  __int64 v26; // [rsp+30h] [rbp-38h] BYREF
  HSTRING v27; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v28[2]; // [rsp+40h] [rbp-28h] BYREF
  void *v29[3]; // [rsp+50h] [rbp-18h] BYREF
  DWORD v30; // [rsp+B0h] [rbp+48h] BYREF
  int v31; // [rsp+B8h] [rbp+50h] BYREF
  SystemSettings::StorageSenseHandlers::CAppTileData *v32; // [rsp+C0h] [rbp+58h] BYREF
  int TlsValue; // [rsp+C8h] [rbp+60h] BYREF

  v28[1] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v30 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v30 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v28[0] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x185u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x185u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v3],
        this);
  }
  v27 = 0LL;
  v29[1] = 0LL;
  v29[0] = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>>::_Buyheadnode();
  v5 = *((_QWORD *)this + 8);
  if ( *(_DWORD *)(v5 + 16) == 1 )
  {
    AppsinExemptionList = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppsinExemptionList(
                            v4,
                            (__int64 *)v29);
    if ( AppsinExemptionList < 0 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
      {
        v8 = 5 * *Value;
        if ( v8 > 0x1E1 )
          v9 = 0LL;
        else
          v9 = 479LL - v8;
        v10 = 390;
LABEL_62:
        v25 = AppsinExemptionList;
        WPP_SF_sqd(v7[2], v10, &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids, &asc_180271260[v9], this, v25);
        goto LABEL_63;
      }
      goto LABEL_63;
    }
LABEL_26:
    v12 = *(__int64 **)v29[0];
    while ( v12 != v29[0] )
    {
      v32 = 0LL;
      v31 = 0;
      v13 = Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppTileData,enum SystemSettings::StorageSenseHandlers::AppListType,SystemSettings::DataModel::IPackageInfo *>(
              &v26,
              &v31,
              v12 + 5);
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::CRemovePicturePassword>::operator=(&v32, v13);
      v14 = v26;
      if ( v26 )
      {
        v26 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      v15 = v32;
      AppsinExemptionList = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(v32, &v27);
      if ( AppsinExemptionList < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v19 = 5 * *Value;
          if ( v19 > 0x1E1 )
            v20 = 0LL;
          else
            v20 = 479LL - v19;
          v24 = AppsinExemptionList;
          WPP_SF_sqd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x189u,
            &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
            &asc_180271260[v20],
            this,
            v24);
        }
        if ( v15 )
        {
          v32 = 0LL;
          (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppTileData *))(*(_QWORD *)v15 + 16LL))(v15);
        }
        goto LABEL_63;
      }
      SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList::_InsertNewAppSetting(
        this,
        v15,
        v16,
        (__int64)v27);
      if ( v15 )
      {
        v32 = 0LL;
        (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppTileData *))(*(_QWORD *)v15 + 16LL))(v15);
      }
      if ( !*((_BYTE *)v12 + 25) )
      {
        v17 = (__int64 *)v12[2];
        if ( *((_BYTE *)v17 + 25) )
        {
          for ( i = (__int64 *)v12[1]; !*((_BYTE *)i + 25) && v12 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v12 = i;
          v12 = i;
        }
        else
        {
          do
          {
            v12 = v17;
            v17 = (__int64 *)*v17;
          }
          while ( !*((_BYTE *)v17 + 25) );
        }
      }
    }
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
      goto LABEL_63;
    v21 = 5 * *Value;
    if ( v21 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v21;
    v10 = 394;
    goto LABEL_62;
  }
  if ( *(_DWORD *)(v5 + 16) )
  {
    AppsinExemptionList = -2147467259;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
    {
      v22 = 5 * *Value;
      if ( v22 > 0x1E1 )
        v9 = 0LL;
      else
        v9 = 479LL - v22;
      v10 = 392;
      goto LABEL_62;
    }
    goto LABEL_63;
  }
  AppsinExemptionList = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAvailableBackgroundApps(
                          v4,
                          (__int64 *)v29);
  if ( AppsinExemptionList >= 0 )
    goto LABEL_26;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v11;
    v10 = 391;
    goto LABEL_62;
  }
LABEL_63:
  std::map<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>::~map<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>(v29);
  TracingInternal::AutoStackDepth::~AutoStackDepth((TracingInternal::AutoStackDepth *)v28);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v30);
  return (unsigned int)AppsinExemptionList;
}
