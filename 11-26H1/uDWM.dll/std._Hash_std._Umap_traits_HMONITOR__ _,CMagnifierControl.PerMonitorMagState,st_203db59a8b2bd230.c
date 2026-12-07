/*
 * XREFs of ??$_Try_emplace@AEBQEAUHMONITOR__@@$$V@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@PEAX@std@@_N@1@AEBQEAUHMONITOR__@@@Z
 * Callers:
 *     ?OnMagnifierApiMessage@CMagnifierControl@@QEAAJW4DWMCMD@@PEBX_N@Z
 * Callees:
 *     ??$_Find_last@PEAUHMONITOR__@@@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@@5@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@PEAX@std@@@1@AEBQEAUHMONITOR__@@_K@Z
 *     ??$_Hash_representation@PEAUHMONITOR__@@@std@@YA_KAEBQEAUHMONITOR__@@@Z
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@PEAVCWindowData@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@T_LARGE_INTEGER@@UCAPTURE_DISPLAY_MAP_ENTRY@CCaptureManager@@V?$_Uhash_compare@T_LARGE_INTEGER@@U?$hash@T_LARGE_INTEGER@@@std@@U?$equal_to@T_LARGE_INTEGER@@@3@@std@@V?$allocator@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_DISPLAY_MAP_ENTRY@CCaptureManager@@@std@@@5@$0A@@std@@@std@@IEBA_K_K@Z
 *     ?_Dwm_Xlength_error@std@@YAXPEBD@Z
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@@5@$0A@@std@@@std@@IEAAX_K@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Umap_traits<HMONITOR__ *,CMagnifierControl::PerMonitorMagState,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CMagnifierControl::PerMonitorMagState>>,0>>::_Try_emplace<HMONITOR__ * const &,>(
        char *a1,
        __int64 a2,
        unsigned __int8 *a3)
{
  __int64 v6; // r15
  const char *v7; // rcx
  char *v8; // rbx
  __int64 v9; // rdx
  float v10; // xmm0_4
  __int64 v11; // rcx
  float v12; // xmm1_4
  __int64 v13; // rax
  unsigned __int64 v14; // rax
  __int64 v15; // rdx
  _QWORD *v16; // r8
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r9
  __int128 v21; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v22; // [rsp+30h] [rbp-28h] BYREF
  char *v23; // [rsp+38h] [rbp-20h]

  v6 = std::_Hash_representation<HMONITOR__ *>(a3);
  std::_Hash<std::_Umap_traits<HMONITOR__ *,CMagnifierControl::PerMonitorMagState,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CMagnifierControl::PerMonitorMagState>>,0>>::_Find_last<HMONITOR__ *>(
    a1,
    &v21,
    a3,
    v6);
  if ( !*((_QWORD *)&v21 + 1) )
  {
    if ( *((_QWORD *)a1 + 2) == 0x666666666666666LL )
    {
      std::_Dwm_Xlength_error(v7);
    }
    v22 = a1 + 8;
    v8 = (char *)operator new(0x28uLL);
    v23 = v8;
    *((_QWORD *)v8 + 2) = *(_QWORD *)a3;
    *(_OWORD *)(v8 + 24) = 0LL;
    v9 = *((_QWORD *)a1 + 2) + 1LL;
    if ( v9 < 0 )
    {
      v10 = (float)(v9 & 1 | (unsigned int)((unsigned __int64)v9 >> 1))
          + (float)(v9 & 1 | (unsigned int)((unsigned __int64)v9 >> 1));
    }
    else
    {
      v10 = (float)(int)v9;
    }
    v11 = *((_QWORD *)a1 + 7);
    if ( v11 < 0 )
    {
      v13 = *((_QWORD *)a1 + 7) & 1LL | ((unsigned __int64)v11 >> 1);
      v12 = (float)(int)v13 + (float)(int)v13;
    }
    else
    {
      v12 = (float)(int)v11;
    }
    if ( (float)(v10 / v12) > *(float *)a1 )
    {
      v14 = std::_Hash<std::_Umap_traits<_LARGE_INTEGER,CCaptureManager::CAPTURE_DISPLAY_MAP_ENTRY,std::_Uhash_compare<_LARGE_INTEGER,std::hash<_LARGE_INTEGER>,std::equal_to<_LARGE_INTEGER>>,std::allocator<std::pair<_LARGE_INTEGER const,CCaptureManager::CAPTURE_DISPLAY_MAP_ENTRY>>,0>>::_Desired_grow_bucket_count(
              (__int64)a1,
              v9);
      std::_Hash<std::_Umap_traits<HMONITOR__ *,CMagnifierControl::PerMonitorMagState,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CMagnifierControl::PerMonitorMagState>>,0>>::_Forced_rehash(
        a1,
        v14);
      v21 = *(_OWORD *)std::_Hash<std::_Umap_traits<HMONITOR__ *,CMagnifierControl::PerMonitorMagState,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CMagnifierControl::PerMonitorMagState>>,0>>::_Find_last<HMONITOR__ *>(
                         a1,
                         &v21,
                         (_QWORD *)v8 + 2,
                         v6);
    }
    v23 = 0LL;
    v15 = v21;
    v16 = *(_QWORD **)(v21 + 8);
    ++*((_QWORD *)a1 + 2);
    *(_QWORD *)v8 = v15;
    *((_QWORD *)v8 + 1) = v16;
    *v16 = v8;
    *(_QWORD *)(v15 + 8) = v8;
    v17 = 2 * (v6 & *((_QWORD *)a1 + 6));
    v18 = *((_QWORD *)a1 + 3);
    v19 = *(_QWORD *)(v18 + 16 * (v6 & *((_QWORD *)a1 + 6)));
    if ( v19 == *((_QWORD *)a1 + 1) )
    {
      *(_QWORD *)(v18 + 16 * (v6 & *((_QWORD *)a1 + 6))) = v8;
LABEL_17:
      *(_QWORD *)(v18 + 8 * v17 + 8) = v8;
      goto LABEL_18;
    }
    if ( v19 == v15 )
    {
      *(_QWORD *)(v18 + 16 * (v6 & *((_QWORD *)a1 + 6))) = v8;
    }
    else if ( *(_QWORD **)(v18 + 16 * (v6 & *((_QWORD *)a1 + 6)) + 8) == v16 )
    {
      goto LABEL_17;
    }
LABEL_18:
    *(_QWORD *)a2 = v8;
    *(_BYTE *)(a2 + 8) = 1;
    std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<CWindowData *,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<CWindowData *,void *>>>((__int64)&v22);
    return a2;
  }
  *(_QWORD *)a2 = *((_QWORD *)&v21 + 1);
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
