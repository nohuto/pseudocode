/*
 * XREFs of ??1CWcmListener@@UEAA@XZ @ 0x1800267E8
 * Callers:
 *     ??_GCWcmListener@@UEAAPEAXI@Z @ 0x1800268F0 (--_GCWcmListener@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?clear@?$list@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAAXXZ @ 0x18002694C (-clear@-$list@UWCM_LISTENER_EVENT@@V-$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAAXXZ.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@@Z @ 0x180026A48 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocat.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@@Z @ 0x180026A80 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocato.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CWcmListener::~CWcmListener(CWcmListener *this)
{
  char *v2; // r15
  _QWORD **v3; // rax
  _QWORD *v4; // rcx
  _QWORD *v5; // rbx

  *(_QWORD *)this = &CWcmListener::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  CloseHandle(*((HANDLE *)this + 27));
  std::list<WCM_LISTENER_EVENT>::clear((char *)this + 200);
  CZeroInitNew::operator delete(*((void **)this + 25));
  v2 = (char *)this + 184;
  std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Erase(
    (char *)this + 184,
    *(_QWORD *)(*((_QWORD *)this + 23) + 8LL));
  *(_QWORD *)(*(_QWORD *)v2 + 8LL) = *(_QWORD *)v2;
  **(_QWORD **)v2 = *(_QWORD *)v2;
  *(_QWORD *)(*(_QWORD *)v2 + 16LL) = *(_QWORD *)v2;
  *((_QWORD *)this + 24) = 0LL;
  CZeroInitNew::operator delete(*((void **)this + 23));
  v3 = (_QWORD **)*((_QWORD *)this + 15);
  v4 = *v3;
  *v3 = v3;
  *(_QWORD *)(*((_QWORD *)this + 15) + 8LL) = *((_QWORD *)this + 15);
  *((_QWORD *)this + 16) = 0LL;
  if ( v4 != *((_QWORD **)this + 15) )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      CZeroInitNew::operator delete(v4);
      v4 = v5;
    }
    while ( v5 != *((_QWORD **)this + 15) );
  }
  CZeroInitNew::operator delete(*((void **)this + 15));
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
