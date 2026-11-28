/*
 * XREFs of ??$_Insert@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_Nil@2@@?$_Hash@V?$_Uset_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@U_Nil@1@@Z @ 0x18003C9F8
 * Callers:
 *     ?RegisterForEventUpdates@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@Z @ 0x18003B2E0 (-RegisterForEventUpdates@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VCEventBas.c)
 *     ??0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180092C88 (--0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Buynode@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@?$_List_buy@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@@Z @ 0x180039128 (--$_Buynode@AEBV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@-$_List_buy@V-$shared_ptr@V.c)
 *     ??R?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@std@@QEBA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@0@Z @ 0x18003C560 (--R-$_Uhash_compare@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostic.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@2@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA_KAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x18003C624 (-_Hashval@-$_Hash@V-$_Umap_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$unorde.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18003CB90 (-_Check_size@-$_Hash@V-$_Uset_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$_Uh.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800DCEB8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,0>>::_Insert<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const &,std::_Nil>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  __int64 *v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v12; // r13
  _QWORD *v13; // rdx
  __int64 v14; // rax
  __int64 **v15; // rdi
  __int64 *v16; // rax
  __int64 *v17; // rdx
  __int64 v18; // rdx
  __int64 *v19; // rax
  __int64 ***v20; // rax
  __int64 **v21; // rcx

  try
  {
    v6 = std::_Hash<std::_Umap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::hashGuid,lessGuid,std::allocator<_GUID>>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::hashGuid,lessGuid,std::allocator<_GUID>>>>,0>>::_Hashval(
           a1,
           a3);
    v8 = *(__int64 **)a1;
    v9 = 2 * v6;
    v10 = *(_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(v10 + 8 * v9) != *(_QWORD *)a1 )
      v8 = **(__int64 ***)(v10 + 8 * v9 + 8);
  }
  catch ( ... )
  {
    throw;
  }
  while ( v8 != *(__int64 **)(*(_QWORD *)(a1 + 16) + 8 * v9) )
  {
    v8 = (__int64 *)v8[1];
    if ( !std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>::operator()(
            v7,
            a3,
            v8 + 2) )
    {
      if ( !std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>::operator()(
              v7,
              v8 + 2,
              a3) )
      {
        *(_QWORD *)a2 = v8;
        *(_BYTE *)(a2 + 8) = 0;
        return a2;
      }
      v8 = (__int64 *)*v8;
      break;
    }
  }
  v12 = **(_QWORD **)a1;
  v13 = std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Buynode<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const &>(
          v7,
          (_QWORD *)v12,
          *(_QWORD **)(v12 + 8),
          a3);
  v14 = *(_QWORD *)(a1 + 8);
  if ( v14 == 0x7FFFFFFFFFFFFFELL )
    std::_Xlength_error("list<T> too long");
  *(_QWORD *)(a1 + 8) = v14 + 1;
  *(_QWORD *)(v12 + 8) = v13;
  *(_QWORD *)v13[1] = v13;
  v15 = **(__int64 ****)a1;
  v16 = *v15;
  if ( v8 != *v15 )
  {
    *v15[1] = (__int64)v16;
    *(_QWORD *)v16[1] = v8;
    *(_QWORD *)v8[1] = v15;
    v17 = (__int64 *)v8[1];
    v8[1] = v16[1];
    v16[1] = (__int64)v15[1];
    v15[1] = v17;
  }
  v18 = *(_QWORD *)(a1 + 16);
  v19 = *(__int64 **)(v18 + 8 * v9);
  if ( v19 == *(__int64 **)a1 )
  {
    *(_QWORD *)(v18 + 8 * v9) = v15;
    *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v9 + 8) = v15;
  }
  else if ( v19 == v8 )
  {
    *(_QWORD *)(v18 + 8 * v9) = v15;
  }
  else
  {
    v20 = *(__int64 ****)(v18 + 8 * v9 + 8);
    v21 = *v20;
    *(_QWORD *)(v18 + 8 * v9 + 8) = *v20;
    if ( v21 != v15 )
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v9 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v9 + 8) + 8LL);
  }
  std::_Hash<std::_Uset_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,0>>::_Check_size(a1);
  *(_QWORD *)a2 = v15;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
