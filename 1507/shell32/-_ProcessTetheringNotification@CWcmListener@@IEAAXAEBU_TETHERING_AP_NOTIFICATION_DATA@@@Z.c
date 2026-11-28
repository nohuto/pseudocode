/*
 * XREFs of ?_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x1805D86D4
 * Callers:
 *     ?_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x18009F6CC (-_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z.c)
 * Callees:
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x18009F38C (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800A0F0C (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800A1254 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@UCriticalSectionTraits@HandleTrai.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     WPP_SF__guid_ @ 0x180346834 (WPP_SF__guid_.c)
 *     WPP_SF__guid_d @ 0x1803697A8 (WPP_SF__guid_d.c)
 *     ?_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAU_INTERFACE_PROPERTIES@@AEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x1805D8C34 (-_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAU_INTERFACE_PROPERTIES@@AE.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_ProcessTetheringNotification(
        CWcmListener *this,
        const struct _TETHERING_AP_NOTIFICATION_DATA *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // [rsp+70h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+78h] [rbp+10h] BYREF

  v4 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x7Au, (__int64)&WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
      v4 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control )
    {
      if ( (*(_BYTE *)(v4 + 28) & 4) != 0 )
      {
        WPP_SF__guid_(
          *(_QWORD *)(v4 + 16),
          0x7Bu,
          (__int64)&WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
          (__int64)a2 + 24);
        v4 = WPP_GLOBAL_Control;
      }
      if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control )
      {
        if ( (*(_BYTE *)(v4 + 28) & 4) != 0 )
        {
          WPP_SF_d(
            *(_QWORD *)(v4 + 16),
            0x7Cu,
            (__int64)&WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
            *(_DWORD *)a2);
          v4 = WPP_GLOBAL_Control;
        }
        if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control )
        {
          if ( (*(_BYTE *)(v4 + 28) & 4) != 0 )
          {
            WPP_SF_d(
              *(_QWORD *)(v4 + 16),
              0x7Du,
              (__int64)&WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
              *((_DWORD *)a2 + 2));
            v4 = WPP_GLOBAL_Control;
          }
          if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && (*(_BYTE *)(v4 + 28) & 4) != 0 )
            WPP_SF_d(
              *(_QWORD *)(v4 + 16),
              0x7Eu,
              (__int64)&WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
              *((_DWORD *)a2 + 4));
        }
      }
    }
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v8, (_RTL_CRITICAL_SECTION *)((char *)this + 144));
  std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::find(
    (__int64 *)this + 23,
    &v7,
    (char *)a2 + 24);
  v5 = v7;
  if ( v7 != *((_QWORD *)this + 23) )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
      WPP_SF__guid_(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x7Fu,
        (__int64)&WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
        (__int64)a2 + 24);
    CWcmListener::_UpdateTetheringPartOfNetworkInterfaceMapEntry(this, (struct _INTERFACE_PROPERTIES *)(v5 + 48), a2);
    if ( *((_DWORD *)a2 + 11) )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
        WPP_SF__guid_d(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x80u,
          (__int64)&WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
          (__int64)a2 + 24);
      CWcmListener::_QueueEvent((__int64)this, 5, (__int128 *)((char *)a2 + 24), *((_DWORD *)a2 + 10));
    }
    CWcmListener::_QueueEvent((__int64)this, 1, (__int128 *)&GUID_NULL, 0);
    goto LABEL_29;
  }
  v6 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_33;
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
  {
    WPP_SF__guid_(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x81u,
      (__int64)&WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
      (__int64)a2 + 24);
LABEL_29:
    v6 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v6 + 16), 0x82u, (__int64)&WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
LABEL_33:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
}
