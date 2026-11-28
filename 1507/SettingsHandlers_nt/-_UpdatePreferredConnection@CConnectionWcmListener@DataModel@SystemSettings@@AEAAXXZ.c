/*
 * XREFs of ?_UpdatePreferredConnection@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXXZ @ 0x1800AEBD8
 * Callers:
 *     ?OnSingletonInit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAJXZ @ 0x1800ADC30 (-OnSingletonInit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     ?SetAt@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAPEAU__POSITION@@AEBW4_WCM_MEDIA_TYPE@@AEBUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AE3B0 (-SetAt@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_TY.c)
 *     ?_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AE608 (-_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROP.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CConnectionWcmListener::_UpdatePreferredConnection(
        SystemSettings::DataModel::CConnectionWcmListener *this)
{
  SystemSettings::DataModel::CConnectionWcmListener *v1; // r15
  int *Value; // rsi
  PVOID *v3; // rcx
  unsigned int v4; // edx
  __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // rax
  SystemSettings::DataModel::CConnectionWcmListener *v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // [rsp+20h] [rbp-2E8h]
  DWORD v13; // [rsp+30h] [rbp-2D8h] BYREF
  int *p_TlsValue; // [rsp+38h] [rbp-2D0h]
  int TlsValue; // [rsp+40h] [rbp-2C8h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+48h] [rbp-2C0h] BYREF
  SystemSettings::DataModel::CConnectionWcmListener *v17; // [rsp+50h] [rbp-2B8h]
  int *v18; // [rsp+58h] [rbp-2B0h]
  ATL::CAtlException *v19[2]; // [rsp+60h] [rbp-2A8h] BYREF
  _QWORD v20[2]; // [rsp+70h] [rbp-298h] BYREF
  struct _GUID v21; // [rsp+80h] [rbp-288h] BYREF
  unsigned int v22[144]; // [rsp+90h] [rbp-278h] BYREF

  v19[1] = (ATL::CAtlException *)-2LL;
  v1 = this;
  v17 = this;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v18 = Value;
  if ( Value )
    ++*Value;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      v5 = 0LL;
    else
      v5 = 479LL - v4;
    WPP_SF_sq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Au,
      &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
      &asc_1802DE6B0[v5],
      v1);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  v6 = *((_QWORD *)v1 + 23);
  if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v6 + 56LL))(*((_QWORD *)v1 + 23), v20);
    v7 = v20[0] - *(_QWORD *)&GUID_NULL.Data1;
    if ( v20[0] == *(_QWORD *)&GUID_NULL.Data1 )
      v7 = v20[1] - *(_QWORD *)GUID_NULL.Data4;
    if ( v7
      && (*(int (__fastcall **)(_QWORD, _QWORD *, struct _GUID *))(**((_QWORD **)v1 + 23) + 80LL))(
           *((_QWORD *)v1 + 23),
           v20,
           &v21) >= 0 )
    {
      SystemSettings::DataModel::CConnectionWcmListener::_SetConnectionName(v8, &v21);
      Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)v1 + 192, (__int64)&v16);
      try
      {
        ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::SetAt(
          (__int64)v1 + 232,
          v22,
          &v21);
      }
      catch ( ATL::CAtlException *v19 )
      {
        if ( *(int *)v19[0] < 0
          && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          v10 = (unsigned int)(5 * (*p_TlsValue + 1));
          if ( (unsigned int)v10 > 0x1E1 )
            v11 = 0LL;
          else
            v11 = 479 - v10;
          v12 = *(_DWORD *)v19[0];
          WPP_SF_sD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Bu,
            &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
            &asc_1802DE6B0[v11],
            v12);
        }
        Value = p_TlsValue;
        v1 = v17;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v16);
    }
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v3[2],
        0x1Cu,
        &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v1);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v3[2],
        0x1Cu,
        &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
        &asc_1802DE6B0[479LL - v9],
        v1);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
}
