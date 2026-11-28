/*
 * XREFs of ?OnInterfaceChange@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800A1580
 * Callers:
 *     ?_FireQueuedEvents@CWcmListener@@IEAAXXZ @ 0x18009F178 (-_FireQueuedEvents@CWcmListener@@IEAAXXZ.c)
 * Callees:
 *     ?LookupInterface@CWcmListener@@UEAAJAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A0A70 (-LookupInterface@CWcmListener@@UEAAJAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z.c)
 *     ?_CountAdapter@WcmClient@Environment@SystemSettings@@IEAA_NPEAH@Z @ 0x1800A1740 (-_CountAdapter@WcmClient@Environment@SystemSettings@@IEAA_NPEAH@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@W4_WCM_MEDIA_TYPE@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800A1CDC (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@W4_WCM_MEDIA_TYPE@@U-$less@U_GUID@@@std@@V-$allocator@U-$p.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?UpdateAdapterCounts@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXH@Z @ 0x180575CBC (-UpdateAdapterCounts@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Environment::WcmClient::OnInterfaceChange(
        SystemSettings::Environment::WcmClient *this,
        const struct _GUID *a2)
{
  bool v4; // r15
  BOOL v5; // r14d
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(const struct _GUID **, const struct _GUID *, struct _GUID *); // rbp
  int v8; // eax
  BOOL SecuritySet; // [rsp+20h] [rbp-2A8h] BYREF
  _BYTE v10[8]; // [rsp+28h] [rbp-2A0h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-298h] BYREF
  struct _GUID v12; // [rsp+40h] [rbp-288h] BYREF
  int v13; // [rsp+50h] [rbp-278h]

  v11[1] = -2LL;
  v4 = 0;
  v5 = 0;
  SecuritySet = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 48, v10);
  std::_Tree<std::_Tmap_traits<_GUID,enum _WCM_MEDIA_TYPE,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum _WCM_MEDIA_TYPE>>,0>>::find(
    (char *)this + 24,
    v11,
    a2);
  v6 = v11[0];
  if ( v11[0] != *((_QWORD *)this + 3) )
  {
    v7 = *(__int64 (__fastcall **)(const struct _GUID **, const struct _GUID *, struct _GUID *))(**((_QWORD **)this + 2)
                                                                                               + 80LL);
    v8 = v7 == CWcmListener::LookupInterface
       ? CWcmListener::LookupInterface(*((const struct _GUID ***)this + 2), a2, &v12)
       : v7(*((const struct _GUID ***)this + 2), a2, &v12);
    if ( v8 >= 0 && !*(_DWORD *)(v6 + 44) )
    {
      *(_DWORD *)(v6 + 44) = v13;
      v4 = SystemSettings::Environment::WcmClient::_CountAdapter(
             (SystemSettings::Environment::WcmClient *)((char *)this - 8),
             &SecuritySet);
      v5 = SecuritySet;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v10);
  if ( v4 )
    SystemSettings::Environment::NetworkAdapterObserver::UpdateAdapterCounts(
      *((SystemSettings::Environment::NetworkAdapterObserver **)this + 5),
      v5);
}
