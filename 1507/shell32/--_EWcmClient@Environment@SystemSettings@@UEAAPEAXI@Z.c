/*
 * XREFs of ??_EWcmClient@Environment@SystemSettings@@UEAAPEAXI@Z @ 0x1800264F0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWcmClient@Environment@SystemSettings@@U?$InterfaceList@UIWcmListenerEvents@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800263D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWcmClient@Environment@SystemSettings@@U-$InterfaceLis.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@W4_WCM_MEDIA_TYPE@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@4@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAX@2@@Z @ 0x180026C34 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@W4_WCM_MEDIA_TYPE@@U-$less@U_GUID@@@std@@V-$allocator@U-.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWcmListener@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BBCC0 (-InternalRelease@-$ComPtr@UIWcmListener@@@WRL@Microsoft@@IEAAKXZ.c)
 */

SystemSettings::Environment::WcmClient *__fastcall SystemSettings::Environment::WcmClient::`vector deleting destructor'(
        SystemSettings::Environment::WcmClient *this,
        char a2)
{
  char *v4; // rbx
  void *v5; // rcx

  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v4 = (char *)this + 32;
  std::_Tree<std::_Tmap_traits<_GUID,enum _WCM_MEDIA_TYPE,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum _WCM_MEDIA_TYPE>>,0>>::_Erase(
    (char *)this + 32,
    *(_QWORD *)(*((_QWORD *)this + 4) + 8LL));
  *(_QWORD *)(*(_QWORD *)v4 + 8LL) = *(_QWORD *)v4;
  **(_QWORD **)v4 = *(_QWORD *)v4;
  *(_QWORD *)(*(_QWORD *)v4 + 16LL) = *(_QWORD *)v4;
  v5 = (void *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 5) = 0LL;
  CZeroInitNew::operator delete(v5);
  Microsoft::WRL::ComPtr<IWcmListener>::InternalRelease((char *)this + 24);
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
