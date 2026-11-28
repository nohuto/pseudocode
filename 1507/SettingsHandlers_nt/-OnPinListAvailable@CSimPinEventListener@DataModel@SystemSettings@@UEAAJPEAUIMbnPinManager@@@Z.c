/*
 * XREFs of ?OnPinListAvailable@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPinManager@@@Z @ 0x1800B0000
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??1AutoStackDepth@TracingInternal@@QEAA@XZ @ 0x180018694 (--1AutoStackDepth@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??1MbnSimPinEventData@DataModel@SystemSettings@@QEAA@XZ @ 0x180078D44 (--1MbnSimPinEventData@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Notify@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBUMbnSimPinEventData@23@@Z @ 0x1800AF520 (-Notify@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettin.c)
 *     ?_GetInterfaceGuid@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPinManager@@PEAU_GUID@@@Z @ 0x1800B1884 (-_GetInterfaceGuid@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPinManager@@PEAU_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CSimPinEventListener::OnPinListAvailable(
        SystemSettings::DataModel::CSimPinEventListener *this,
        struct IMbnPinManager *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  SystemSettings::DataModel::CSimPinEventListener *v6; // r14
  RTL_SRWLOCK *v7; // rcx
  int InterfaceGuid; // esi
  unsigned int v9; // edx
  __int64 v10; // rdi
  int v12; // [rsp+30h] [rbp-31h]
  __int64 v13; // [rsp+38h] [rbp-29h] BYREF
  int TlsValue; // [rsp+40h] [rbp-21h] BYREF
  _QWORD v15[2]; // [rsp+48h] [rbp-19h] BYREF
  int v16; // [rsp+58h] [rbp-9h] BYREF
  struct _GUID v17; // [rsp+60h] [rbp-1h] BYREF
  __int64 v18; // [rsp+80h] [rbp+1Fh]

  v15[1] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v13) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v13) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15[0] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 176);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids,
        &asc_180272090[479LL - v5],
        (char *)this - 176);
  }
  v18 = 0LL;
  v16 = 6;
  v6 = (SystemSettings::DataModel::CSimPinEventListener *)((char *)this - 176);
  InterfaceGuid = SystemSettings::DataModel::CSimPinEventListener::_GetInterfaceGuid(v6, a2, &v17);
  if ( InterfaceGuid >= 0 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::Notify(
      v7,
      (__int64)&v16);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v12 = InterfaceGuid;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Du,
      &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids,
      &asc_180272090[v10],
      v6,
      v12,
      v13);
  }
  SystemSettings::DataModel::MbnSimPinEventData::~MbnSimPinEventData((SystemSettings::DataModel::MbnSimPinEventData *)&v16);
  TracingInternal::AutoStackDepth::~AutoStackDepth((TracingInternal::AutoStackDepth *)v15);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v13);
  return (unsigned int)InterfaceGuid;
}
