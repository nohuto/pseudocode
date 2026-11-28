/*
 * XREFs of ??$_Insert@AEAU?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@IUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x180098118
 * Callers:
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x180096C14 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@IUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAXXZ @ 0x180098444 (-_Check_size@-$_Hash@V-$_Umap_traits@IUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@V-$_Uha.c)
 * Callees:
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@IUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAXXZ @ 0x180098444 (-_Check_size@-$_Hash@V-$_Umap_traits@IUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@V-$_Uha.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned int,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>,1>>::_Insert<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>>>>(
        __int64 **a1,
        __int64 a2,
        _DWORD *a3,
        __int64 *a4)
{
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  __int64 *v10; // rax
  __int64 v11; // r9
  __int64 *v12; // rdx
  __int64 v13; // rcx
  __int64 *v14; // rcx
  __int64 v15; // r8
  __int64 *v16; // rdx
  __int64 *v17; // rcx
  __int64 **v18; // rax
  __int64 *v19; // rcx

  try
  {
    v8 = 0LL;
    v7 = 0xCBF29CE484222325uLL;
    do
      v7 = 0x100000001B3LL * (*((unsigned __int8 *)a3 + v8++) ^ v7);
    while ( v8 < 4 );
    v9 = (HIDWORD(v7) ^ v7) & (unsigned __int64)a1[5];
    if ( (unsigned __int64)a1[6] <= v9 )
      v9 += -1LL - ((unsigned __int64)a1[5] >> 1);
    v10 = *a1;
    v11 = 2 * v9;
    v12 = a1[2];
    if ( *a1 != (__int64 *)v12[2 * v9] )
    {
      v10 = *(__int64 **)v12[2 * v9 + 1];
      if ( v10 != (__int64 *)v12[2 * v9] )
      {
        v13 = 2 * v9;
        while ( 1 )
        {
          v10 = (__int64 *)v10[1];
          if ( *a3 == *((_DWORD *)v10 + 4) )
            break;
          if ( v10 == (__int64 *)v12[v13] )
            goto LABEL_24;
        }
        v10 = (__int64 *)*v10;
      }
    }
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<unsigned int,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>,1>>::_Destroy_if_not_nil(
      a1,
      a4);
    throw;
  }
LABEL_24:
  v14 = (__int64 *)*a4;
  if ( v10 != (__int64 *)*a4 )
  {
    *(_QWORD *)a4[1] = v14;
    *(_QWORD *)v14[1] = v10;
    *(_QWORD *)v10[1] = a4;
    v15 = v10[1];
    v10[1] = v14[1];
    v14[1] = a4[1];
    a4[1] = v15;
  }
  v16 = a1[2];
  v17 = (__int64 *)v16[v11];
  if ( v17 == *a1 )
  {
    v16[v11] = (__int64)a4;
    a1[2][v11 + 1] = (__int64)a4;
  }
  else if ( v17 == v10 )
  {
    v16[v11] = (__int64)a4;
  }
  else
  {
    v18 = (__int64 **)v16[v11 + 1];
    v19 = *v18;
    v16[v11 + 1] = (__int64)*v18;
    if ( v19 != a4 )
      a1[2][v11 + 1] = *(_QWORD *)(a1[2][v11 + 1] + 8);
  }
  std::_Hash<std::_Umap_traits<unsigned int,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>,1>>::_Check_size(a1);
  *(_QWORD *)a2 = a4;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
