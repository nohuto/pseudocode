/*
 * XREFs of ?GetForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1800409BC
 * Callers:
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003985C (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180089C24 (-StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1800076D8 (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAp.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?_Reallocate@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180035E58 (-_Reallocate@-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CScenarioManager::GetForwarders(__int64 a1, _QWORD *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbp
  _QWORD *v5; // rdi
  _QWORD *v6; // rbx
  __int64 *v7; // r14
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  _QWORD *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 *v21; // rax
  __int64 i; // rax
  _RTL_CRITICAL_SECTION *v24; // [rsp+30h] [rbp-28h]

  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 256);
  v24 = (_RTL_CRITICAL_SECTION *)(a1 + 256);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 256));
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v5 = *(_QWORD **)(a1 + 296);
  v6 = (_QWORD *)*v5;
  if ( (_QWORD *)*v5 != v5 )
  {
    do
    {
      v7 = v6 + 8;
      v8 = a2[1];
      if ( (unsigned __int64)(v6 + 8) >= v8 || *a2 > (unsigned __int64)v7 )
      {
        v14 = a2[2];
        if ( v8 == v14 && !((__int64)(v14 - v8) >> 4) )
        {
          v15 = (__int64)(v8 - *a2) >> 4;
          if ( v15 == 0xFFFFFFFFFFFFFFFLL )
            std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
          v16 = (v14 - *a2) >> 4;
          if ( 0xFFFFFFFFFFFFFFFLL - (v16 >> 1) >= v16 )
            v17 = (v16 >> 1) + v16;
          else
            v17 = 0LL;
          if ( v17 < v15 + 1 )
            v17 = v15 + 1;
          std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Reallocate(a2, v17);
        }
      }
      else
      {
        v9 = (unsigned __int64)v7 - *a2;
        v10 = a2[2];
        if ( v8 == v10 && !((__int64)(v10 - v8) >> 4) )
        {
          v11 = (__int64)(v8 - *a2) >> 4;
          if ( v11 == 0xFFFFFFFFFFFFFFFLL )
            std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
          v12 = (v10 - *a2) >> 4;
          if ( 0xFFFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
            v13 = (v12 >> 1) + v12;
          else
            v13 = 0LL;
          if ( v13 < v11 + 1 )
            v13 = v11 + 1;
          std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Reallocate(a2, v13);
        }
        v7 = (__int64 *)(*a2 + (v9 & 0xFFFFFFFFFFFFFFF0uLL));
      }
      v18 = (_QWORD *)a2[1];
      if ( v18 )
      {
        *v18 = 0LL;
        v18[1] = 0LL;
        v19 = v7[1];
        v20 = *v7;
        if ( v19 )
          _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
        std::_Ptr_base<CHttpRequest>::_Reset0(v18, v20, v19);
      }
      a2[1] += 16LL;
      if ( !*((_BYTE *)v6 + 25) )
      {
        v21 = (__int64 *)v6[2];
        if ( *((_BYTE *)v21 + 25) )
        {
          for ( i = v6[1]; !*(_BYTE *)(i + 25) && v6 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
            v6 = (_QWORD *)i;
          v6 = (_QWORD *)i;
        }
        else
        {
          do
          {
            v6 = v21;
            v21 = (__int64 *)*v21;
          }
          while ( !*((_BYTE *)v21 + 25) );
        }
      }
    }
    while ( v6 != v5 );
    v4 = v24;
  }
  LeaveCriticalSection(v4);
  return a2;
}
