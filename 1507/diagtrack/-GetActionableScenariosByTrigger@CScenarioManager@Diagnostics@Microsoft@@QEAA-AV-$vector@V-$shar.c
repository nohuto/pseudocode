/*
 * XREFs of ?GetActionableScenariosByTrigger@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@@Z @ 0x180040724
 * Callers:
 *     ?ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180065974 (-ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VITrigger@Diagnostics@Mi.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?_Reserve@?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180035F30 (-_Reserve@-$vector@V-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@2@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@@std@@@std@@@2@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x18003C3D4 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$uno.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::CScenarioManager::GetActionableScenariosByTrigger(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // r13
  _RTL_CRITICAL_SECTION *v6; // rsi
  _QWORD **v7; // rdi
  _QWORD *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rsi
  __int64 *v13; // rsi
  _QWORD *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  _QWORD v18[2]; // [rsp+30h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v19; // [rsp+40h] [rbp-18h]
  char v20; // [rsp+48h] [rbp-10h]
  __int64 v23; // [rsp+B8h] [rbp+60h] BYREF

  v3 = a3;
  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 256);
  v19 = (_RTL_CRITICAL_SECTION *)(a1 + 256);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 256));
  v20 = 1;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  std::_Hash<std::_Umap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::hashGuid,lessGuid,std::allocator<_GUID>>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::hashGuid,lessGuid,std::allocator<_GUID>>>>,0>>::lower_bound(
    (_QWORD *)(a1 + 312),
    &v23,
    (__int64)v3);
  if ( v23 != *(_QWORD *)(a1 + 312) )
  {
    v7 = *(_QWORD ***)(v23 + 32);
    v8 = *v7;
    if ( *v7 != v7 )
    {
      while ( 1 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD *, _QWORD *))(**(_QWORD **)(a1 + 584) + 8LL))(
          *(_QWORD *)(a1 + 584),
          v18,
          v8 + 2);
        if ( !v18[0] )
          goto LABEL_20;
        LOBYTE(v9) = -1;
        if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v18[0] + 136LL))(v18[0], v9) )
        {
          LOBYTE(v10) = -1;
          if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v18[0] + 104LL))(v18[0], v10) )
            goto LABEL_20;
        }
        v11 = a2[1];
        if ( (unsigned __int64)v18 >= v11 || *a2 > (unsigned __int64)v18 )
        {
          if ( v11 == a2[2] )
            std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::_Reserve(a2);
          v14 = (_QWORD *)a2[1];
          if ( !v14 )
            goto LABEL_19;
          *v14 = 0LL;
          v14[1] = 0LL;
          v15 = v18[1];
          v16 = v18[0];
        }
        else
        {
          v12 = (unsigned __int64)v18 - *a2;
          if ( v11 == a2[2] )
            std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::_Reserve(a2);
          v13 = (__int64 *)(*a2 + (v12 & 0xFFFFFFFFFFFFFFF0uLL));
          v14 = (_QWORD *)a2[1];
          if ( !v14 )
            goto LABEL_19;
          *v14 = 0LL;
          v14[1] = 0LL;
          v15 = v13[1];
          v16 = *v13;
        }
        if ( v15 )
          _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
        std::_Ptr_base<CHttpRequest>::_Reset0(v14, v16, v15);
LABEL_19:
        a2[1] += 16LL;
LABEL_20:
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v18);
        v8 = (_QWORD *)*v8;
        if ( v8 == v7 )
        {
          v6 = v19;
          v3 = a3;
          break;
        }
      }
    }
  }
  LeaveCriticalSection(v6);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v3);
  return a2;
}
