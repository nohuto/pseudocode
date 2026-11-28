/*
 * XREFs of ??$_Assign@V?$test_watcher@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@@?$_Optional_construct_base@V?$test_watcher@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@@std@@QEAAX$$QEAV?$test_watcher@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@@Z @ 0x18030DCAC
 * Callers:
 *     ?TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z @ 0x1803160FC (-TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z.c)
 * Callees:
 *     ?SetWatching@ThreadFailureCallbackHolder@details@wil@@QEAAX_N@Z @ 0x180238A70 (-SetWatching@ThreadFailureCallbackHolder@details@wil@@QEAAX_N@Z.c)
 *     ?Release@?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@AEAAKXZ @ 0x180314AD0 (-Release@-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@AEAA.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Optional_construct_base<tip2::test_watcher<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>>::_Assign<tip2::test_watcher<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  void *v5; // rcx

  if ( *(_BYTE *)(a1 + 64) )
  {
    v4 = *(_QWORD *)(a2 + 56);
    v5 = *(void **)(a1 + 56);
    *(_QWORD *)(a1 + 56) = v4;
    if ( v4 )
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 328));
    if ( v5 )
      tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>::Release(v5);
    wil::details::ThreadFailureCallbackHolder::SetWatching(
      (wil::details::ThreadFailureCallbackHolder *)(a1 + 8),
      *(_DWORD *)(a2 + 32) != 0);
  }
  else
  {
    *(_QWORD *)a1 = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = a1;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_DWORD *)(a1 + 32) = 0;
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_BYTE *)(a1 + 48) = 0;
    *(_QWORD *)(a1 + 56) = 0LL;
    *(_BYTE *)(a1 + 64) = 1;
  }
}
