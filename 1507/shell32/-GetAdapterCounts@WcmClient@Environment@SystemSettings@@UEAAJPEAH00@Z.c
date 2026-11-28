/*
 * XREFs of ?GetAdapterCounts@WcmClient@Environment@SystemSettings@@UEAAJPEAH00@Z @ 0x1800A18F0
 * Callers:
 *     ?Setup@NetworkAdapterObserver@Environment@SystemSettings@@QEAAJXZ @ 0x1800A46DC (-Setup@NetworkAdapterObserver@Environment@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?GetInterfaceList@CWcmListener@@UEAAJPEA_KPEAPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A0830 (-GetInterfaceList@CWcmListener@@UEAAJPEA_KPEAPEAUWCM_INTERFACE_PROPERTIES@@@Z.c)
 *     ?_CountAdapter@WcmClient@Environment@SystemSettings@@IEAA_NPEAH@Z @ 0x1800A1740 (-_CountAdapter@WcmClient@Environment@SystemSettings@@IEAA_NPEAH@Z.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@W4_WCM_MEDIA_TYPE@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAX@1@@Z @ 0x1800A1BB8 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAU-$_Tree_node@U-$pair@$$CBU.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ??$_Buynode@AEAU?$pair@U_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAX@1@AEAU?$pair@U_GUID@@W4_WCM_MEDIA_TYPE@@@1@@Z @ 0x1800A43BC (--$_Buynode@AEAU-$pair@U_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@-$_Tree_buy@U-$pair@$$CBU_GUID@@W4_WCM_.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Environment::WcmClient::GetAdapterCounts(
        SystemSettings::Environment::WcmClient *this,
        int *a2,
        int *a3,
        int *a4)
{
  int *v4; // r13
  int *v5; // r12
  SystemSettings::Environment::WcmClient *v6; // rdi
  __int64 (__fastcall *v7)(CWcmListener *, unsigned __int64 *, struct WCM_INTERFACE_PROPERTIES **); // rsi
  int InterfaceList; // eax
  unsigned int v9; // r15d
  unsigned __int64 i; // rsi
  int v11; // eax
  void *lpMem; // rax
  wil *v13; // rcx
  void *v14; // rcx
  LPVOID pv; // [rsp+30h] [rbp-B8h] BYREF
  int *v17; // [rsp+38h] [rbp-B0h]
  unsigned __int64 v18; // [rsp+40h] [rbp-A8h] BYREF
  unsigned __int64 v19; // [rsp+48h] [rbp-A0h]
  SystemSettings::Environment::WcmClient *v20; // [rsp+50h] [rbp-98h]
  _BYTE v21[8]; // [rsp+58h] [rbp-90h] BYREF
  int *v22; // [rsp+60h] [rbp-88h]
  int *v23; // [rsp+68h] [rbp-80h]
  int *v24; // [rsp+70h] [rbp-78h]
  __int128 v25; // [rsp+78h] [rbp-70h] BYREF
  int v26; // [rsp+88h] [rbp-60h]
  __int64 v27; // [rsp+90h] [rbp-58h]

  v27 = -2LL;
  v17 = a4;
  v4 = a3;
  v5 = a2;
  v6 = this;
  v20 = this;
  v22 = a2;
  v24 = a3;
  v23 = a4;
  pv = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 56, v21);
  v7 = *(__int64 (__fastcall **)(CWcmListener *, unsigned __int64 *, struct WCM_INTERFACE_PROPERTIES **))(**((_QWORD **)v6 + 3) + 72LL);
  if ( v7 == CWcmListener::GetInterfaceList )
    InterfaceList = CWcmListener::GetInterfaceList(
                      *((CWcmListener **)v6 + 3),
                      &v18,
                      (struct WCM_INTERFACE_PROPERTIES **)&pv);
  else
    InterfaceList = v7(*((CWcmListener **)v6 + 3), &v18, (struct WCM_INTERFACE_PROPERTIES **)&pv);
  v9 = InterfaceList;
  if ( InterfaceList >= 0 )
  {
    *((_DWORD *)v6 + 25) = 0;
    *((_DWORD *)v6 + 26) = 0;
    *((_DWORD *)v6 + 27) = 0;
    for ( i = 0LL; ; ++i )
    {
      v19 = i;
      if ( i >= v18 )
        break;
      try
      {
        v11 = *((_DWORD *)pv + 146 * i + 4);
        v25 = *(_OWORD *)((char *)pv + 584 * i);
        v26 = v11;
        lpMem = (void *)std::_Tree_buy<std::pair<_GUID const,enum _WCM_MEDIA_TYPE>>::_Buynode<std::pair<_GUID,enum _WCM_MEDIA_TYPE> &>(
                          (char *)v6 + 32,
                          &v25);
        std::_Tree<std::_Tmap_traits<_GUID,enum _WCM_MEDIA_TYPE,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum _WCM_MEDIA_TYPE>>,0>>::_Insert_nohint<std::pair<_GUID const,enum _WCM_MEDIA_TYPE> &,std::_Tree_node<std::pair<_GUID const,enum _WCM_MEDIA_TYPE>,void *> *>(
          (_DWORD)v6 + 32,
          lpMem);
      }
      catch ( ... )
      {
        v9 = wil::ResultFromCaughtException(v13);
        i = v19;
        v5 = v22;
        v6 = v20;
        v17 = v23;
        v4 = v24;
      }
    }
    SystemSettings::Environment::WcmClient::_CountAdapter(v6, 0LL);
  }
  *v5 = *((_DWORD *)v6 + 25);
  *v4 = *((_DWORD *)v6 + 27);
  *v17 = *((_DWORD *)v6 + 26);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v21);
  v14 = pv;
  pv = 0LL;
  CoTaskMemFree(v14);
  return v9;
}
