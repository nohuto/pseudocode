/*
 * XREFs of ??$_Try_emplace@AEBQEAVCVisual@@$$T@?$_Hash@V?$_Umap_traits@PEAVCVisual@@VCPreWalkVisual@@V?$_Uhash_compare@PEAVCVisual@@U?$hash@PEAVCVisual@@@std@@U?$equal_to@PEAVCVisual@@@3@@std@@V?$allocator@U?$pair@QEAVCVisual@@VCPreWalkVisual@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEAVCVisual@@VCPreWalkVisual@@@std@@PEAX@std@@_N@1@AEBQEAVCVisual@@$$QEA$$T@Z
 * Callers:
 *     ?AddProjectedShadowCaster@CVisual@@QEAAXPEAVCProjectedShadowCaster@@@Z
 *     ?EnsurePreWalkVisual@CPreWalkVisual@@CA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAVCVisual@@VCPreWalkVisual@@@std@@@std@@@std@@@std@@PEAVCVisual@@@Z
 *     ?ProcessSetTransformParent@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_SETTRANSFORMPARENT@@@Z
 *     ?UnregisterTransformParentChild@CPreWalkVisual@@SAXPEAVCVisual@@@Z
 * Callees:
 *     ??$?0V?$tuple@AEBQEAVCVisual@@@std@@V?$tuple@$$QEA$$T@1@$0A@$$Z$0A@@?$pair@QEAVCVisual@@VCPreWalkVisual@@@std@@AEAA@AEAV?$tuple@AEBQEAVCVisual@@@1@AEAV?$tuple@$$QEA$$T@1@U?$integer_sequence@_K$0A@@1@2@Z
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Find_last@PEAVCVisual@@@?$_Hash@V?$_Umap_traits@PEAVCVisual@@VCPreWalkVisual@@V?$_Uhash_compare@PEAVCVisual@@U?$hash@PEAVCVisual@@@std@@U?$equal_to@PEAVCVisual@@@3@@std@@V?$allocator@U?$pair@QEAVCVisual@@VCPreWalkVisual@@@std@@@4@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@QEAVCVisual@@VCPreWalkVisual@@@std@@PEAX@std@@@1@AEBQEAVCVisual@@_K@Z
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@QEAVCVisual@@VCPreWalkVisual@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ??R?$_Conditionally_enabled_hash@PEAVCBaseExpression@@$00@std@@SA_KAEBQEAVCBaseExpression@@@Z
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@W4ShaderLinkingArgument@@UNode@CShaderLinkingGraphBuilder@@V?$_Uhash_compare@W4ShaderLinkingArgument@@U?$hash@W4ShaderLinkingArgument@@@std@@U?$equal_to@W4ShaderLinkingArgument@@@3@@std@@V?$allocator@U?$pair@$$CBW4ShaderLinkingArgument@@UNode@CShaderLinkingGraphBuilder@@@std@@@5@$0A@@std@@@std@@IEBA_K_K@Z
 *     ?_Forced_rehash@?$_Hash@V?$_Uset_traits@PEAUIUnknown@@V?$_Uhash_compare@PEAUIUnknown@@U?$hash@PEAUIUnknown@@@std@@U?$equal_to@PEAUIUnknown@@@3@@std@@V?$allocator@PEAUIUnknown@@@3@$0A@@std@@@std@@IEAAX_K@Z
 *     ?_Insert_new_node_before@?$_Hash@V?$_Umap_traits@PEAVCVisual@@VCPreWalkVisual@@V?$_Uhash_compare@PEAVCVisual@@U?$hash@PEAVCVisual@@@std@@U?$equal_to@PEAVCVisual@@@3@@std@@V?$allocator@U?$pair@QEAVCVisual@@VCPreWalkVisual@@@std@@@4@$0A@@std@@@std@@IEAAPEAU?$_List_node@U?$pair@QEAVCVisual@@VCPreWalkVisual@@@std@@PEAX@2@_KQEAU32@1@Z
 */

