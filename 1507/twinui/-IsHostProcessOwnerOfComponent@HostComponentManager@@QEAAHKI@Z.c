/*
 * XREFs of ?IsHostProcessOwnerOfComponent@HostComponentManager@@QEAAHKI@Z @ 0x180502B50
 * Callers:
 *     ?CloseComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180500ED0 (-CloseComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?HideComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180500FB0 (-HideComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?SetBoundsComponent@ComponentUIPlugin@@UEAAJKIMM@Z @ 0x180501150 (-SetBoundsComponent@ComponentUIPlugin@@UEAAJKIMM@Z.c)
 *     ?ShowComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180501260 (-ShowComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 * Callees:
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@IEBA_KAEBI@Z @ 0x180501754 (-_Hashval@-$_Hash@V-$_Umap_traits@IUComponentInfo@HostComponentManager@@V-$_Uhash_compare@IU-$ha.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@IEBA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x1805030C0 (-_End@-$_Hash@V-$_Umap_traits@IUComponentInfo@HostComponentManager@@V-$_Uhash_compare@IU-$hash@I.c)
 */

__int64 __fastcall HostComponentManager::IsHostProcessOwnerOfComponent(HostComponentManager *this, int a2, int a3)
{
  __int64 *v3; // rbx
  unsigned int v5; // edi
  int v7; // esi
  int v8; // r14d
  unsigned __int64 v9; // r11
  _QWORD *v10; // rax
  __int64 v11; // r10
  char v13; // [rsp+50h] [rbp+8h] BYREF
  int v14; // [rsp+60h] [rbp+18h] BYREF

  v3 = (__int64 *)((char *)this + 104);
  v14 = a3;
  v5 = 0;
  v7 = 1168;
  v8 = 0;
  v9 = std::_Hash<std::_Umap_traits<unsigned int,HostComponentManager::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>,0>>::_Hashval(
         (__int64)this + 104,
         (const unsigned __int8 *)&v14);
  while ( 1 )
  {
    v10 = (_QWORD *)std::_Hash<std::_Umap_traits<unsigned int,HostComponentManager::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>,0>>::_End(
                      v3,
                      &v13,
                      v9);
    if ( v11 == *v10 )
      break;
    if ( a3 == *(_DWORD *)(v11 + 16) )
      goto LABEL_6;
  }
  v11 = *v3;
LABEL_6:
  if ( v11 != *v3 )
  {
    v8 = *(_DWORD *)(v11 + 32);
    v7 = 0;
  }
  if ( a2 != v8 )
    v7 = -2147467259;
  LOBYTE(v5) = v7 >= 0;
  return v5;
}
