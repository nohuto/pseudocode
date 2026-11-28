/*
 * XREFs of ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180038040
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??$_Resetp@VITrigger@Diagnostics@Microsoft@@@?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEAAXPEAVITrigger@Diagnostics@Microsoft@@@Z @ 0x180007C30 (--$_Resetp@VITrigger@Diagnostics@Microsoft@@@-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@.c)
 *     ?UpdateInUseScenarioCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18002960C (-UpdateInUseScenarioCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?RemoveUnusedScenario@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800389C4 (-RemoveUnusedScenario@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??A?$unordered_map@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@UhashGuid@Utils@34@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@8@@std@@QEAAAEAUScenarioCacheState@Diagnostics@Microsoft@@AEBU_GUID@@@Z @ 0x180038C10 (--A-$unordered_map@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@UhashGuid@Utils@34@U-$equa.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180038F80 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V-$_Uhas.c)
 *     ??$make_shared@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@0@@Z @ 0x18003903C (--$make_shared@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@AEAV-$shared_ptr@VIScenarioDef@D.c)
 *     ??$_Buynode@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@?$_List_buy@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@@Z @ 0x180039128 (--$_Buynode@AEBV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@-$_List_buy@V-$shared_ptr@V.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800DCEB8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::Diagnostics::CScenarioCacheLRU::GetScenarioById(
        Microsoft::Diagnostics::CScenarioCacheLRU *this,
        __int64 *a2,
        _OWORD *a3)
{
  _RTL_CRITICAL_SECTION *v6; // r15
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r13
  __int64 v17; // rcx
  volatile signed __int32 *v18; // r12
  __int64 v19; // r12
  _QWORD **v20; // rbx
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rax
  _OWORD *v31; // rax
  __int64 *v32; // rax
  __int64 v33; // r13
  __int64 v34; // r12
  wil *v35; // rcx
  volatile signed __int32 *v36; // rdi
  __int64 v37; // rax
  unsigned int v38; // eax
  __int64 v39; // rbx
  __int64 v40; // rax
  __int64 v41; // rax
  _QWORD *v42; // rbx
  _QWORD *v43; // rbx
  __int128 v44; // [rsp+20h] [rbp-D8h] BYREF
  __int128 v45; // [rsp+30h] [rbp-C8h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+40h] [rbp-B8h]
  char v47; // [rsp+48h] [rbp-B0h]
  __int128 v48; // [rsp+50h] [rbp-A8h] BYREF
  __int128 v49; // [rsp+60h] [rbp-98h] BYREF
  __int64 v50; // [rsp+70h] [rbp-88h] BYREF
  int v51; // [rsp+78h] [rbp-80h]
  __int128 v52; // [rsp+80h] [rbp-78h] BYREF
  __int64 v53; // [rsp+90h] [rbp-68h]
  _BYTE v54[8]; // [rsp+98h] [rbp-60h] BYREF
  volatile signed __int32 *v55; // [rsp+A0h] [rbp-58h]
  _BYTE v56[8]; // [rsp+A8h] [rbp-50h] BYREF
  volatile signed __int32 *v57; // [rsp+B0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]
  __int64 v60; // [rsp+100h] [rbp+8h]
  __int64 v62; // [rsp+118h] [rbp+20h] BYREF

  v53 = -2LL;
  v51 = 0;
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 168);
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 168);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  v47 = 1;
  if ( *a3 != *(_OWORD *)&GUID_NULL )
  {
    v45 = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::ITrigger>::_Resetp<Microsoft::Diagnostics::ITrigger>(&v45);
    v44 = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::ITrigger>::_Resetp<Microsoft::Diagnostics::ITrigger>(&v44);
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::lower_bound(
      (char *)this + 8,
      &v62,
      a3);
    v8 = v62;
    if ( v62 == *((_QWORD *)this + 1) )
    {
      if ( (*(int (__fastcall **)(__int64, _OWORD *, __int128 *))(*(_QWORD *)qword_180143778 + 16LL))(
             qword_180143778,
             a3,
             &v45) < 0 )
      {
        *a2 = 0LL;
        a2[1] = 0LL;
        std::shared_ptr<Microsoft::Diagnostics::ITrigger>::_Resetp<Microsoft::Diagnostics::ITrigger>(a2);
        goto LABEL_21;
      }
      try
      {
        v27 = *((_QWORD *)this + 17);
        v28 = std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Buynode<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const &>(
                v26,
                v27,
                *(_QWORD *)(v27 + 8),
                &v45);
        v29 = *((_QWORD *)this + 18);
        if ( v29 == 0x7FFFFFFFFFFFFFELL )
          std::_Xlength_error("list<T> too long");
        *((_QWORD *)this + 18) = v29 + 1;
        *(_QWORD *)(v27 + 8) = v28;
        **(_QWORD **)(v28 + 8) = v28;
        LODWORD(v49) = 1;
        *((_QWORD *)&v49 + 1) = *(_QWORD *)(*((_QWORD *)this + 17) + 8LL);
        v30 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v45 + 32LL))(v45);
        v31 = (_OWORD *)std::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioCacheState,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>>::operator[](
                          (char *)this + 8,
                          v30);
        *v31 = v49;
        v32 = (__int64 *)std::make_shared<Microsoft::Diagnostics::CScenarioDefCacheWrapper,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> &>(
                           v56,
                           &v45);
        v33 = *v32;
        v34 = v32[1];
        *v32 = 0LL;
        v32[1] = 0LL;
        v52 = v44;
        *((_QWORD *)&v44 + 1) = v34;
        *(_QWORD *)&v44 = v33;
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v52);
        v36 = v57;
        if ( v57 )
        {
          if ( _InterlockedExchangeAdd(v57 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v36)(v36);
            if ( _InterlockedExchangeAdd(v36 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 8LL))(v36);
          }
          v6 = lpCriticalSection;
        }
      }
      catch ( ... )
      {
        v38 = wil::ResultFromCaughtException(v35);
        wil::details::in1diag3::Log_Hr(
          retaddr,
          103LL,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariocachelru.cpp",
          (const char *)v38);
        v39 = *((_QWORD *)this + 1);
        v40 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v45 + 32LL))(v45);
        std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::lower_bound(
          (char *)this + 8,
          &v50,
          v40);
        if ( v50 != v39 )
        {
          v41 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v45 + 32LL))(v45);
          std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::erase(
            (char *)this + 8,
            v41);
        }
        v42 = (_QWORD *)*((_QWORD *)this + 17);
        if ( (_QWORD *)*v42 != v42 )
        {
          v43 = (_QWORD *)v42[1];
          if ( v43[2] == (_QWORD)v45 && v43 != *((_QWORD **)this + 17) )
          {
            *(_QWORD *)v43[1] = *v43;
            *(_QWORD *)(*v43 + 8LL) = v43[1];
            std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v43 + 2);
            operator delete(v43);
            --*((_QWORD *)this + 18);
          }
        }
        *a2 = 0LL;
        a2[1] = 0LL;
        std::shared_ptr<Microsoft::Diagnostics::ITrigger>::_Resetp<Microsoft::Diagnostics::ITrigger>(a2);
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v44);
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v45);
        LeaveCriticalSection(lpCriticalSection);
        return a2;
      }
      if ( *((_QWORD *)this + 2) > (unsigned __int64)*((unsigned int *)this + 52) )
        Microsoft::Diagnostics::CScenarioCacheLRU::RemoveUnusedScenario(this);
      Microsoft::Diagnostics::CHeartBeat::UpdateInUseScenarioCounter(qword_180143758, *((_DWORD *)this + 36));
      *a2 = 0LL;
      a2[1] = 0LL;
      if ( a2 == (__int64 *)&v44 )
        goto LABEL_21;
      v37 = a2[1];
      a2[1] = v34;
      *((_QWORD *)&v44 + 1) = v37;
      v25 = *a2;
      *a2 = v33;
    }
    else
    {
      v9 = *(_QWORD *)(v62 + 40);
      v48 = 0LL;
      v10 = *(_QWORD *)(v9 + 24);
      v11 = *(_QWORD *)(v9 + 16);
      if ( v10 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
        v6 = lpCriticalSection;
      }
      std::_Ptr_base<CHttpRequest>::_Reset0(&v48, v11, v10);
      v12 = *((_QWORD *)&v48 + 1);
      *((_QWORD *)&v48 + 1) = *((_QWORD *)&v45 + 1);
      *((_QWORD *)&v45 + 1) = v12;
      v13 = v48;
      *(_QWORD *)&v48 = v45;
      *(_QWORD *)&v45 = v13;
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v48);
      v14 = (__int64 *)std::make_shared<Microsoft::Diagnostics::CScenarioDefCacheWrapper,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> &>(
                         v54,
                         &v45);
      v60 = *v14;
      v15 = *v14;
      v16 = v14[1];
      *v14 = 0LL;
      v14[1] = 0LL;
      v49 = v44;
      *((_QWORD *)&v44 + 1) = v16;
      *(_QWORD *)&v44 = v15;
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v49);
      v18 = v55;
      if ( v55 )
      {
        if ( _InterlockedExchangeAdd(v55 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v18)(v18);
          if ( _InterlockedExchangeAdd(v18 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 8LL))(v18);
        }
        v6 = lpCriticalSection;
      }
      v19 = v62;
      if ( !*(_DWORD *)(v62 + 32) )
      {
        v20 = *(_QWORD ***)(v8 + 40);
        if ( v20 != *((_QWORD ***)this + 19) )
        {
          *v20[1] = *v20;
          (*v20)[1] = v20[1];
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v20 + 2);
          operator delete(v20);
          --*((_QWORD *)this + 20);
        }
        v21 = *((_QWORD *)this + 17);
        v22 = std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Buynode<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const &>(
                v17,
                v21,
                *(_QWORD *)(v21 + 8),
                &v45);
        v23 = *((_QWORD *)this + 18);
        if ( v23 == 0x7FFFFFFFFFFFFFELL )
          std::_Xlength_error("list<T> too long");
        *((_QWORD *)this + 18) = v23 + 1;
        *(_QWORD *)(v21 + 8) = v22;
        **(_QWORD **)(v22 + 8) = v22;
        *(_QWORD *)(v8 + 40) = *(_QWORD *)(*((_QWORD *)this + 17) + 8LL);
      }
      ++*(_DWORD *)(v19 + 32);
      *a2 = 0LL;
      a2[1] = 0LL;
      if ( a2 == (__int64 *)&v44 )
        goto LABEL_21;
      v24 = a2[1];
      a2[1] = v16;
      *((_QWORD *)&v44 + 1) = v24;
      v25 = *a2;
      *a2 = v60;
    }
    *(_QWORD *)&v44 = v25;
LABEL_21:
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v44);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v45);
    goto LABEL_3;
  }
  Microsoft::Diagnostics::CHeartBeat::UpdateInUseScenarioCounter(qword_180143758, *((_DWORD *)this + 36));
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::ITrigger>::_Resetp<Microsoft::Diagnostics::ITrigger>(a2);
LABEL_3:
  LeaveCriticalSection(v6);
  return a2;
}
