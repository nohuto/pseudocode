/*
 * XREFs of ?SetScenarioNotUsed@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z @ 0x1800385E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?RemoveUnusedScenario@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800389C4 (-RemoveUnusedScenario@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180038F80 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V-$_Uhas.c)
 *     ??$_Buynode@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@?$_List_buy@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@@Z @ 0x180039128 (--$_Buynode@AEBV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@-$_List_buy@V-$shared_ptr@V.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800DCEB8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CScenarioCacheLRU::SetScenarioNotUsed(
        Microsoft::Diagnostics::CScenarioCacheLRU *this,
        const struct _GUID *a2)
{
  Microsoft::Diagnostics::CScenarioCacheLRU *v3; // rsi
  _RTL_CRITICAL_SECTION *v4; // r14
  __int64 v5; // rbx
  int v7; // eax
  char v8; // di
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD **v14; // rdi
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int128 v19; // [rsp+28h] [rbp-40h] BYREF
  _RTL_CRITICAL_SECTION *v20; // [rsp+38h] [rbp-30h]
  char v21; // [rsp+40h] [rbp-28h]
  __int64 v24; // [rsp+80h] [rbp+18h] BYREF

  v3 = this;
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 168);
  v20 = (_RTL_CRITICAL_SECTION *)((char *)this + 168);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  v21 = 1;
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::lower_bound(
    (char *)v3 + 8,
    &v24,
    a2);
  v5 = v24;
  if ( v24 == *((_QWORD *)v3 + 1) )
  {
    LeaveCriticalSection(v4);
    return 0;
  }
  v7 = *(_DWORD *)(v24 + 32);
  v8 = 0;
  if ( !v7 )
    goto LABEL_6;
  v9 = v7 - 1;
  *(_DWORD *)(v24 + 32) = v9;
  if ( v9 )
  {
    v8 = 1;
LABEL_6:
    LeaveCriticalSection(v4);
    return v8;
  }
  v10 = *(_QWORD *)(v5 + 40);
  v19 = 0LL;
  v11 = *(_QWORD *)(v10 + 24);
  v12 = *(_QWORD *)(v10 + 16);
  if ( v11 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
    v4 = v20;
    v5 = v24;
  }
  std::_Ptr_base<CHttpRequest>::_Reset0(&v19, v12, v11);
  v14 = *(_QWORD ***)(v5 + 40);
  if ( v14 != *((_QWORD ***)v3 + 17) )
  {
    *v14[1] = *v14;
    (*v14)[1] = v14[1];
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v14 + 2);
    operator delete(v14);
    --*((_QWORD *)v3 + 18);
  }
  try
  {
    v15 = *((_QWORD *)v3 + 19);
    v16 = std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Buynode<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const &>(
            v13,
            v15,
            *(_QWORD *)(v15 + 8),
            &v19);
    v17 = *((_QWORD *)v3 + 20);
    if ( v17 == 0x7FFFFFFFFFFFFFELL )
      std::_Xlength_error("list<T> too long");
    *((_QWORD *)v3 + 20) = v17 + 1;
    *(_QWORD *)(v15 + 8) = v16;
    **(_QWORD **)(v16 + 8) = v16;
    *(_QWORD *)(v5 + 40) = *(_QWORD *)(*((_QWORD *)v3 + 19) + 8LL);
  }
  catch ( std::bad_alloc )
  {
    v18 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v19 + 32LL))(v19);
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::erase(
      (char *)this + 8,
      v18);
    v3 = this;
    v4 = v20;
  }
  if ( *((_QWORD *)v3 + 2) > (unsigned __int64)*((unsigned int *)v3 + 52) )
    Microsoft::Diagnostics::CScenarioCacheLRU::RemoveUnusedScenario(v3);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v19);
  LeaveCriticalSection(v4);
  return 1;
}
