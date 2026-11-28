/*
 * XREFs of ?HandleNotification@CBackgroundAppsAppList@DataModel@SystemSettings@@UEAAXW4BackgroundCapability@23@@Z @ 0x180047040
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?UpdatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180047E20 (-UpdatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?_RemoveAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x180048528 (-_RemoveAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x180048710 (-_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CBackgroundAppsAppList::HandleNotification(__int64 a1)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  SystemSettings::DataModel::CBackgroundAppsAppList *v4; // rsi
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *v5; // rcx
  int updated; // r8d
  _QWORD *v7; // r10
  __int64 v8; // rax
  __int64 v9; // rdi
  USHORT v10; // dx
  __int64 v11; // rax
  unsigned int v12; // edx
  int v13; // [rsp+28h] [rbp-40h]
  DWORD v14; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v16; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x75u,
        &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1 - 200);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x75u,
        &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
        &asc_180270C90[479LL - v3],
        a1 - 200);
  }
  v4 = (SystemSettings::DataModel::CBackgroundAppsAppList *)(a1 - 200);
  updated = SystemSettings::DataModel::CBackgroundAppsAppList::_RemoveAppSetting(v4);
  if ( updated >= 0 )
  {
    updated = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::UpdatePackageMaps(v5);
    if ( updated >= 0 )
    {
      updated = SystemSettings::DataModel::CBackgroundAppsAppList::_UpdateAppSetting(v4);
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v12 = 5 * *Value;
        if ( v12 > 0x1E1 )
          v9 = 0LL;
        else
          v9 = 479LL - v12;
        v10 = 120;
        goto LABEL_30;
      }
    }
    else
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v11 = (unsigned int)(5 * *Value);
        if ( (unsigned int)v11 > 0x1E1 )
          v9 = 0LL;
        else
          v9 = 479 - v11;
        v10 = 119;
        goto LABEL_30;
      }
    }
  }
  else
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v8 = (unsigned int)(5 * *Value);
      if ( (unsigned int)v8 > 0x1E1 )
        v9 = 0LL;
      else
        v9 = 479 - v8;
      v10 = 118;
LABEL_30:
      v13 = updated;
      WPP_SF_sqd(v7[2], v10, &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids, &asc_180270C90[v9], v4, v13, -2LL);
    }
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
}
