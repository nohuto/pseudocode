/*
 * XREFs of ?_SubscribeForTetheringNotifications@CWcmListener@@IEAAXAEBU_WNF_STATE_NAME@@@Z @ 0x1805D8ABC
 * Callers:
 *     ?_ProcessNamedPayloadsInInterfaceList@CWcmListener@@IEAAXAEBU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x18009F5FC (-_ProcessNamedPayloadsInInterfaceList@CWcmListener@@IEAAXAEBU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 * Callees:
 *     ?_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z @ 0x18009FBB8 (-_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800A1254 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@UCriticalSectionTraits@HandleTrai.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_dD @ 0x180200FA8 (WPP_SF_dD.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_SubscribeForTetheringNotifications(CWcmListener *this, const struct _WNF_STATE_NAME *a2)
{
  int v4; // r8d
  __int64 v5; // rcx
  CWcmListener *v6; // rcx
  int v7; // eax
  _RTL_CRITICAL_SECTION *v8; // [rsp+50h] [rbp+8h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_dD(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x6Au,
      (__int64)&WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
      a2->Data[0]);
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v8, (_RTL_CRITICAL_SECTION *)((char *)this + 144));
  if ( !*((_QWORD *)this + 38) )
  {
    v6 = (CWcmListener *)WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
      WPP_SF_dD(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x6Cu,
        (__int64)&WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
        a2->Data[0]);
    *((_QWORD *)this + 34) = this;
    *((_DWORD *)this + 70) = 4;
    *(struct _WNF_STATE_NAME *)((char *)this + 316) = *a2;
    v7 = CWcmListener::_SubscribeWnf(v6, (CWcmListener *)((char *)this + 272), v4);
    if ( v7 < 0 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_19;
      if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
        goto LABEL_16;
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x6Du,
        (__int64)&WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
        v7);
    }
    goto LABEL_15;
  }
  v5 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_19;
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x6Bu, (__int64)&WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
LABEL_15:
    v5 = WPP_GLOBAL_Control;
  }
LABEL_16:
  if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && (*(_BYTE *)(v5 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v5 + 16), 0x6Eu, (__int64)&WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
LABEL_19:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
}
