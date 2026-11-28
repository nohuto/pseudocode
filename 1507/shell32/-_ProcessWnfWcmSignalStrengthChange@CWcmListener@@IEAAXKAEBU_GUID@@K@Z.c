/*
 * XREFs of ?_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z @ 0x1805D891C
 * Callers:
 *     ?_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x18009F6CC (-_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z.c)
 * Callees:
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x18009F38C (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800A0F0C (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800A1254 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@UCriticalSectionTraits@HandleTrai.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF__guid_ @ 0x180346834 (WPP_SF__guid_.c)
 *     WPP_SF__guid_DD @ 0x1805D8FB8 (WPP_SF__guid_DD.c)
 *     ?CalcSignalStrength@@YA?AW4_WIRELESS_SIGNAL_STRENGTH@@W4_WCM_MEDIA_TYPE@@K@Z @ 0x1805D9170 (-CalcSignalStrength@@YA-AW4_WIRELESS_SIGNAL_STRENGTH@@W4_WCM_MEDIA_TYPE@@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_ProcessWnfWcmSignalStrengthChange(
        CWcmListener *this,
        int a2,
        const struct _GUID *a3,
        unsigned int a4)
{
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // r8
  int v10; // edi
  __int64 v11; // rcx
  _RTL_CRITICAL_SECTION *v12[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v12[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF__guid_DD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 117LL, a3, a3, a2, a4);
  Microsoft::WRL::Wrappers::CriticalSection::Lock(v12, (_RTL_CRITICAL_SECTION *)((char *)this + 144));
  std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::find(
    (__int64 *)this + 23,
    &v13,
    a3);
  v7 = v13;
  if ( v13 != *((_QWORD *)this + 23) )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
      WPP_SF__guid_(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x76u,
        (__int64)&WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
        (__int64)a3);
    v8 = CalcSignalStrength(*(unsigned int *)(v7 + 56), a4);
    v10 = v8;
    if ( *(_DWORD *)(v7 + 104) != v8 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
        WPP_SF__guid_DD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 119LL, v9, a3, *(_DWORD *)(v7 + 104), v8);
      *(_DWORD *)(v7 + 104) = v10;
      CWcmListener::_QueueEvent((__int64)this, 1, (__int128 *)&GUID_NULL, 0);
    }
    goto LABEL_16;
  }
  v11 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_20;
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
  {
    WPP_SF__guid_(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x78u,
      (__int64)&WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
      (__int64)a3);
LABEL_16:
    v11 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v11 != &WPP_GLOBAL_Control && (*(_BYTE *)(v11 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v11 + 16), 0x79u, (__int64)&WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
LABEL_20:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v12);
}
