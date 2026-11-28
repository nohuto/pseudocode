/*
 * XREFs of ??1EventStoreThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002D180
 * Callers:
 *     <none>
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x18002EAE4 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostic.c)
 */

void __fastcall Microsoft::Diagnostics::CThrottleMonitor::EventStoreThrottleData::~EventStoreThrottleData(
        Microsoft::Diagnostics::CThrottleMonitor::EventStoreThrottleData *this)
{
  void *v2; // rcx
  char *v3; // rsi
  _QWORD *v4; // rdi
  _QWORD *i; // r14
  void *v6; // rcx
  void *v7; // rcx

  v2 = (void *)*((_QWORD *)this + 323);
  if ( v2 )
  {
    operator delete(v2);
    *((_QWORD *)this + 323) = 0LL;
    *((_QWORD *)this + 324) = 0LL;
    *((_QWORD *)this + 325) = 0LL;
  }
  v3 = (char *)this + 2568;
  v4 = *(_QWORD **)(*((_QWORD *)this + 321) + 8LL);
  for ( i = v4; !*((_BYTE *)i + 25); v4 = i )
  {
    std::_Tree<std::_Tmap_traits<_GUID,std::unique_ptr<Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval>,lessGuid,std::allocator<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval>>>,0>>::_Erase(
      (char *)this + 2568,
      i[2]);
    v6 = (void *)v4[6];
    i = (_QWORD *)*i;
    if ( v6 )
      operator delete(v6);
    operator delete(v4);
  }
  *(_QWORD *)(*(_QWORD *)v3 + 8LL) = *(_QWORD *)v3;
  **(_QWORD **)v3 = *(_QWORD *)v3;
  *(_QWORD *)(*(_QWORD *)v3 + 16LL) = *(_QWORD *)v3;
  v7 = *(void **)v3;
  *((_QWORD *)this + 322) = 0LL;
  operator delete(v7);
  `eh vector destructor iterator'(
    (char *)this + 512,
    0x10uLL,
    128,
    std::set<_GUID,lessGuid,std::allocator<_GUID>>::~set<_GUID,lessGuid,std::allocator<_GUID>>);
}
