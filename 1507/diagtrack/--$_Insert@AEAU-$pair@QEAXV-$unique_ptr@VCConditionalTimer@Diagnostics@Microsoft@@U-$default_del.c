/*
 * XREFs of ??$_Insert@AEAU?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@V?$_Uhash_compare@PEAXU?$hash@PEAX@std@@U?$equal_to@PEAX@2@@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@1@@Z @ 0x18002A814
 * Callers:
 *     ??A?$unordered_map@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@U?$hash@PEAX@2@U?$equal_to@PEAX@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@1@AEBQEAX@Z @ 0x18002A3FC (--A-$unordered_map@PEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$default_delete.c)
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@V?$_Uhash_compare@PEAXU?$hash@PEAX@std@@U?$equal_to@PEAX@2@@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18002A9B0 (-_Check_size@-$_Hash@V-$_Umap_traits@PEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@.c)
 * Callees:
 *     ?erase@?$list@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x18002A708 (-erase@-$list@U-$pair@QEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$default_del.c)
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@V?$_Uhash_compare@PEAXU?$hash@PEAX@std@@U?$equal_to@PEAX@2@@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18002A9B0 (-_Check_size@-$_Hash@V-$_Umap_traits@PEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>,std::_Uhash_compare<void *,std::hash<void *>,std::equal_to<void *>>,std::allocator<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>,0>>::_Insert<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>>>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD **a4)
{
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  _QWORD **v11; // rbx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *v16; // rax
  _QWORD *v17; // rdx
  __int64 v18; // rdx
  _QWORD **v19; // rax
  _QWORD *v20; // rax
  _QWORD **v21; // rcx
  __int64 v22; // [rsp+28h] [rbp-10h] BYREF

  try
  {
    v9 = 0LL;
    v8 = 0xCBF29CE484222325uLL;
    do
      v8 = 0x100000001B3LL * (*((unsigned __int8 *)a3 + v9++) ^ v8);
    while ( v9 < 8 );
    v10 = (HIDWORD(v8) ^ v8) & *(_QWORD *)(a1 + 40);
    if ( *(_QWORD *)(a1 + 48) <= v10 )
      v10 += -1LL - (*(_QWORD *)(a1 + 40) >> 1);
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>,std::_Uhash_compare<void *,std::hash<void *>,std::equal_to<void *>>,std::allocator<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>,0>>::_Destroy_if_not_nil(
      a1,
      a4);
    throw;
  }
  v11 = *(_QWORD ***)a1;
  v12 = 2 * v10;
  v13 = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)a1 == *(_QWORD *)(v13 + 16 * v10)
    || (v11 = **(_QWORD ****)(v13 + 16 * v10 + 8), v11 == *(_QWORD ***)(v13 + 16 * v10)) )
  {
LABEL_12:
    v16 = *a4;
    if ( v11 != *a4 )
    {
      *a4[1] = v16;
      *(_QWORD *)v16[1] = v11;
      *v11[1] = a4;
      v17 = v11[1];
      v11[1] = (_QWORD *)v16[1];
      v16[1] = a4[1];
      a4[1] = v17;
    }
    v18 = *(_QWORD *)(a1 + 16);
    v19 = *(_QWORD ***)(v18 + 8 * v12);
    if ( v19 == *(_QWORD ***)a1 )
    {
      *(_QWORD *)(v18 + 8 * v12) = a4;
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v12 + 8) = a4;
    }
    else if ( v19 == v11 )
    {
      *(_QWORD *)(v18 + 8 * v12) = a4;
    }
    else
    {
      v20 = *(_QWORD **)(v18 + 8 * v12 + 8);
      v21 = (_QWORD **)*v20;
      *(_QWORD *)(v18 + 8 * v12 + 8) = *v20;
      if ( v21 != a4 )
        *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v12 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v12 + 8)
                                                                    + 8LL);
    }
    std::_Hash<std::_Umap_traits<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>,std::_Uhash_compare<void *,std::hash<void *>,std::equal_to<void *>>,std::allocator<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>,0>>::_Check_size(a1);
    *(_QWORD *)a2 = a4;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
  else
  {
    v14 = 2 * v10;
    while ( 1 )
    {
      v11 = (_QWORD **)v11[1];
      if ( v11[2] == (_QWORD *)*a3 )
        break;
      if ( v11 == *(_QWORD ***)(v13 + 8 * v14) )
        goto LABEL_12;
    }
    std::list<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>::erase(
      (void **)a1,
      &v22,
      a4);
    *(_QWORD *)a2 = v11;
    *(_BYTE *)(a2 + 8) = 0;
    return a2;
  }
}
