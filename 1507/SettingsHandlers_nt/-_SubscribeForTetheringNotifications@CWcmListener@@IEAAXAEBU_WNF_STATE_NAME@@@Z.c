/*
 * XREFs of ?_SubscribeForTetheringNotifications@CWcmListener@@IEAAXAEBU_WNF_STATE_NAME@@@Z @ 0x180218858
 * Callers:
 *     ?_ProcessNamedPayloadsInInterfaceList@CWcmListener@@IEAAXAEBU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x1802179A0 (-_ProcessNamedPayloadsInInterfaceList@CWcmListener@@IEAAXAEBU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 * Callees:
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800231F8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@UCriticalSectionTraits@HandleTrai.c)
 *     WPP_SF_ @ 0x180034AA0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 *     ?_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z @ 0x1802189C4 (-_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z.c)
 *     WPP_SF_DD @ 0x18021A6C0 (WPP_SF_DD_ea_18021A6C0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_SubscribeForTetheringNotifications(
        CWcmListener *this,
        const struct _WNF_STATE_NAME *a2,
        __int64 a3)
{
  __int64 v5; // r8
  PVOID *v6; // rcx
  CWcmListener *v7; // rcx
  int v8; // eax
  _RTL_CRITICAL_SECTION *v9; // [rsp+50h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 106LL, a3, a2->Data[0], a2->Data[1]);
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v9, (_RTL_CRITICAL_SECTION *)((char *)this + 144));
  if ( !*((_QWORD *)this + 38) )
  {
    v7 = (CWcmListener *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 108LL, v5, a2->Data[0], a2->Data[1]);
    *((_QWORD *)this + 34) = this;
    *((_DWORD *)this + 70) = 4;
    *(struct _WNF_STATE_NAME *)((char *)this + 316) = *a2;
    v8 = CWcmListener::_SubscribeWnf(v7, (CWcmListener *)((char *)this + 272));
    if ( v8 < 0 )
    {
      v6 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_19;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_16;
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Du, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v8);
    }
    goto LABEL_15;
  }
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_19;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Bu, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
LABEL_15:
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_16:
  if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 4) != 0 )
    WPP_SF_((TRACEHANDLE)v6[2], 0x6Eu, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
LABEL_19:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v9);
}
