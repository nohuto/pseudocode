/*
 * XREFs of ??0EventStoreThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002E740
 * Callers:
 *     <none>
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAX@2@XZ @ 0x18002EC00 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBU_GUID@@V-$tuple@KKW4ScenarioTyp.c)
 *     ??$_Construct@PEBE@?$vector@NV?$allocator@N@std@@@std@@QEAAXPEBE0@Z @ 0x18002EE84 (--$_Construct@PEBE@-$vector@NV-$allocator@N@std@@@std@@QEAAXPEBE0@Z.c)
 *     ??_L@YAXPEAX_KHP6AX0@Z2@Z @ 0x1800DDD3C (--_L@YAXPEAX_KHP6AX0@Z2@Z.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::CThrottleMonitor::EventStoreThrottleData *__fastcall Microsoft::Diagnostics::CThrottleMonitor::EventStoreThrottleData::EventStoreThrottleData(
        Microsoft::Diagnostics::CThrottleMonitor::EventStoreThrottleData *this)
{
  void **v2; // rbx
  void *v3; // rcx
  __int128 v5; // [rsp+38h] [rbp-20h] BYREF
  __int64 v6; // [rsp+48h] [rbp-10h]

  `eh vector constructor iterator'(
    (char *)this + 512,
    0x10uLL,
    128,
    std::set<_GUID,lessGuid,std::allocator<_GUID>>::set<_GUID,lessGuid,std::allocator<_GUID>>,
    (void (*)(void *))std::set<_GUID,lessGuid,std::allocator<_GUID>>::~set<_GUID,lessGuid,std::allocator<_GUID>>);
  *((_DWORD *)this + 640) = 4000;
  *((_DWORD *)this + 641) = 100;
  *((_QWORD *)this + 321) = 0LL;
  *((_QWORD *)this + 322) = 0LL;
  *((_QWORD *)this + 321) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>>::_Buyheadnode();
  v2 = (void **)((char *)this + 2584);
  *((_QWORD *)this + 323) = 0LL;
  *((_QWORD *)this + 324) = 0LL;
  *((_QWORD *)this + 325) = 0LL;
  *((_WORD *)this + 1304) = 1;
  memset_0(this, 0, 0x200uLL);
  v5 = 0LL;
  v6 = 0LL;
  std::vector<double>::_Construct<unsigned char const *>(
    &v5,
    &Microsoft::Diagnostics::CThrottleMonitor::EventStoreThrottleData::k_defaultThresholds,
    &unk_1800F917B);
  if ( (__int128 *)((char *)this + 2584) == &v5 )
  {
    v3 = (void *)v5;
  }
  else
  {
    if ( *v2 )
    {
      operator delete(*v2);
      *v2 = 0LL;
      *((_QWORD *)this + 324) = 0LL;
      *((_QWORD *)this + 325) = 0LL;
    }
    *(_OWORD *)v2 = v5;
    *((_QWORD *)this + 325) = v6;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return this;
}
