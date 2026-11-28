/*
 * XREFs of ?Release@?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@AEAAKXZ @ 0x1800DEEBC
 * Callers:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800DEA0C (-ensure_data@-$tip_test@V-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@AEBAAE.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800DED08 (--1-$test_data_control@V-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1800DEE94 (-reset@-$com_ptr_t@V-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_po.c)
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z @ 0x18011A4D0 (-OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z.c)
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x18011B054 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18011DF68 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ??1CProperTreeHost@@EEAA@XZ @ 0x1801D747C (--1CProperTreeHost@@EEAA@XZ.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801EAFFC (--4-$com_ptr_t@V-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18022DAD4 (--1-$test_watcher@V-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 * Callees:
 *     ??1?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@QEAA@XZ @ 0x180227B80 (--1-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 74);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>::~merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>();
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
