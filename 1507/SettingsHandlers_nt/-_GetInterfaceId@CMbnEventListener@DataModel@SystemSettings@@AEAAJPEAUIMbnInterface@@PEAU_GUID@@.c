/*
 * XREFs of ?_GetInterfaceId@CMbnEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnInterface@@PEAU_GUID@@@Z @ 0x1800B1AA0
 * Callers:
 *     ?_CreateEventDataAndNotify@CMbnEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnInterface@@W4MbnEventType@23@JK@Z @ 0x1800B1154 (-_CreateEventDataAndNotify@CMbnEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnInterface@@W.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CMbnEventListener::_GetInterfaceId(
        SystemSettings::DataModel::CMbnEventListener *this,
        struct IMbnInterface *a2,
        struct _GUID *a3)
{
  int *Value; // rdi
  unsigned int v7; // ecx
  HRESULT v8; // ebx
  unsigned int v9; // edx
  __int64 v10; // rsi
  HRESULT v12; // [rsp+28h] [rbp-50h]
  DWORD v13; // [rsp+88h] [rbp+10h] BYREF
  LPCOLESTR lpsz; // [rsp+90h] [rbp+18h] BYREF
  int TlsValue; // [rsp+98h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Fu,
        &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Fu,
        &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids,
        &asc_180272090[479LL - v7],
        this);
  }
  *a3 = GUID_NULL;
  lpsz = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IMbnInterface *, LPCOLESTR *))a2->lpVtbl->get_InterfaceID)(a2, &lpsz);
  if ( v8 >= 0 )
    v8 = CLSIDFromString(lpsz, a3);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v12 = v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x30u,
      &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids,
      &asc_180272090[v10],
      this,
      v12,
      -2LL,
      Value);
  }
  SysFreeString((BSTR)lpsz);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return (unsigned int)v8;
}
