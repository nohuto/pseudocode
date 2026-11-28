/*
 * XREFs of ?_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x180217B28
 * Callers:
 *     ?_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x1802197B8 (-_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z.c)
 * Callees:
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800231F8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@UCriticalSectionTraits@HandleTrai.c)
 *     WPP_SF_ @ 0x180034AA0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x1802184D0 (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ?_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAU_INTERFACE_PROPERTIES@@AEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x180219684 (-_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAU_INTERFACE_PROPERTIES@@AE.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180219E6C (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator.c)
 *     WPP_SF__guid_ @ 0x18021A434 (WPP_SF__guid_.c)
 *     WPP_SF__guid_d @ 0x18021A628 (WPP_SF__guid_d_ea_18021A628.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_ProcessTetheringNotification(
        CWcmListener *this,
        const struct _TETHERING_AP_NOTIFICATION_DATA *a2)
{
  PVOID *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  PVOID *v8; // rcx
  __int64 v9; // [rsp+70h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+78h] [rbp+10h] BYREF

  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Au, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
      v4 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v4 != &WPP_GLOBAL_Control )
    {
      if ( (*((_BYTE *)v4 + 28) & 4) != 0 )
      {
        WPP_SF__guid_(v4[2], 123LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, (char *)a2 + 24);
        v4 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( v4 != &WPP_GLOBAL_Control )
      {
        if ( (*((_BYTE *)v4 + 28) & 4) != 0 )
        {
          WPP_SF_D((TRACEHANDLE)v4[2], 0x7Cu, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, *(_DWORD *)a2);
          v4 = (PVOID *)WPP_GLOBAL_Control;
        }
        if ( v4 != &WPP_GLOBAL_Control )
        {
          if ( (*((_BYTE *)v4 + 28) & 4) != 0 )
          {
            WPP_SF_D((TRACEHANDLE)v4[2], 0x7Du, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, *((_DWORD *)a2 + 2));
            v4 = (PVOID *)WPP_GLOBAL_Control;
          }
          if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 4) != 0 )
            WPP_SF_D((TRACEHANDLE)v4[2], 0x7Eu, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, *((_DWORD *)a2 + 4));
        }
      }
    }
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v10, (_RTL_CRITICAL_SECTION *)((char *)this + 144));
  std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::find(
    (char *)this + 184,
    &v9,
    (char *)a2 + 24);
  v5 = v9;
  if ( v9 != *((_QWORD *)this + 23) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      WPP_SF__guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        127LL,
        &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
        (char *)a2 + 24);
    CWcmListener::_UpdateTetheringPartOfNetworkInterfaceMapEntry(this, (struct _INTERFACE_PROPERTIES *)(v5 + 48), a2);
    if ( *((_DWORD *)a2 + 11) )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF__guid_d(*((_QWORD *)WPP_GLOBAL_Control + 2), v6, v7, (char *)a2 + 24, *((_DWORD *)a2 + 10));
      CWcmListener::_QueueEvent(this, 5LL, (char *)a2 + 24);
    }
    CWcmListener::_QueueEvent(this, 1LL, &GUID_NULL);
    goto LABEL_29;
  }
  v8 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_33;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    WPP_SF__guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      129LL,
      &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
      (char *)a2 + 24);
LABEL_29:
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 4) != 0 )
    WPP_SF_((TRACEHANDLE)v8[2], 0x82u, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
LABEL_33:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v10);
}
