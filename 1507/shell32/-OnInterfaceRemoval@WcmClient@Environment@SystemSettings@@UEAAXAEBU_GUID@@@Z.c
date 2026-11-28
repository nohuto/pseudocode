/*
 * XREFs of ?OnInterfaceRemoval@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x180575A50
 * Callers:
 *     <none>
 * Callees:
 *     ?_CountAdapter@WcmClient@Environment@SystemSettings@@IEAA_NPEAH@Z @ 0x1800A1740 (-_CountAdapter@WcmClient@Environment@SystemSettings@@IEAA_NPEAH@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@W4_WCM_MEDIA_TYPE@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800A1CDC (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@W4_WCM_MEDIA_TYPE@@U-$less@U_GUID@@@std@@V-$allocator@U-$p.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?UpdateAdapterCounts@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXH@Z @ 0x180575CBC (-UpdateAdapterCounts@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXH@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@W4_WCM_MEDIA_TYPE@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@std@@@std@@@2@@Z @ 0x180575EB0 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@W4_WCM_MEDIA_TYPE@@U-$less@U_GUID@@@std@@V-$allocator@U-$.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Environment::WcmClient::OnInterfaceRemoval(
        SystemSettings::Environment::WcmClient *this,
        const struct _GUID *a2)
{
  bool v4; // bp
  int v5; // esi
  int v6; // [rsp+60h] [rbp+8h] BYREF
  __int64 v7; // [rsp+70h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 48), &v8);
  std::_Tree<std::_Tmap_traits<_GUID,enum _WCM_MEDIA_TYPE,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum _WCM_MEDIA_TYPE>>,0>>::find(
    (__int64 *)this + 3,
    &v7,
    a2);
  if ( v7 != *((_QWORD *)this + 3) )
  {
    std::_Tree<std::_Tmap_traits<_GUID,enum _WCM_MEDIA_TYPE,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum _WCM_MEDIA_TYPE>>,0>>::erase(
      (char *)this + 24,
      &v7);
    v4 = SystemSettings::Environment::WcmClient::_CountAdapter(
           (SystemSettings::Environment::WcmClient *)((char *)this - 8),
           &v6);
    v5 = v6;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
  if ( v4 )
    SystemSettings::Environment::NetworkAdapterObserver::UpdateAdapterCounts(
      *((SystemSettings::Environment::NetworkAdapterObserver **)this + 5),
      v5);
}
