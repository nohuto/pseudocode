/*
 * XREFs of ?OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800AD2E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sq_guid_ @ 0x18009A024 (WPP_SF_sq_guid_.c)
 *     ?GetNextValue@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAAEAUWCM_INTERFACE_PROPERTIES@@AEAPEAU__POSITION@@@Z @ 0x1800ACB50 (-GetNextValue@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_M.c)
 *     ?GetStartPosition@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEBAPEAU__POSITION@@XZ @ 0x1800ACC30 (-GetStartPosition@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_W.c)
 *     ?Notify@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBUListenerCallbackEventData@23@@Z @ 0x1800AD118 (-Notify@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Syste.c)
 *     ?RemoveKey@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAA_NAEBW4_WCM_MEDIA_TYPE@@@Z @ 0x1800AE308 (-RemoveKey@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDI.c)
 *     ?SetAt@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAPEAU__POSITION@@AEBW4_WCM_MEDIA_TYPE@@AEBUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AE3B0 (-SetAt@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_TY.c)
 *     ?_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AE608 (-_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROP.c)
 *     ?_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AE738 (-_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CConnectionWcmListener::OnInterfaceChange(
        SystemSettings::DataModel::CConnectionWcmListener *this,
        const struct _GUID *a2)
{
  const struct _GUID *v2; // r12
  SystemSettings::DataModel::CConnectionWcmListener *v3; // r15
  int *Value; // rsi
  int *v5; // rbx
  PVOID *v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // rdx
  __int64 v9; // r13
  SystemSettings::DataModel::CConnectionWcmListener *v10; // rcx
  char v11; // di
  _QWORD *v12; // rcx
  _OWORD *NextValue; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  unsigned int v16; // edx
  __int64 v17; // rdx
  unsigned int v18; // edx
  __int64 v19; // rax
  __int64 v20; // rcx
  char v21[8]; // [rsp+20h] [rbp-538h]
  DWORD v22; // [rsp+34h] [rbp-524h] BYREF
  int *p_TlsValue; // [rsp+38h] [rbp-520h]
  int TlsValue; // [rsp+40h] [rbp-518h] BYREF
  __int64 StartPosition; // [rsp+48h] [rbp-510h] BYREF
  SystemSettings::DataModel::CConnectionWcmListener *v26; // [rsp+50h] [rbp-508h]
  const struct _GUID *v27; // [rsp+58h] [rbp-500h]
  int *v28; // [rsp+60h] [rbp-4F8h]
  _RTL_CRITICAL_SECTION *v29[2]; // [rsp+68h] [rbp-4F0h] BYREF
  ATL::CAtlException *v30; // [rsp+78h] [rbp-4E0h] BYREF
  int v31; // [rsp+80h] [rbp-4D8h] BYREF
  _BYTE v32[16]; // [rsp+88h] [rbp-4D0h] BYREF
  _DWORD v33[142]; // [rsp+98h] [rbp-4C0h] BYREF
  _QWORD v34[2]; // [rsp+2D0h] [rbp-288h] BYREF
  _DWORD v35[144]; // [rsp+2E0h] [rbp-278h] BYREF

  v29[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v2 = a2;
  v3 = this;
  v26 = this;
  v27 = a2;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  v22 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    v22 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v5 = Value;
  v28 = Value;
  if ( Value )
    ++*Value;
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sq_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
      &asc_1802DE6B0[v8],
      (_BYTE)v3 + 88,
      (__int64)v2);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  v9 = *((_QWORD *)v3 + 2);
  if ( v9 )
  {
    if ( (*(int (__fastcall **)(_QWORD, const struct _GUID *, _BYTE *))(*(_QWORD *)v9 + 80LL))(
           *((_QWORD *)v3 + 2),
           v2,
           v32) >= 0 )
    {
      SystemSettings::DataModel::CConnectionWcmListener::_SetConnectionName(v10, (struct WCM_INTERFACE_PROPERTIES *)v32);
      v11 = 0;
      Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)v3 + 24, (__int64)v29);
      StartPosition = ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::GetStartPosition((__int64 *)v3 + 8);
      while ( StartPosition )
      {
        NextValue = (_OWORD *)ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::GetNextValue(
                                (__int64)v3 + 64,
                                &StartPosition);
        v12 = v34;
        v14 = 4LL;
        do
        {
          *(_OWORD *)v12 = *NextValue;
          *((_OWORD *)v12 + 1) = NextValue[1];
          *((_OWORD *)v12 + 2) = NextValue[2];
          *((_OWORD *)v12 + 3) = NextValue[3];
          *((_OWORD *)v12 + 4) = NextValue[4];
          *((_OWORD *)v12 + 5) = NextValue[5];
          *((_OWORD *)v12 + 6) = NextValue[6];
          v12 += 16;
          *((_OWORD *)v12 - 1) = NextValue[7];
          NextValue += 8;
          --v14;
        }
        while ( v14 );
        *(_OWORD *)v12 = *NextValue;
        *((_OWORD *)v12 + 1) = NextValue[1];
        *((_OWORD *)v12 + 2) = NextValue[2];
        *((_OWORD *)v12 + 3) = NextValue[3];
        v12[8] = *((_QWORD *)NextValue + 8);
        v15 = v34[0] - *(_QWORD *)&v2->Data1;
        if ( v34[0] == *(_QWORD *)&v2->Data1 )
          v15 = v34[1] - *(_QWORD *)v2->Data4;
        if ( !v15 )
        {
          if ( v35[0] != v33[0] )
            ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::RemoveKey(
              (char *)v3 + 64,
              v35);
          try
          {
            ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::SetAt(
              (char *)v3 + 64,
              v33,
              v32);
            v11 = 1;
          }
          catch ( ATL::CAtlException *v30 )
          {
            if ( *(int *)v30 < 0
              && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            {
              v19 = (unsigned int)(5 * (*p_TlsValue + 1));
              if ( (unsigned int)v19 > 0x1E1 )
                v20 = 0LL;
              else
                v20 = 479 - v19;
              *(_DWORD *)v21 = *(_DWORD *)v30;
              WPP_SF_sD(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xFu,
                &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
                &asc_1802DE6B0[v20],
                *(_QWORD *)v21);
            }
            Value = p_TlsValue;
            v5 = v28;
            v11 = 1;
            v3 = v26;
            v2 = v27;
            continue;
          }
        }
      }
      if ( v11
        || SystemSettings::DataModel::CConnectionWcmListener::_UpdateMap(
             (SystemSettings::DataModel::CConnectionWcmListener *)((char *)v3 - 168),
             v2,
             (struct WCM_INTERFACE_PROPERTIES *)v32) )
      {
        v31 = 2;
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Notify(
          (RTL_SRWLOCK *)v12,
          (__int64)&v31);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v29);
      v6 = (PVOID *)WPP_GLOBAL_Control;
      goto LABEL_33;
    }
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v6 == &WPP_GLOBAL_Control )
    goto LABEL_38;
  if ( (*((_BYTE *)v6 + 28) & 8) != 0 )
  {
    v16 = 5 * (*Value + 1);
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    WPP_SF_s((TRACEHANDLE)v6[2], 0x10u, &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids, &asc_1802DE6B0[v17]);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_33:
  if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v18 = 5 * *Value;
    if ( v18 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v6[2],
        0x11u,
        &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)v3 - 168);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v6[2],
        0x11u,
        &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
        &asc_1802DE6B0[479LL - v18],
        (char *)v3 - 168);
  }
LABEL_38:
  if ( v5 )
    --*v5;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v22);
}
