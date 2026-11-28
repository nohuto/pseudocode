/*
 * XREFs of ?OnInterfaceRemoval@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800AD780
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sq_guid_ @ 0x18009A024 (WPP_SF_sq_guid_.c)
 *     ?GetNextValue@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAAEAUWCM_INTERFACE_PROPERTIES@@AEAPEAU__POSITION@@@Z @ 0x1800ACB50 (-GetNextValue@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_M.c)
 *     ?GetStartPosition@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEBAPEAU__POSITION@@XZ @ 0x1800ACC30 (-GetStartPosition@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_W.c)
 *     ?Notify@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBUListenerCallbackEventData@23@@Z @ 0x1800AD118 (-Notify@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Syste.c)
 *     ?RemoveKey@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAA_NAEBW4_WCM_MEDIA_TYPE@@@Z @ 0x1800AE308 (-RemoveKey@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDI.c)
 *     ?_UpdateforMediaType@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AEEEC (-_UpdateforMediaType@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NW4_WCM_MEDIA_TYPE@@P.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CConnectionWcmListener::OnInterfaceRemoval(
        SystemSettings::DataModel::CConnectionWcmListener *this,
        const struct _GUID *a2)
{
  __int64 *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  PVOID *v7; // r10
  _OWORD *NextValue; // rax
  _OWORD *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // esi
  RTL_SRWLOCK *v13; // rcx
  unsigned int v14; // ecx
  DWORD v15; // [rsp+38h] [rbp-D0h] BYREF
  __int64 TlsValue; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v17[3]; // [rsp+48h] [rbp-C0h] BYREF
  int v18; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD v19[146]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v20[2]; // [rsp+2B8h] [rbp+1B0h] BYREF
  _DWORD v21[144]; // [rsp+2C8h] [rbp+1C0h] BYREF

  v17[1] = -2LL;
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17[2] = (__int64)Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *(_DWORD *)Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sq_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
      &asc_1802DE6B0[v6],
      (_BYTE)this + 88,
      (__int64)a2);
  }
  v17[0] = ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::GetStartPosition((__int64 *)this + 8);
  if ( v17[0] )
  {
    while ( 1 )
    {
      NextValue = (_OWORD *)ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::GetNextValue(
                              (__int64)this + 64,
                              v17);
      v9 = v20;
      v10 = 4LL;
      do
      {
        *v9 = *NextValue;
        v9[1] = NextValue[1];
        v9[2] = NextValue[2];
        v9[3] = NextValue[3];
        v9[4] = NextValue[4];
        v9[5] = NextValue[5];
        v9[6] = NextValue[6];
        v9 += 8;
        *(v9 - 1) = NextValue[7];
        NextValue += 8;
        --v10;
      }
      while ( v10 );
      *v9 = *NextValue;
      v9[1] = NextValue[1];
      v9[2] = NextValue[2];
      v9[3] = NextValue[3];
      *((_QWORD *)v9 + 8) = *((_QWORD *)NextValue + 8);
      v11 = v20[0] - *(_QWORD *)&a2->Data1;
      if ( v20[0] == *(_QWORD *)&a2->Data1 )
        v11 = v20[1] - *(_QWORD *)a2->Data4;
      if ( !v11 )
        break;
      if ( !v17[0] )
        goto LABEL_23;
    }
    ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::RemoveKey(
      (char *)this + 64,
      v21);
    memset_0(&v18, 0, 0x250uLL);
    v12 = v21[0];
    if ( (unsigned __int8)SystemSettings::DataModel::CConnectionWcmListener::_UpdateforMediaType(
                            (char *)this - 168,
                            v21[0],
                            v19) )
    {
      v18 = 2;
    }
    else
    {
      v19[4] = v12;
      v18 = 1;
    }
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Notify(
      v13,
      (__int64)&v18);
LABEL_23:
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v7 != &WPP_GLOBAL_Control && *((char *)v7 + 28) < 0 )
  {
    v14 = 5 * *(_DWORD *)Value;
    if ( v14 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v7[2],
        0xDu,
        &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 168);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v7[2],
        0xDu,
        &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
        &asc_1802DE6B0[479LL - v14],
        (char *)this - 168);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
}
