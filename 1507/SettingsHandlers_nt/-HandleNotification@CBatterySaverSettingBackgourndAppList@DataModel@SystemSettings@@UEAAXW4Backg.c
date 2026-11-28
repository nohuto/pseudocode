/*
 * XREFs of ?HandleNotification@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@UEAAXW4BackgroundCapability@23@@Z @ 0x1800572D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??1AutoStackDepth@TracingInternal@@QEAA@XZ @ 0x180018694 (--1AutoStackDepth@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?UpdatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18005BDEC (-UpdatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?_RemoveAppSetting@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x18005DB6C (-_RemoveAppSetting@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_UpdateAppSetting@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x18005E1A0 (-_UpdateAppSetting@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList::HandleNotification(
        __int64 a1,
        int a2)
{
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v4; // rcx
  int *Value; // rdi
  unsigned int v6; // ecx
  int v7; // r8d
  __int64 v8; // rax
  __int64 v9; // rbx
  SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList *v10; // rsi
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v11; // rcx
  int updated; // r8d
  _QWORD *v13; // r10
  __int64 v14; // rax
  __int64 v15; // rbx
  USHORT v16; // dx
  __int64 v17; // rax
  unsigned int v18; // edx
  DWORD v19; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v21; // [rsp+98h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v21 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x192u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1 - 200);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x192u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v6],
        a1 - 200);
  }
  if ( a2 )
  {
    v10 = (SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList *)(a1 - 200);
    updated = SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList::_RemoveAppSetting(v10);
    if ( updated >= 0 )
    {
      updated = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::UpdatePackageMaps(v11);
      if ( updated >= 0 )
      {
        updated = SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList::_UpdateAppSetting(v10);
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
          goto LABEL_39;
        v18 = 5 * *Value;
        if ( v18 > 0x1E1 )
          v15 = 0LL;
        else
          v15 = 479LL - v18;
        v16 = 406;
      }
      else
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
          goto LABEL_39;
        v17 = (unsigned int)(5 * *Value);
        if ( (unsigned int)v17 > 0x1E1 )
          v15 = 0LL;
        else
          v15 = 479 - v17;
        v16 = 405;
      }
    }
    else
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_39;
      v14 = (unsigned int)(5 * *Value);
      if ( (unsigned int)v14 > 0x1E1 )
        v15 = 0LL;
      else
        v15 = 479 - v14;
      v16 = 404;
    }
    WPP_SF_sqd(v13[2], v16, &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids, &asc_180271260[v15], v10, updated, -2LL);
    goto LABEL_39;
  }
  v7 = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::UpdatePackageMaps(v4);
  if ( v7 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = (unsigned int)(5 * *Value);
    if ( (unsigned int)v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479 - v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x193u,
      &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
      &asc_180271260[v9],
      a1 - 200,
      v7,
      -2LL);
  }
LABEL_39:
  TracingInternal::AutoStackDepth::~AutoStackDepth((TracingInternal::AutoStackDepth *)&v21);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
}
