/*
 * XREFs of ??1?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAA@XZ @ 0x180109298
 * Callers:
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$6 @ 0x180164771 (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$6.c)
 * Callees:
 *     ?clear@?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAXXZ @ 0x1801092BC (-clear@-$list@V-$shared_ptr@VCCrashDetector@@@std@@V-$allocator@V-$shared_ptr@VCCrashDetector@@@.c)
 */

void __fastcall std::list<std::shared_ptr<CCrashDetector>>::~list<std::shared_ptr<CCrashDetector>>(void **a1)
{
  std::list<std::shared_ptr<CCrashDetector>>::clear(a1);
  operator delete(*a1);
}