__int64 std::_Hash<std::_Umap_traits<CVisual *,CPreWalkVisual,std::_Uhash_compare<CVisual *,std::hash<CVisual *>,std::equal_to<CVisual *>>,std::allocator<std::pair<CVisual * const,CPreWalkVisual>>,0>>::_Try_emplace<CVisual * const &,std::nullptr_t>(
        float *a1,
        __int64 a2,
        unsigned __int8 *a3,
        ...)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // r15
  __int64 v11; // rax
  __int64 v12; // rdx
  _QWORD *v14; // rax
  _QWORD *v15; // rbp
  __int64 v16; // rdx
  float v17; // xmm0_4
  __int64 v18; // rcx
  float v19; // xmm1_4
  __int64 v20; // rax
  unsigned __int64 v21; // rax
  _QWORD v22[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v23; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int8 *v24; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  va_list va1; // [rsp+90h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v24 = va_arg(va1, unsigned __int8 *);
  v6 = std::_Conditionally_enabled_hash<CBaseExpression *,1>::operator()(a3);
  v7 = *((_QWORD *)a1 + 3);
  v8 = *((_QWORD *)a1 + 1);
  v9 = 2 * (v6 & *((_QWORD *)a1 + 6));
  v10 = v6;
  v11 = *(_QWORD *)(v7 + 16 * (v6 & *((_QWORD *)a1 + 6)) + 8);
  if ( v11 != v8 )
  {
    v12 = *(_QWORD *)(v7 + 8 * v9);
    while ( 1 )
    {
      if ( *(_QWORD *)a3 == *(_QWORD *)(v11 + 16) )
      {
        *(_QWORD *)a2 = v11;
        *(_BYTE *)(a2 + 8) = 0;
        return a2;
      }
      if ( v11 == v12 )
      {
        break;
      }
      v11 = *(_QWORD *)(v11 + 8);
    }
    v8 = v11;
  }
  if ( *((_QWORD *)a1 + 2) == 0x492492492492492LL )
  {
    std::_Xlength_error((__int64)"unordered_map/set too long");
  }
  v22[0] = a1 + 2;
  v14 = std::_Allocate<16,std::_Default_allocate_traits>(0x38uLL);
  v24 = a3;
  v15 = v14;
  ____0V__tuple_AEBQEAVCVisual___std__V__tuple___QEA__T_1__0A___Z_0A____pair_QEAVCVisual__VCPreWalkVisual___std__AEAA_AEAV__tuple_AEBQEAVCVisual___1_AEAV__tuple___QEA__T_1_U__integer_sequence__K_0A__1_2_Z(
    (__int64)(v14 + 2),
    (__int64 **)va);
  v16 = *((_QWORD *)a1 + 2) + 1LL;
  if ( v16 < 0 )
  {
    v17 = (float)(v16 & 1 | (unsigned int)((unsigned __int64)v16 >> 1))
        + (float)(v16 & 1 | (unsigned int)((unsigned __int64)v16 >> 1));
  }
  else
  {
    v17 = (float)(int)v16;
  }
  v18 = *((_QWORD *)a1 + 7);
  if ( v18 < 0 )
  {
    v20 = *((_QWORD *)a1 + 7) & 1LL | (*((_QWORD *)a1 + 7) >> 1);
    v19 = (float)(int)v20 + (float)(int)v20;
  }
  else
  {
    v19 = (float)(int)v18;
  }
  if ( (float)(v17 / v19) > *a1 )
  {
    v21 = std::_Hash<std::_Umap_traits<enum ShaderLinkingArgument,CShaderLinkingGraphBuilder::Node,std::_Uhash_compare<enum ShaderLinkingArgument,std::hash<enum ShaderLinkingArgument>,std::equal_to<enum ShaderLinkingArgument>>,std::allocator<std::pair<enum ShaderLinkingArgument const,CShaderLinkingGraphBuilder::Node>>,0>>::_Desired_grow_bucket_count(
            (__int64)a1,
            v16);
    std::_Hash<std::_Uset_traits<IUnknown *,std::_Uhash_compare<IUnknown *,std::hash<IUnknown *>,std::equal_to<IUnknown *>>,std::allocator<IUnknown *>,0>>::_Forced_rehash(
      a1,
      v21);
    v8 = *std::_Hash<std::_Umap_traits<CVisual *,CPreWalkVisual,std::_Uhash_compare<CVisual *,std::hash<CVisual *>,std::equal_to<CVisual *>>,std::allocator<std::pair<CVisual * const,CPreWalkVisual>>,0>>::_Find_last<CVisual *>(
            a1,
            &v23,
            v15 + 2,
            v10);
  }
  v22[1] = 0LL;
  *(_QWORD *)a2 = std::_Hash<std::_Umap_traits<CVisual *,CPreWalkVisual,std::_Uhash_compare<CVisual *,std::hash<CVisual *>,std::equal_to<CVisual *>>,std::allocator<std::pair<CVisual * const,CPreWalkVisual>>,0>>::_Insert_new_node_before(
                    a1,
                    v10,
                    v8,
                    v15);
  *(_BYTE *)(a2 + 8) = 1;
  std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<CVisual * const,CPreWalkVisual>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<CVisual * const,CPreWalkVisual>,void *>>>((__int64)v22);
  return a2;
}
