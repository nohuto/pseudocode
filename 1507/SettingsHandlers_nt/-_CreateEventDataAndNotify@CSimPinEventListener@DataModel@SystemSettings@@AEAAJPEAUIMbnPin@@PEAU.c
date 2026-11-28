/*
 * XREFs of ?_CreateEventDataAndNotify@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@W4MbnSimPinEventType@23@JK@Z @ 0x1800B1300
 * Callers:
 *     ?OnChangeComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@KJ@Z @ 0x1800AF550 (-OnChangeComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_I.c)
 *     ?OnDisableComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@KJ@Z @ 0x1800AF760 (-OnDisableComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_.c)
 *     ?OnEnableComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@KJ@Z @ 0x1800AF970 (-OnEnableComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_I.c)
 *     ?OnEnterComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@KJ@Z @ 0x1800AFB80 (-OnEnterComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_IN.c)
 *     ?OnGetPinStateComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPinManager@@UMBN_PIN_INFO@@KJ@Z @ 0x1800AFD90 (-OnGetPinStateComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPinManager@@U.c)
 *     ?OnUnblockComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@KJ@Z @ 0x1800B0EF0 (-OnUnblockComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1AutoStackDepth@TracingInternal@@QEAA@XZ @ 0x180018694 (--1AutoStackDepth@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??1MbnSimPinEventData@DataModel@SystemSettings@@QEAA@XZ @ 0x180078D44 (--1MbnSimPinEventData@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Notify@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBUMbnSimPinEventData@23@@Z @ 0x1800AF520 (-Notify@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettin.c)
 *     ?_GetInterfaceGuid@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAU_GUID@@@Z @ 0x1800B1690 (-_GetInterfaceGuid@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAU_GUID@@@.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801FB62C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CSimPinEventListener::_CreateEventDataAndNotify(
        SystemSettings::DataModel::CSimPinEventListener *a1,
        struct IMbnPin *a2,
        __int64 *a3,
        int a4,
        int a5,
        int a6)
{
  int *Value; // rdi
  unsigned int v11; // ecx
  int InterfaceGuid; // ebx
  RTL_SRWLOCK *v13; // rcx
  unsigned int v14; // edx
  __int64 v15; // rsi
  int v17; // [rsp+28h] [rbp-71h]
  __int64 v18; // [rsp+30h] [rbp-69h] BYREF
  __int64 v19; // [rsp+38h] [rbp-61h] BYREF
  int TlsValue; // [rsp+40h] [rbp-59h] BYREF
  _QWORD v21[2]; // [rsp+48h] [rbp-51h] BYREF
  int v22; // [rsp+58h] [rbp-41h] BYREF
  _BYTE v23[4]; // [rsp+5Ch] [rbp-3Dh] BYREF
  struct _GUID v24; // [rsp+60h] [rbp-39h] BYREF
  __int64 v25; // [rsp+70h] [rbp-29h]
  int v26; // [rsp+78h] [rbp-21h]
  __int64 v27; // [rsp+80h] [rbp-19h]
  int v28; // [rsp+88h] [rbp-11h]
  int v29; // [rsp+8Ch] [rbp-Dh]

  v21[1] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v18) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v18) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v21[0] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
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
        0x20u,
        &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids,
        &asc_180272090[479LL - v11],
        a1);
  }
  v27 = 0LL;
  v22 = a4;
  v29 = a5;
  v25 = *a3;
  v26 = *((_DWORD *)a3 + 2);
  v28 = a6;
  if ( a2 )
  {
    v19 = (__int64)a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v19);
    v19 = v27;
    v27 = (__int64)a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  }
  InterfaceGuid = SystemSettings::DataModel::CSimPinEventListener::_GetInterfaceGuid(a1, a2, &v24);
  if ( InterfaceGuid >= 0 )
  {
    InterfaceGuid = ((__int64 (__fastcall *)(struct IMbnPin *, _BYTE *))a2->lpVtbl->get_PinMode)(a2, v23);
    if ( InterfaceGuid >= 0 )
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::Notify(
        v13,
        (__int64)&v22);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    v17 = InterfaceGuid;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x21u,
      &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids,
      &asc_180272090[v15],
      a1,
      v17,
      v18);
  }
  SystemSettings::DataModel::MbnSimPinEventData::~MbnSimPinEventData((SystemSettings::DataModel::MbnSimPinEventData *)&v22);
  TracingInternal::AutoStackDepth::~AutoStackDepth((TracingInternal::AutoStackDepth *)v21);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v18);
  return (unsigned int)InterfaceGuid;
}
