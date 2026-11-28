/*
 * XREFs of ?_CreateEventDataAndNotify@CMbnEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnInterface@@W4MbnEventType@23@JK@Z @ 0x1800B1154
 * Callers:
 *     ?OnReadyStateChange@CMbnEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnInterface@@@Z @ 0x1800B01D0 (-OnReadyStateChange@CMbnEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnInterface@@@Z.c)
 *     ?OnScanNetworkComplete@CMbnEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnInterface@@KJ@Z @ 0x1800B0360 (-OnScanNetworkComplete@CMbnEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnInterface@@KJ@Z.c)
 *     ?OnSetRegisterModeComplete@CMbnEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnRegistration@@KJ@Z @ 0x1800B0550 (-OnSetRegisterModeComplete@CMbnEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnRegistration.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??$_Notify@V_lambda_01728722814a2731128994ebfde39a22_@@@?$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_01728722814a2731128994ebfde39a22_@@@Z @ 0x1800AF120 (--$_Notify@V_lambda_01728722814a2731128994ebfde39a22_@@@-$CSingletonHelper@UMbnEventData@DataMod.c)
 *     ?_GetInterfaceId@CMbnEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnInterface@@PEAU_GUID@@@Z @ 0x1800B1AA0 (-_GetInterfaceId@CMbnEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnInterface@@PEAU_GUID@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CMbnEventListener::_CreateEventDataAndNotify(
        SystemSettings::DataModel::CMbnEventListener *a1,
        struct IMbnInterface *a2,
        int a3,
        int a4,
        int a5)
{
  __int128 *Value; // rbx
  unsigned int v10; // ecx
  RTL_SRWLOCK *v11; // rcx
  int InterfaceId; // esi
  unsigned int v13; // edx
  __int64 v14; // rdi
  int v16; // [rsp+28h] [rbp-49h]
  __int64 v17; // [rsp+30h] [rbp-41h] BYREF
  int TlsValue; // [rsp+38h] [rbp-39h] BYREF
  __int128 *v19[3]; // [rsp+40h] [rbp-31h] BYREF
  _DWORD v20[2]; // [rsp+58h] [rbp-19h] BYREF
  struct _GUID v21; // [rsp+60h] [rbp-11h] BYREF
  int v22; // [rsp+70h] [rbp-1h]

  v19[2] = (__int128 *)-2LL;
  Value = (__int128 *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v17) = -1;
  if ( !Value )
  {
    Value = (__int128 *)&TlsValue;
    TlsValue = 0;
    LODWORD(v17) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v19[1] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *(_DWORD *)Value;
    if ( v10 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x31u,
        &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x31u,
        &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids,
        &asc_180272090[479LL - v10],
        a1);
  }
  v20[0] = a3;
  v22 = a4;
  v20[1] = a5;
  InterfaceId = SystemSettings::DataModel::CMbnEventListener::_GetInterfaceId(a1, a2, &v21);
  if ( InterfaceId >= 0 )
  {
    v19[0] = (__int128 *)v20;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>::_Notify<_lambda_01728722814a2731128994ebfde39a22_>(
      v11,
      v19);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *(_DWORD *)Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    v16 = InterfaceId;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x32u,
      &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids,
      &asc_180272090[v14],
      a1,
      v16,
      v17);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v17);
  return (unsigned int)InterfaceId;
}
