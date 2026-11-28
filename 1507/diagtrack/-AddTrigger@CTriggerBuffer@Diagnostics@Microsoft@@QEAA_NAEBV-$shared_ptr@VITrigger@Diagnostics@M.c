/*
 * XREFs of ?AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18005CD94
 * Callers:
 *     ?AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x18008B3A0 (-AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VCETWTrigger@Di.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?IsThrottleNeededAtTriggerBuffer@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x18002E244 (-IsThrottleNeededAtTriggerBuffer@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002E304 (-ThrottleNoisiestProducerAtTriggerBuffer@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18002E9C0 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Mic.c)
 *     ?_Growmap@?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x18005D53C (-_Growmap@-$deque@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CTriggerBuffer::AddTrigger(__int64 a1, __int64 *a2, const void *a3)
{
  _RTL_CRITICAL_SECTION *v6; // r14
  RTL_SRWLOCK *v7; // rbp
  char v8; // si
  __int64 *v9; // r13
  __int64 v10; // rax
  unsigned __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rbx
  void *v14; // rcx
  _QWORD *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  _RTL_CRITICAL_SECTION *v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+80h] [rbp+8h] BYREF

  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 48);
  v19 = (_RTL_CRITICAL_SECTION *)(a1 + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  v7 = *(RTL_SRWLOCK **)(a1 + 104);
  v8 = 0;
  if ( v7 )
  {
    AcquireSRWLockShared(v7);
    v9 = *(__int64 **)(a1 + 104);
    v10 = *std::_Tree<std::_Tmap_traits<_GUID,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>>>,0>>::find(
             v9 + 662,
             &v20,
             a3);
    if ( v10 == v9[662] || !*(_BYTE *)(*(_QWORD *)(v10 + 48) + 48LL) )
    {
      ReleaseSRWLockShared(v7);
      goto LABEL_20;
    }
    if ( Microsoft::Diagnostics::CThrottleMonitor::IsThrottleNeededAtTriggerBuffer(
           (Microsoft::Diagnostics::CThrottleMonitor *)v9,
           *(_QWORD *)(a1 + 32)) )
    {
      Microsoft::Diagnostics::CThrottleMonitor::ThrottleNoisiestProducerAtTriggerBuffer(*(Microsoft::Diagnostics::CThrottleMonitor **)(a1 + 104));
    }
    ReleaseSRWLockShared(v7);
  }
  v11 = *(_QWORD *)(a1 + 32);
  if ( v11 < *(_QWORD *)(a1 + 40) )
  {
    if ( *(_QWORD *)(a1 + 16) <= v11 + 1 )
      std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Growmap(a1);
    v12 = *(_QWORD *)(a1 + 16) - 1LL;
    *(_QWORD *)(a1 + 24) &= v12;
    v13 = (*(_QWORD *)(a1 + 32) + *(_QWORD *)(a1 + 24)) & v12;
    if ( !*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v13) )
    {
      v14 = operator new(0x10uLL);
      if ( !v14 )
        std::_Xbad_alloc();
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v13) = v14;
    }
    v15 = *(_QWORD **)(*(_QWORD *)(a1 + 8) + 8 * v13);
    if ( v15 )
    {
      *v15 = 0LL;
      v15[1] = 0LL;
      v16 = a2[1];
      v17 = *a2;
      if ( v16 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
        v6 = v19;
      }
      std::_Ptr_base<CHttpRequest>::_Reset0(v15, v17, v16);
    }
    ++*(_QWORD *)(a1 + 32);
    SetEvent(*(HANDLE *)(a1 + 96));
    v8 = 1;
  }
LABEL_20:
  LeaveCriticalSection(v6);
  return v8;
}
