/*
 * XREFs of ??1?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180004374
 * Callers:
 *     ??_GCTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003E50 (--_GCTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??1CTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180004124 (--1CTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$queue@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@QEAA@XZ @ 0x180004318 (--1-$queue@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$deque@V-$shared_ptr@VITrigger.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::~deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>(
        __int64 a1)
{
  __int64 v2; // rcx
  bool v3; // zf
  __int64 v4; // rdi
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  v2 = *(_QWORD *)(a1 + 32);
  while ( v2 )
  {
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(*(void **)(*(_QWORD *)(a1 + 8) + 8 * ((*(_QWORD *)(a1 + 16) - 1LL) & (*(_QWORD *)(a1 + 24) - 1LL + v2))));
    v3 = (*(_QWORD *)(a1 + 32))-- == 1LL;
    v2 = *(_QWORD *)(a1 + 32);
    if ( v3 )
      *(_QWORD *)(a1 + 24) = 0LL;
  }
  v4 = *(_QWORD *)(a1 + 16);
  while ( v4 )
  {
    --v4;
    v5 = *(void **)(*(_QWORD *)(a1 + 8) + 8 * v4);
    if ( v5 )
      operator delete(v5);
  }
  v6 = *(void **)(a1 + 8);
  if ( v6 )
    operator delete(v6);
  v7 = *(void **)a1;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  operator delete(v7);
  *(_QWORD *)a1 = 0LL;
}
