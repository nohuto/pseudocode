/*
 * XREFs of ?ProcessSetManipulations@InteractionSourceManager@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETMANIPULATIONS@@PEBUMarshaledManipulationInfo@@@Z
 * Callers:
 *     ?ProcessSetManipulations@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETMANIPULATIONS@@PEBXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z
 *     ??$emplace@AEAV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@@?$_Hash@V?$_Umap_traits@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@V?$_Uhash_compare@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@U?$hash@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@std@@U?$equal_to@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@4@@4@V?$allocator@U?$pair@$$CBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@$$QEAV?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@1@@Z
 *     ??0CChainingHelper@@QEAA@PEAVCInteraction@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??R?$default_delete@VCChainingHelper@@@std@@QEBAXPEAVCChainingHelper@@@Z
 *     ?CleanupManipulationMap@InteractionSourceManager@@AEAAXAEBV?$vector@PEAVCManipulation@@V?$allocator@PEAVCManipulation@@@std@@@std@@@Z
 *     ?ClearAllConfigurations@CChainingHelper@@QEAAXXZ
 *     ?find@?$_Hash@V?$_Umap_traits@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@V?$_Uhash_compare@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@U?$hash@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@std@@U?$equal_to@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@4@@4@V?$allocator@U?$pair@$$CBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@@std@@@std@@@std@@@2@AEBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?GetResourceWithoutType@CResourceTable@@QEBAPEAVCResource@@I@Z
 *     ?IsManipulationActive@InteractionSourceManager@@AEAA_NPEBVCManipulation@@@Z
 *     ?IsManipulationInMap@InteractionSourceManager@@AEAA_NPEAVCManipulation@@@Z
 *     ?ReconfigureAllManipulations@InteractionSourceManager@@QEAAXXZ
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAutoReset_RenderThread@CManipulation@@QEAAJ_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall InteractionSourceManager::ProcessSetManipulations(
        CResource **this,
        struct CResourceTable *a2,
        const struct tagMILCMD_INTERACTIONTRACKER_SETMANIPULATIONS *a3,
        const struct MarshaledManipulationInfo *a4)
{
  CResource *v4; // r13
  const struct tagMILCMD_INTERACTIONTRACKER_SETMANIPULATIONS *v5; // rax
  CResourceTable *v7; // r8
  unsigned int i; // r15d
  struct CResource *ResourceWithoutType; // rax
  CResourceTable *v11; // rcx
  unsigned int v12; // edx
  __int64 *v13; // rbx
  struct CInteraction *v14; // rsi
  __int64 v15; // rax
  int v16; // eax
  unsigned int v17; // edi
  CChainingHelper *v18; // rax
  __int64 v19; // rcx
  __int64 v21; // rdi
  CChainingHelper *v22; // rcx
  CChainingHelper *v23; // rax
  __int64 v24; // rcx
  __int64 *v25; // rdx
  __int64 *v26; // [rsp+20h] [rbp-40h] BYREF
  __int64 v27; // [rsp+28h] [rbp-38h] BYREF
  char v28[16]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v29; // [rsp+40h] [rbp-20h] BYREF
  __int64 v30; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  __int64 *v32; // [rsp+A0h] [rbp+40h] BYREF
  struct CResourceTable *v33; // [rsp+A8h] [rbp+48h]
  const struct tagMILCMD_INTERACTIONTRACKER_SETMANIPULATIONS *v34; // [rsp+B0h] [rbp+50h]

  v34 = a3;
  v33 = a2;
  v4 = *this;
  v5 = a3;
  v30 = 0LL;
  v29 = 0LL;
  v7 = a2;
  for ( i = 0; i < *((_DWORD *)v5 + 2); ++i )
  {
    ResourceWithoutType = CResourceTable::GetResourceWithoutType(v7, *(_DWORD *)a4);
    v12 = *((_DWORD *)a4 + 1);
    v13 = (__int64 *)ResourceWithoutType;
    if ( v12 )
    {
      v14 = CResourceTable::GetResourceWithoutType(v11, v12);
    }
    else
    {
      v14 = 0LL;
    }
    if ( !v13
      || !(*(unsigned __int8 (__fastcall **)(__int64 *, __int64))(*v13 + 64))(v13, 81LL)
      || v14 && !(*(unsigned __int8 (__fastcall **)(struct CInteraction *, __int64))(*(_QWORD *)v14 + 64LL))(v14, 64LL) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        44LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\animations\\interactionsourcemanager.cpp",
        (const char *)0x88980403LL);
      if ( (_QWORD)v29 )
      {
        std::_Deallocate<16>((void *)v29, (v30 - v29) & 0xFFFFFFFFFFFFFFF8uLL);
      }
      return 2291663875LL;
    }
    v15 = *v13;
    v32 = v13;
    (*(void (__fastcall **)(__int64 *))(v15 + 8))(v13);
    v26 = v13;
    if ( *((_QWORD *)&v29 + 1) == v30 )
    {
      std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(
        (void **)&v29,
        *((__int64 *)&v29 + 1),
        (__int64 *)&v26);
    }
    else
    {
      **((_QWORD **)&v29 + 1) = v13;
      *((_QWORD *)&v29 + 1) += 8LL;
    }
    if ( InteractionSourceManager::IsManipulationInMap((InteractionSourceManager *)this, (struct CManipulation *)v13) )
    {
      if ( InteractionSourceManager::IsManipulationActive(
             (InteractionSourceManager *)this,
             (const struct CManipulation *)v13) )
      {
        std::_Hash<std::_Umap_traits<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>,std::unique_ptr<CChainingHelper>,std::_Uhash_compare<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>,std::hash<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>,std::equal_to<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>>,std::allocator<std::pair<wil::com_ptr_t<CManipulation,wil::err_returncode_policy> const,std::unique_ptr<CChainingHelper>>>,0>>::find(
          (__int64)(this + 1),
          &v27,
          (__int64 *)&v32);
        v21 = v27;
        v22 = *(CChainingHelper **)(v27 + 24);
        if ( *((struct CInteraction **)v22 + 5) != v14 )
        {
          CChainingHelper::ClearAllConfigurations(v22);
          v23 = (CChainingHelper *)operator new(0x30uLL);
          if ( v23 )
          {
            v23 = CChainingHelper::CChainingHelper(v23, v14);
          }
          v25 = *(__int64 **)(v21 + 24);
          *(_QWORD *)(v21 + 24) = v23;
          if ( v25 )
          {
            std::default_delete<CChainingHelper>::operator()(v24, v25);
          }
        }
      }
    }
    else
    {
      v16 = CManipulation::SetAutoReset_RenderThread((CManipulation *)v13);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          84LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\animations\\interactionsourcemanager.cpp",
          (const char *)(unsigned int)v16);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v32);
        if ( (_QWORD)v29 )
        {
          std::_Deallocate<16>((void *)v29, (v30 - v29) & 0xFFFFFFFFFFFFFFF8uLL);
        }
        return v17;
      }
      CResource::RegisterNotifier(v4, (struct CResource *)v13);
      v18 = (CChainingHelper *)operator new(0x30uLL);
      if ( v18 )
      {
        v18 = CChainingHelper::CChainingHelper(v18, v14);
      }
      v26 = (__int64 *)v18;
      std::_Hash<std::_Umap_traits<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>,std::unique_ptr<CChainingHelper>,std::_Uhash_compare<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>,std::hash<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>,std::equal_to<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>>,std::allocator<std::pair<wil::com_ptr_t<CManipulation,wil::err_returncode_policy> const,std::unique_ptr<CChainingHelper>>>,0>>::emplace<wil::com_ptr_t<CManipulation,wil::err_returncode_policy> &,std::unique_ptr<CChainingHelper>>(
        this + 1,
        (__int64)v28,
        (__int64 *)&v32,
        (__int64 *)&v26);
      if ( v26 )
      {
        std::default_delete<CChainingHelper>::operator()(v19, v26);
      }
      v13 = v32;
    }
    a4 = (const struct MarshaledManipulationInfo *)((char *)a4 + 8);
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64 *))(*v13 + 16))(v13);
    }
    v7 = v33;
    v5 = v34;
  }
  InteractionSourceManager::CleanupManipulationMap((InteractionSourceManager *)this, (_QWORD **)&v29);
  if ( !*((_DWORD *)v4 + 22) )
  {
    InteractionSourceManager::ReconfigureAllManipulations((InteractionSourceManager *)this);
  }
  if ( (_QWORD)v29 )
  {
    std::_Deallocate<16>((void *)v29, (v30 - v29) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  return 0LL;
}
