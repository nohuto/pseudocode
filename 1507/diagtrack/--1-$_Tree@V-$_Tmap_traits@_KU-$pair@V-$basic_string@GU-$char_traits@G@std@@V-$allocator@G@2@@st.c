/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@_KU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1800B16C8
 * Callers:
 *     _dynamic_atexit_destructor_for__Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap__ @ 0x1800EF8D0 (_dynamic_atexit_destructor_for__Microsoft--Diagnostics--CRunExeWithArgsAction--m_permissionMap__.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@_KU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CB_KU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@PEAX@2@@Z @ 0x1800B1834 (-_Erase@-$_Tree@V-$_Tmap_traits@_KU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@QEAA@XZ @ 0x1800B1E8C (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@V-$unique_ptr@.c)
 */

void std::_Tree<std::_Tmap_traits<unsigned __int64,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>>>,0>>()
{
  __int64 v0; // rax
  _BYTE *v1; // rbx
  _BYTE *v2; // rdi

  v0 = Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap;
  v1 = *(_BYTE **)(Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap + 8);
  v2 = v1;
  if ( !v1[25] )
  {
    do
    {
      std::_Tree<std::_Tmap_traits<unsigned __int64,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>>>,0>>::_Erase(
        &Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap,
        *((_QWORD *)v2 + 2));
      v2 = *(_BYTE **)v2;
      std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>::~pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>(v1 + 40);
      operator delete(v1);
      v1 = v2;
    }
    while ( !v2[25] );
    v0 = Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap;
  }
  *(_QWORD *)(v0 + 8) = v0;
  *(_QWORD *)Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap = Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap;
  *(_QWORD *)(Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap + 16) = Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap;
  qword_180144978 = 0LL;
  operator delete((void *)Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap);
}
