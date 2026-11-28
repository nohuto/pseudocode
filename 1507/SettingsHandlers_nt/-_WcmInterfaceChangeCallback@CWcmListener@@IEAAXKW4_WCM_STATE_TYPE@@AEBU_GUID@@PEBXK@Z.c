/*
 * XREFs of ?_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x1802197B8
 * Callers:
 *     ?_DeliverWnfNotificationsForWcmInterfaceChange@CWcmListener@@IEAAXXZ @ 0x18021702C (-_DeliverWnfNotificationsForWcmInterfaceChange@CWcmListener@@IEAAXXZ.c)
 * Callees:
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800231F8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@UCriticalSectionTraits@HandleTrai.c)
 *     WPP_SF_ @ 0x180034AA0 (WPP_SF_.c)
 *     ?_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x180217B28 (-_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z.c)
 *     ?_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x180217D68 (-_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z.c)
 *     ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x180217EB8 (-_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 *     ?_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z @ 0x180218330 (-_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_WcmInterfaceChangeCallback(
        __int64 a1,
        unsigned int a2,
        int a3,
        const struct _GUID *a4,
        struct _TETHERING_AP_NOTIFICATION_DATA *a5,
        unsigned int a6)
{
  char v10; // bl
  int v11; // edi
  int v12; // edi
  int v13; // edi
  PVOID *v14; // rcx
  USHORT v15; // dx
  _RTL_CRITICAL_SECTION *v16; // [rsp+60h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x52u, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v16, (_RTL_CRITICAL_SECTION *)(a1 + 144));
  v10 = *(_BYTE *)(a1 + 224);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v16);
  if ( !v10 )
  {
    v11 = a3 - 1;
    if ( !v11 )
    {
      v14 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x53u, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
        v14 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( a6 < 0x3C )
        goto LABEL_38;
      CWcmListener::_ProcessWnfWcmInterfaceListChange((CWcmListener *)a1, a2, a5);
      goto LABEL_37;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      v14 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x54u, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
        v14 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( a6 != 604 )
        goto LABEL_38;
      CWcmListener::_ProcessWnfWcmInterfaceDetailChange((CWcmListener *)a1, a2, a5);
      goto LABEL_37;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      v14 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x55u, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
        v14 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( a6 != 4 )
        goto LABEL_38;
      CWcmListener::_ProcessWnfWcmSignalStrengthChange((CWcmListener *)a1, a2, a4, *(_DWORD *)a5);
      goto LABEL_37;
    }
    if ( v13 == 1 )
    {
      v14 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x56u, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
        v14 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( a6 != 48 )
        goto LABEL_15;
      CWcmListener::_ProcessTetheringNotification((CWcmListener *)a1, a5);
    }
    v14 = (PVOID *)WPP_GLOBAL_Control;
LABEL_15:
    if ( v14 == &WPP_GLOBAL_Control )
      return;
    if ( (*((_BYTE *)v14 + 28) & 1) == 0 )
      goto LABEL_38;
    v15 = 87;
    goto LABEL_36;
  }
  v14 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    v15 = 88;
LABEL_36:
    WPP_SF_((TRACEHANDLE)v14[2], v15, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
LABEL_37:
    v14 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_38:
  if ( v14 != &WPP_GLOBAL_Control && (*((_BYTE *)v14 + 28) & 4) != 0 )
    WPP_SF_((TRACEHANDLE)v14[2], 0x59u, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
}
