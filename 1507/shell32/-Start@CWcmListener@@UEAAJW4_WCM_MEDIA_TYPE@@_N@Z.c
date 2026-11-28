/*
 * XREFs of ?Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z @ 0x1800A0B50
 * Callers:
 *     ?Start@WcmClient@Environment@SystemSettings@@UEAAJPEAVNetworkAdapterObserver@23@@Z @ 0x1800A1A40 (-Start@WcmClient@Environment@SystemSettings@@UEAAJPEAVNetworkAdapterObserver@23@@Z.c)
 * Callees:
 *     ?_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z @ 0x18009FBB8 (-_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z.c)
 *     ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x18009FC78 (-_UpdateMap@CWcmListener@@IEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800A1254 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@UCriticalSectionTraits@HandleTrai.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWcmListener::Start(__int64 a1, int a2, char a3)
{
  CWcmListener *v6; // rcx
  int v7; // r8d
  unsigned int v8; // ebx
  char v10; // [rsp+40h] [rbp+8h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 12LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
  *(_DWORD *)(a1 + 228) = a2;
  *(_BYTE *)(a1 + 232) = a3;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 8LL))(*(_QWORD *)(a1 + 16));
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 24) = a1;
  *(_DWORD *)(a1 + 32) = 1;
  *(GUID *)(a1 + 36) = GUID_NULL;
  *(WNF_STATE_NAME *)(a1 + 68) = WNF_WCM_INTERFACE_LIST;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v10, a1 + 144);
  CWcmListener::_UpdateMap((CWcmListener *)a1);
  *(_BYTE *)(a1 + 224) = 0;
  v8 = CWcmListener::_SubscribeWnf(v6, (struct _WNF_CONTEXT *)(a1 + 24), v7);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v10);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 13LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v8);
  return v8;
}
