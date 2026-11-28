/*
 * XREFs of ??$_Try_emplace@AEBQEAUHMONITOR__@@$$V@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@PEAX@std@@_N@1@AEBQEAUHMONITOR__@@@Z @ 0x1802D3C20
 * Callers:
 *     _lambda_25495582e01c220b49bc381fe2ef8aa2_::operator() @ 0x1802D44DC (_lambda_25495582e01c220b49bc381fe2ef8aa2_--operator().c)
 *     _lambda_f119b5be3c27cf8ea448dfc70960b72f_::operator() @ 0x1802D4780 (_lambda_f119b5be3c27cf8ea448dfc70960b72f_--operator().c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18014864C (--1-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U-$pair@$$CBKV-$ComPtr@UIHostedApplication@.c)
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IEBA_K_K@Z @ 0x180170910 (-_Desired_grow_bucket_count@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@.c)
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x1801709B4 (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ??$_Find_last@_J@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@std@@@1@AEB_J_K@Z @ 0x180265208 (--$_Find_last@_J@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x1802D4ED0 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindow.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::_Try_emplace<HMONITOR__ * const &,>(
        float *a1,
        __int64 a2,
        unsigned __int8 *a3)
{
  __int64 appended; // r12
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  float v9; // xmm0_4
  __int64 v10; // rcx
  float v11; // xmm1_4
  __int64 v12; // rax
  __int64 v13; // rdx
  _QWORD *v14; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r9
  _QWORD *v19; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v20; // [rsp+28h] [rbp-30h]
  _OWORD v21[2]; // [rsp+30h] [rbp-28h] BYREF

  appended = std::_Fnv1a_append_bytes((__int64)a1, a3, 8uLL);
  std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Find_last<__int64>(
    a1,
    v21,
    a3,
    appended);
  if ( !*((_QWORD *)&v21[0] + 1) )
  {
    if ( *((_QWORD *)a1 + 2) == 0x555555555555555LL )
      std::_Xlength_error("unordered_map/set too long");
    v19 = a1 + 2;
    v7 = operator new(0x30uLL);
    v20 = v7;
    v7[2] = *(_QWORD *)a3;
    v7[5] = 0LL;
    v7[3] = 0LL;
    v7[4] = 0LL;
    v8 = *((_QWORD *)a1 + 2) + 1LL;
    if ( v8 < 0 )
      v9 = (float)(v8 & 1 | (unsigned int)((unsigned __int64)v8 >> 1))
         + (float)(v8 & 1 | (unsigned int)((unsigned __int64)v8 >> 1));
    else
      v9 = (float)(int)v8;
    v10 = *((_QWORD *)a1 + 7);
    if ( v10 < 0 )
    {
      v12 = *((_QWORD *)a1 + 7) & 1LL | ((unsigned __int64)v10 >> 1);
      v11 = (float)(int)v12 + (float)(int)v12;
    }
    else
    {
      v11 = (float)(int)v10;
    }
    if ( (float)(v9 / v11) > *a1 )
    {
      std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_Desired_grow_bucket_count(
        (__int64)a1,
        v8);
      std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::_Forced_rehash(a1);
      v21[0] = *(_OWORD *)std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Find_last<__int64>(
                            a1,
                            v21,
                            v7 + 2,
                            appended);
    }
    v20 = 0LL;
    v13 = *(_QWORD *)&v21[0];
    v14 = *(_QWORD **)(*(_QWORD *)&v21[0] + 8LL);
    ++*((_QWORD *)a1 + 2);
    *v7 = v13;
    v7[1] = v14;
    *v14 = v7;
    *(_QWORD *)(v13 + 8) = v7;
    v15 = 2 * (appended & *((_QWORD *)a1 + 6));
    v16 = *((_QWORD *)a1 + 3);
    v17 = *(_QWORD *)(v16 + 16 * (appended & *((_QWORD *)a1 + 6)));
    if ( v17 == *((_QWORD *)a1 + 1) )
    {
      *(_QWORD *)(v16 + 16 * (appended & *((_QWORD *)a1 + 6))) = v7;
LABEL_18:
      *(_QWORD *)(v16 + 8 * v15 + 8) = v7;
      goto LABEL_19;
    }
    if ( v17 == v13 )
    {
      *(_QWORD *)(v16 + 16 * (appended & *((_QWORD *)a1 + 6))) = v7;
    }
    else if ( *(_QWORD **)(v16 + 16 * (appended & *((_QWORD *)a1 + 6)) + 8) == v14 )
    {
      goto LABEL_18;
    }
LABEL_19:
    *(_QWORD *)a2 = v7;
    *(_BYTE *)(a2 + 8) = 1;
    std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *>>>((__int64)&v19);
    return a2;
  }
  *(_QWORD *)a2 = *((_QWORD *)&v21[0] + 1);
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
