/*
 * XREFs of ?UpdateTriggerLimits@TriggerBufferThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXI@Z @ 0x18002E090
 * Callers:
 *     ??0CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002D018 (--0CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ForceResize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18005D37C (-ForceResize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ?_Reallocate@?$vector@PEAXV?$allocator@PEAX@std@@@std@@IEAAX_K@Z @ 0x180007618 (-_Reallocate@-$vector@PEAXV-$allocator@PEAX@std@@@std@@IEAAX_K@Z.c)
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1800076D8 (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAp.c)
 */

void __fastcall Microsoft::Diagnostics::CThrottleMonitor::TriggerBufferThrottleData::UpdateTriggerLimits(
        Microsoft::Diagnostics::CThrottleMonitor::TriggerBufferThrottleData *this,
        int a2)
{
  _QWORD *v2; // rsi
  unsigned __int8 *v4; // rbx
  unsigned __int8 *i; // rdi
  unsigned int v6; // edx
  unsigned __int64 v7; // rcx
  __int64 v8; // rbp
  __int64 v9; // rdx
  __int64 v10; // rbp
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  _QWORD *v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  _QWORD *v19; // rax
  __int64 v20; // [rsp+40h] [rbp+8h] BYREF

  *((_DWORD *)this + 4) = a2;
  v2 = (_QWORD *)((char *)this + 48);
  *((_QWORD *)this + 7) = *((_QWORD *)this + 6);
  v4 = (unsigned __int8 *)*((_QWORD *)this + 3);
  for ( i = (unsigned __int8 *)*((_QWORD *)this + 4); v4 != i; ++v4 )
  {
    if ( *((_DWORD *)this + 4) == -1 )
      v6 = -1;
    else
      v6 = *((_DWORD *)this + 4) * (unsigned int)*v4 / 0x64;
    v7 = v2[1];
    v8 = v6;
    v20 = v6;
    if ( (unsigned __int64)&v20 >= v7 || *v2 > (unsigned __int64)&v20 )
    {
      v15 = v2[2];
      if ( v7 == v15 && !((__int64)(v15 - v7) >> 3) )
      {
        v16 = (__int64)(v7 - *v2) >> 3;
        if ( v16 == 0x1FFFFFFFFFFFFFFFLL )
          std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
        v17 = (v15 - *v2) >> 3;
        if ( 0x1FFFFFFFFFFFFFFFLL - (v17 >> 1) >= v17 )
          v18 = (v17 >> 1) + v17;
        else
          v18 = 0LL;
        if ( v18 < v16 + 1 )
          v18 = v16 + 1;
        std::vector<void *>::_Reallocate((__int64)v2, v18);
      }
      v19 = (_QWORD *)v2[1];
      if ( v19 )
        *v19 = v8;
    }
    else
    {
      v9 = v2[2];
      v10 = ((__int64)&v20 - *v2) >> 3;
      if ( v7 == v9 && !((__int64)(v9 - v7) >> 3) )
      {
        v11 = (__int64)(v7 - *v2) >> 3;
        if ( v11 == 0x1FFFFFFFFFFFFFFFLL )
          std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
        v12 = (v9 - *v2) >> 3;
        if ( 0x1FFFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
          v13 = (v12 >> 1) + v12;
        else
          v13 = 0LL;
        if ( v13 < v11 + 1 )
          v13 = v11 + 1;
        std::vector<void *>::_Reallocate((__int64)v2, v13);
      }
      v14 = (_QWORD *)v2[1];
      if ( v14 )
        *v14 = *(_QWORD *)(*v2 + 8 * v10);
    }
    v2[1] += 8LL;
  }
}
