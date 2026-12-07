/*
 * XREFs of ?ProcessSetManipulations@InteractionSourceManager@@QEAAXAEBV?$vector@U?$pair@PEAVCManipulation@@PEAVCInteraction@@@std@@V?$allocator@U?$pair@PEAVCManipulation@@PEAVCInteraction@@@std@@@2@@std@@@Z
 * Callers:
 *     ?ProcessSetManipulations@CInteractionTracker2@@AEAAXXZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z
 *     ??$emplace@AEAPEAVCManipulation@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@@?$_Hash@V?$_Umap_traits@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@V?$_Uhash_compare@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@U?$hash@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@std@@U?$equal_to@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@4@@4@V?$allocator@U?$pair@$$CBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAPEAVCManipulation@@$$QEAV?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@1@@Z
 *     ??0?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCachedTexture@@@Z
 *     ??0CChainingHelper@@QEAA@PEAVCInteraction@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??R?$default_delete@VCChainingHelper@@@std@@QEBAXPEAVCChainingHelper@@@Z
 *     ?CleanupManipulationMap@InteractionSourceManager@@AEAAXAEBV?$vector@PEAVCManipulation@@V?$allocator@PEAVCManipulation@@@std@@@std@@@Z
 *     ?ClearAllConfigurations@CChainingHelper@@QEAAXXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?find@?$_Hash@V?$_Umap_traits@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@V?$_Uhash_compare@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@U?$hash@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@std@@U?$equal_to@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@4@@4@V?$allocator@U?$pair@$$CBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@@std@@@std@@@std@@@2@AEBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?IsManipulationActive@InteractionSourceManager@@AEAA_NPEBVCManipulation@@@Z
 *     ?IsManipulationInMap@InteractionSourceManager@@AEAA_NPEAVCManipulation@@@Z
 *     ?ReconfigureAllManipulations@InteractionSourceManager@@QEAAXXZ
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
 *     ?SetAutoReset_RenderThread@CManipulation@@QEAAJ_N@Z
 */

void __fastcall InteractionSourceManager::ProcessSetManipulations(CResource **this, const struct CManipulation ***a2)
{
  const struct CManipulation **v2; // rsi
  __int64 v3; // rax
  const struct CManipulation **v4; // r15
  CResource *v5; // r12
  const struct CManipulation *v7; // rbx
  struct CInteraction *v8; // r14
  __int64 v9; // rbx
  CChainingHelper *v10; // rcx
  CChainingHelper *v11; // rax
  __int64 v12; // rcx
  __int64 *v13; // rdx
  int v14; // eax
  CChainingHelper *v15; // rax
  int v16[4]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  const struct CManipulation *v20; // [rsp+90h] [rbp+40h] BYREF
  __int64 v21; // [rsp+98h] [rbp+48h] BYREF
  __int64 *v22; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+58h] BYREF

  v2 = *a2;
  v3 = 0LL;
  v4 = a2[1];
  v5 = *this;
  v18 = 0LL;
  v17 = 0LL;
  if ( v2 != v4 )
  {
    while ( 1 )
    {
      v7 = *v2;
      v8 = v2[1];
      v20 = *v2;
      if ( *((_QWORD *)&v17 + 1) == v3 )
      {
        std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(
          (void **)&v17,
          *((__int64 *)&v17 + 1),
          (__int64 *)&v20);
        v7 = v20;
      }
      else
      {
        **((_QWORD **)&v17 + 1) = v7;
        *((_QWORD *)&v17 + 1) += 8LL;
      }
      if ( InteractionSourceManager::IsManipulationInMap((InteractionSourceManager *)this, v7) )
      {
        if ( !InteractionSourceManager::IsManipulationActive((InteractionSourceManager *)this, v7) )
        {
          goto LABEL_17;
        }
        wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>::com_ptr_t<CCachedTexture,wil::err_returncode_policy>(
          &v21,
          (__int64)v7);
        std::_Hash<std::_Umap_traits<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>,std::unique_ptr<CChainingHelper>,std::_Uhash_compare<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>,std::hash<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>,std::equal_to<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>>,std::allocator<std::pair<wil::com_ptr_t<CManipulation,wil::err_returncode_policy> const,std::unique_ptr<CChainingHelper>>>,0>>::find(
          (__int64)(this + 1),
          &v23,
          &v21);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v21);
        v9 = v23;
        v10 = *(CChainingHelper **)(v23 + 24);
        if ( *((struct CInteraction **)v10 + 5) == v8 )
        {
          goto LABEL_17;
        }
        CChainingHelper::ClearAllConfigurations(v10);
        v11 = (CChainingHelper *)operator new(0x30uLL);
        if ( v11 )
        {
          v11 = CChainingHelper::CChainingHelper(v11, v8);
        }
        v13 = *(__int64 **)(v9 + 24);
        *(_QWORD *)(v9 + 24) = v11;
      }
      else
      {
        v14 = CManipulation::SetAutoReset_RenderThread(v7);
        if ( v14 < 0 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            161LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\animations\\interactionsourcemanager.cpp",
            (const char *)(unsigned int)v14,
            v16[0]);
        }
        CResource::RegisterNotifier(v5, v7);
        v15 = (CChainingHelper *)operator new(0x30uLL);
        if ( v15 )
        {
          v15 = CChainingHelper::CChainingHelper(v15, v8);
        }
        v22 = (__int64 *)v15;
        std::_Hash<std::_Umap_traits<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>,std::unique_ptr<CChainingHelper>,std::_Uhash_compare<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>,std::hash<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>,std::equal_to<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>>,std::allocator<std::pair<wil::com_ptr_t<CManipulation,wil::err_returncode_policy> const,std::unique_ptr<CChainingHelper>>>,0>>::emplace<CManipulation * &,std::unique_ptr<CChainingHelper>>(
          this + 1,
          (__int64)v16,
          (__int64 *)&v20,
          (__int64 *)&v22);
        v13 = v22;
      }
      if ( v13 )
      {
        std::default_delete<CChainingHelper>::operator()(v12, v13);
      }
LABEL_17:
      v2 += 2;
      if ( v2 == v4 )
      {
        break;
      }
      v3 = v18;
    }
  }
  InteractionSourceManager::CleanupManipulationMap((InteractionSourceManager *)this, (_QWORD **)&v17);
  if ( !*((_DWORD *)v5 + 22) )
  {
    InteractionSourceManager::ReconfigureAllManipulations((InteractionSourceManager *)this);
  }
  if ( (_QWORD)v17 )
  {
    std::_Deallocate<16>((void *)v17, (v18 - v17) & 0xFFFFFFFFFFFFFFF8uLL);
  }
}
