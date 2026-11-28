/*
 * XREFs of ?GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x18003A1DC
 * Callers:
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003985C (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?DisableTriggerProvider@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18008AD80 (-DisableTriggerProvider@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VCETWTrigger@D.c)
 *     ?StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z @ 0x18008C1C0 (-StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z.c)
 *     ?StopConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@@Z @ 0x18008C660 (-StopConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@@Z.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1800076D8 (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAp.c)
 *     ?_Reallocate@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@IEAAX_K@Z @ 0x18003A124 (-_Reallocate@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@IEAAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::GetDisabledTelemetryProviders(__int64 a1, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v4; // r14
  __int64 *v5; // rdi
  __int64 *v6; // rbx
  __int128 v7; // xmm6
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  __int128 *v14; // rbp
  _OWORD *v15; // rax
  __int128 v16; // xmm0
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  __int64 *v21; // rax
  __int64 *i; // rax
  __int128 v24; // [rsp+48h] [rbp-40h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 376);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 376));
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v5 = *(__int64 **)(a1 + 416);
  v6 = (__int64 *)*v5;
  while ( v6 != v5 )
  {
    v7 = *(_OWORD *)((char *)v6 + 28);
    v24 = v7;
    v8 = *(_QWORD *)(a2 + 8);
    if ( (unsigned __int64)&v24 >= v8 || *(_QWORD *)a2 > (unsigned __int64)&v24 )
    {
      v17 = *(_QWORD *)(a2 + 16);
      if ( v8 == v17 && !((__int64)(v17 - v8) >> 4) )
      {
        v18 = (__int64)(v8 - *(_QWORD *)a2) >> 4;
        if ( v18 == 0xFFFFFFFFFFFFFFFLL )
          std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
        v19 = (v17 - *(_QWORD *)a2) >> 4;
        if ( 0xFFFFFFFFFFFFFFFLL - (v19 >> 1) >= v19 )
          v20 = (v19 >> 1) + v19;
        else
          v20 = 0LL;
        if ( v20 < v18 + 1 )
          v20 = v18 + 1;
        std::vector<_GUID>::_Reallocate((void **)a2, v20);
      }
      v15 = *(_OWORD **)(a2 + 8);
      if ( !v15 )
        goto LABEL_27;
      v16 = v7;
    }
    else
    {
      v9 = (unsigned __int64)&v24 - *(_QWORD *)a2;
      v10 = *(_QWORD *)(a2 + 16);
      if ( v8 == v10 && !((__int64)(v10 - v8) >> 4) )
      {
        v11 = (__int64)(v8 - *(_QWORD *)a2) >> 4;
        if ( v11 == 0xFFFFFFFFFFFFFFFLL )
          std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
        v12 = (v10 - *(_QWORD *)a2) >> 4;
        if ( 0xFFFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
          v13 = (v12 >> 1) + v12;
        else
          v13 = 0LL;
        if ( v13 < v11 + 1 )
          v13 = v11 + 1;
        std::vector<_GUID>::_Reallocate((void **)a2, v13);
      }
      v14 = (__int128 *)(*(_QWORD *)a2 + (v9 & 0xFFFFFFFFFFFFFFF0uLL));
      v15 = *(_OWORD **)(a2 + 8);
      if ( !v15 )
        goto LABEL_27;
      v16 = *v14;
    }
    *v15 = v16;
LABEL_27:
    *(_QWORD *)(a2 + 8) += 16LL;
    if ( !*((_BYTE *)v6 + 25) )
    {
      v21 = (__int64 *)v6[2];
      if ( *((_BYTE *)v21 + 25) )
      {
        for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v6 = i;
        v6 = i;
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
  LeaveCriticalSection(v4);
  return a2;
}
