/*
 * XREFs of ?equal_range@?$_Hash@V?$_Umap_traits@IUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@AEBI@Z @ 0x1800975B4
 * Callers:
 *     ?FindProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@123@@Z @ 0x180096788 (-FindProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List.c)
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x180096C14 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned int,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>,1>>::equal_range(
        __int64 *a1,
        _QWORD *a2,
        _DWORD *a3)
{
  unsigned __int64 v5; // rdx
  unsigned __int64 i; // r10
  __int64 v8; // rax
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rcx
  __int64 v11; // r10
  __int64 v12; // rdi
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  __int64 *j; // rax
  __int64 *v16; // rdx
  __int64 *v17; // rdx
  __int64 *v18; // r8

  v5 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 4; ++i )
  {
    v8 = *((unsigned __int8 *)a3 + i);
    v5 = 0x100000001B3LL * (v8 ^ v5);
  }
  v9 = a1[5];
  v10 = v9 & (v5 ^ HIDWORD(v5));
  if ( a1[6] <= v10 )
    v10 += -1LL - (v9 >> 1);
  v11 = a1[2];
  v12 = 2 * v10;
  v13 = v10;
  v14 = *a1;
  for ( j = *(__int64 **)(v11 + 16 * v13); ; j = (__int64 *)*j )
  {
    v16 = *(_QWORD *)(v11 + 8 * v12) == v14 ? (__int64 *)*a1 : **(__int64 ***)(v11 + 8 * v12 + 8);
    if ( j == v16 )
      break;
    if ( *((_DWORD *)j + 4) == *a3 )
    {
      v17 = j;
      while ( 1 )
      {
        v18 = *(_QWORD *)(v11 + 8 * v12) == v14 ? (__int64 *)*a1 : **(__int64 ***)(v11 + 8 * v12 + 8);
        if ( j == v18 || *a3 != *((_DWORD *)j + 4) )
          break;
        j = (__int64 *)*j;
      }
      if ( v17 != j )
      {
        *a2 = v17;
        a2[1] = j;
        return a2;
      }
      break;
    }
  }
  *a2 = v14;
  a2[1] = v14;
  return a2;
}
