/*
 * XREFs of ??$emplace@AEA_JAEAV?$shared_ptr@UViewInfoAuto@@@std@@@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@_N@1@AEA_JAEAV?$shared_ptr@UViewInfoAuto@@@1@@Z @ 0x1802655AC
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x18026F178 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IEBA_K_K@Z @ 0x180170910 (-_Desired_grow_bucket_count@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@.c)
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x1801709B4 (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ??$?0AEA_JAEAV?$shared_ptr@UViewInfoAuto@@@std@@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@std@@@1@AEA_JAEAV?$shared_ptr@UViewInfoAuto@@@1@@Z @ 0x1802636F4 (--$-0AEA_JAEAV-$shared_ptr@UViewInfoAuto@@@std@@@-$_List_node_emplace_op2@V-$allocator@U-$_List_.c)
 *     ??$_Find_last@_J@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@std@@@1@AEB_J_K@Z @ 0x180265208 (--$_Find_last@_J@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180266964 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CB_JV-$shared_ptr@UViewInfoAuto.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x18026E614 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::emplace<__int64 &,std::shared_ptr<ViewInfoAuto> &>(
        float *a1,
        __int64 a2,
        unsigned __int8 *a3,
        _QWORD *a4)
{
  __int64 appended; // r15
  _QWORD *v9; // r8
  __int64 v10; // rdx
  float v11; // xmm0_4
  __int64 v12; // rcx
  float v13; // xmm1_4
  __int64 v14; // rax
  __int64 v15; // rax
  _QWORD *v16; // rbx
  __int64 v17; // rdx
  _QWORD *v18; // r8
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r9
  __int64 v23; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v24; // [rsp+28h] [rbp-30h]
  _OWORD v25[2]; // [rsp+30h] [rbp-28h] BYREF

  appended = std::_Fnv1a_append_bytes((__int64)a1, a3, 8uLL);
  std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Find_last<__int64>(
    a1,
    v25,
    a3,
    appended);
  if ( !*((_QWORD *)&v25[0] + 1) )
  {
    if ( *((_QWORD *)a1 + 2) == 0x666666666666666LL )
      std::_Xlength_error("unordered_map/set too long");
    std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>,void *>>>::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>,void *>>>(
      &v23,
      (__int64)(a1 + 2),
      v9,
      a4);
    v10 = *((_QWORD *)a1 + 2) + 1LL;
    if ( v10 < 0 )
      v11 = (float)(v10 & 1 | (unsigned int)((unsigned __int64)v10 >> 1))
          + (float)(v10 & 1 | (unsigned int)((unsigned __int64)v10 >> 1));
    else
      v11 = (float)(int)v10;
    v12 = *((_QWORD *)a1 + 7);
    if ( v12 < 0 )
    {
      v14 = *((_QWORD *)a1 + 7) & 1LL | ((unsigned __int64)v12 >> 1);
      v13 = (float)(int)v14 + (float)(int)v14;
    }
    else
    {
      v13 = (float)(int)v12;
    }
    if ( (float)(v11 / v13) <= *a1 )
    {
      v16 = v24;
    }
    else
    {
      v15 = std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_Desired_grow_bucket_count(
              (__int64)a1,
              v10);
      std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Forced_rehash(
        a1,
        v15);
      v16 = v24;
      v25[0] = *(_OWORD *)std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Find_last<__int64>(
                            a1,
                            v25,
                            v24 + 2,
                            appended);
    }
    v24 = 0LL;
    v17 = *(_QWORD *)&v25[0];
    v18 = *(_QWORD **)(*(_QWORD *)&v25[0] + 8LL);
    ++*((_QWORD *)a1 + 2);
    *v16 = v17;
    v16[1] = v18;
    *v18 = v16;
    *(_QWORD *)(v17 + 8) = v16;
    v19 = 2 * (appended & *((_QWORD *)a1 + 6));
    v20 = *((_QWORD *)a1 + 3);
    v21 = *(_QWORD *)(v20 + 16 * (appended & *((_QWORD *)a1 + 6)));
    if ( v21 == *((_QWORD *)a1 + 1) )
    {
      *(_QWORD *)(v20 + 16 * (appended & *((_QWORD *)a1 + 6))) = v16;
LABEL_19:
      *(_QWORD *)(v20 + 8 * v19 + 8) = v16;
      goto LABEL_20;
    }
    if ( v21 == v17 )
    {
      *(_QWORD *)(v20 + 16 * (appended & *((_QWORD *)a1 + 6))) = v16;
    }
    else if ( *(_QWORD **)(v20 + 16 * (appended & *((_QWORD *)a1 + 6)) + 8) == v18 )
    {
      goto LABEL_19;
    }
LABEL_20:
    *(_QWORD *)a2 = v16;
    *(_BYTE *)(a2 + 8) = 1;
    std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>,void *>>>(&v23);
    return a2;
  }
  *(_QWORD *)a2 = *((_QWORD *)&v25[0] + 1);
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
