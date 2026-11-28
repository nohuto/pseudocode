/*
 * XREFs of ??$_Insert@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@?$_Hash@V?$_Uset_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x18003D3C0
 * Callers:
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18003CB90 (-_Check_size@-$_Hash@V-$_Uset_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$_Uh.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??R?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@std@@QEBA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@0@Z @ 0x18003C560 (--R-$_Uhash_compare@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostic.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@2@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA_KAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x18003C624 (-_Hashval@-$_Hash@V-$_Umap_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$unorde.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18003CB90 (-_Check_size@-$_Hash@V-$_Uset_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$_Uh.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,0>>::_Insert<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const &,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>,std::_Iterator_base0>>(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        _QWORD **a4)
{
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rdx
  __int64 v15; // rdx
  _QWORD *v16; // rax
  void **v17; // rax
  _QWORD **v18; // rcx

  try
  {
    v7 = std::_Hash<std::_Umap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::hashGuid,lessGuid,std::allocator<_GUID>>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::hashGuid,lessGuid,std::allocator<_GUID>>>>,0>>::_Hashval(
           a1,
           a3);
    v9 = *(_QWORD **)a1;
    v10 = 2 * v7;
    v11 = *(_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(v11 + 8 * v10) != *(_QWORD *)a1 )
      v9 = **(_QWORD ***)(v11 + 8 * v10 + 8);
  }
  catch ( ... )
  {
    std::_Hash<std::_Uset_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,0>>::_Destroy_if_not_nil(
      a1,
      a4);
    throw;
  }
  do
  {
    if ( v9 == *(_QWORD **)(*(_QWORD *)(a1 + 16) + 8 * v10) )
      goto LABEL_11;
    v9 = (_QWORD *)v9[1];
  }
  while ( std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>::operator()(
            v8,
            a3,
            v9 + 2) );
  if ( std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>::operator()(
         v8,
         v9 + 2,
         a3) )
  {
    v9 = (_QWORD *)*v9;
LABEL_11:
    v13 = *a4;
    if ( v9 != *a4 )
    {
      *a4[1] = v13;
      *(_QWORD *)v13[1] = v9;
      *(_QWORD *)v9[1] = a4;
      v14 = (_QWORD *)v9[1];
      v9[1] = v13[1];
      v13[1] = a4[1];
      a4[1] = v14;
    }
    v15 = *(_QWORD *)(a1 + 16);
    v16 = *(_QWORD **)(v15 + 8 * v10);
    if ( v16 == *(_QWORD **)a1 )
    {
      *(_QWORD *)(v15 + 8 * v10) = a4;
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v10 + 8) = a4;
    }
    else if ( v16 == v9 )
    {
      *(_QWORD *)(v15 + 8 * v10) = a4;
    }
    else
    {
      v17 = *(void ***)(v15 + 8 * v10 + 8);
      v18 = (_QWORD **)*v17;
      *(_QWORD *)(v15 + 8 * v10 + 8) = *v17;
      if ( v18 != a4 )
        *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v10 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v10 + 8)
                                                                    + 8LL);
    }
    std::_Hash<std::_Uset_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,0>>::_Check_size((float *)a1);
    *(_QWORD *)a2 = a4;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
  if ( a4 != *(_QWORD ***)a1 )
  {
    *a4[1] = *a4;
    (*a4)[1] = a4[1];
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(a4 + 2);
    operator delete(a4);
    --*(_QWORD *)(a1 + 8);
  }
  *(_QWORD *)a2 = v9;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
