/*
 * XREFs of ?OnSingletonInit@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180058EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?CreatePackageMap@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18004F490 (-CreatePackageMap@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?QueryData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJK@Z @ 0x180059188 (-QueryData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJK@Z.c)
 *     ?getDeviceVolumes@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18005F240 (-getDeviceVolumes@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::OnSingletonInit(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  int DeviceVolumes; // esi
  _QWORD *v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rdi
  USHORT v8; // dx
  TRACEHANDLE v9; // rcx
  unsigned int v10; // edx
  unsigned int v11; // ecx
  int v13; // [rsp+28h] [rbp-40h]
  DWORD v14; // [rsp+78h] [rbp+10h] BYREF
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
        0xAu,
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
        0xAu,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v3],
        this);
  }
  DeviceVolumes = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::getDeviceVolumes(this);
  if ( DeviceVolumes >= 0 )
  {
    DeviceVolumes = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CreatePackageMap(this);
    if ( DeviceVolumes >= 0 )
    {
      DeviceVolumes = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryData(
                        this,
                        *((_DWORD *)this + 73));
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v11 = 5 * *Value;
        if ( v11 > 0x1E1 )
          v7 = 0LL;
        else
          v7 = 479LL - v11;
        v8 = 13;
        v9 = *((_QWORD *)WPP_GLOBAL_Control + 2);
        goto LABEL_31;
      }
    }
    else
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v10 = 5 * *Value;
        if ( v10 > 0x1E1 )
          v7 = 0LL;
        else
          v7 = 479LL - v10;
        v8 = 12;
        goto LABEL_17;
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v6 = 5 * *Value;
      if ( v6 > 0x1E1 )
        v7 = 0LL;
      else
        v7 = 479LL - v6;
      v8 = 11;
LABEL_17:
      v9 = v5[2];
LABEL_31:
      v13 = DeviceVolumes;
      WPP_SF_sqd(v9, v8, &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids, &asc_180271260[v7], this, v13, -2LL);
    }
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return (unsigned int)DeviceVolumes;
}
