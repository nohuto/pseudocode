/*
 * XREFs of ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x1802184D0
 * Callers:
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x180216984 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 *     ?_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x180217B28 (-_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z.c)
 *     ?_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x180217D68 (-_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z.c)
 *     ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x180217EB8 (-_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 *     ?_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z @ 0x180218330 (-_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z.c)
 *     ?_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@@Z @ 0x1802186BC (-_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x180219114 (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAU_INTERFACE_PROPERTIES@@AEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x180219684 (-_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAU_INTERFACE_PROPERTIES@@AE.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800231F8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@UCriticalSectionTraits@HandleTrai.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 *     ?erase@?$list@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UWCM_LISTENER_EVENT@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UWCM_LISTENER_EVENT@@@std@@@std@@@2@@Z @ 0x180219E0C (-erase@-$list@UWCM_LISTENER_EVENT@@V-$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAA-AV-$_List_.c)
 *     ?push_back@?$list@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAAXAEBUWCM_LISTENER_EVENT@@@Z @ 0x180219F44 (-push_back@-$list@UWCM_LISTENER_EVENT@@V-$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAAXAEBUWC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_QueueEvent(__int64 a1, int a2, __int128 *a3, int a4)
{
  __int64 v4; // rdi
  signed int v5; // esi
  wil *v6; // rcx
  signed int LastError; // eax
  int v8; // eax
  signed int v10; // [rsp+40h] [rbp-48h]
  _BYTE v11[8]; // [rsp+50h] [rbp-38h] BYREF
  int v12; // [rsp+58h] [rbp-30h] BYREF
  __int128 v13; // [rsp+5Ch] [rbp-2Ch]
  int v14; // [rsp+6Ch] [rbp-1Ch]
  _RTL_CRITICAL_SECTION *v17; // [rsp+A0h] [rbp+18h] BYREF

  v4 = a1;
  v5 = 0;
  v12 = a2;
  v13 = *a3;
  v14 = a4;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v17, (_RTL_CRITICAL_SECTION *)(a1 + 144));
  if ( !*(_BYTE *)(v4 + 224) )
  {
    try
    {
      ResetEvent(*(HANDLE *)(v4 + 216));
      std::list<WCM_LISTENER_EVENT>::push_back(v4 + 200, &v12);
      if ( !*(_BYTE *)(v4 + 225) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
        if ( (unsigned int)SHQueueUserWorkItem(CWcmListener::s_ProcessEvent, v4, 0LL, 0LL, 0LL, 0LL, 16) )
        {
          *(_BYTE *)(v4 + 225) = 1;
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
          LastError = GetLastError();
          v5 = LastError;
          if ( LastError > 0 )
            v5 = (unsigned __int16)LastError | 0x80070000;
          std::list<WCM_LISTENER_EVENT>::erase(v4 + 200, v11, *(_QWORD *)(*(_QWORD *)(v4 + 200) + 8LL));
          v6 = (wil *)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x85u, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v5);
        }
      }
    }
    catch ( ... )
    {
      v8 = wil::ResultFromCaughtException(v6);
      v10 = v8;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x86u, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v8);
      v4 = a1;
      v5 = v10;
    }
    if ( v5 < 0 && !*(_QWORD *)(v4 + 208) )
      SetEvent(*(HANDLE *)(v4 + 216));
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v17);
}
