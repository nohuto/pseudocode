/*
 * XREFs of ??$_InternalSetAtIndex@AEBUUninstallEntry@@@?$CTSimpleArray@UUninstallEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UUninstallEntry@@@@V?$CSimpleArrayStandardCompareHelper@UUninstallEntry@@@@V?$CSimpleArrayStandardMergeHelper@UUninstallEntry@@@@@@QEAAX_KAEBUUninstallEntry@@@Z @ 0x1802C53FC
 * Callers:
 *     ?_CollectPropertiesForAppsFolder@CUninstallFlyout@@AEAAJAEAV?$CCoSimpleArray@UUninstallEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UUninstallEntry@@@@@@@Z @ 0x1802C5AEC (-_CollectPropertiesForAppsFolder@CUninstallFlyout@@AEAAJAEAV-$CCoSimpleArray@UUninstallEntry@@$0.c)
 *     ?_CreateUninstallEntriesFromShellItems@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@AEAV?$CCoSimpleArray@UUninstallEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UUninstallEntry@@@@@@@Z @ 0x1802C5ED8 (-_CreateUninstallEntriesFromShellItems@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@AEAV-$CCoSimpl.c)
 *     ?_PopulateApps@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@@Z @ 0x1802C63F8 (-_PopulateApps@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@@Z.c)
 *     ?_PopulateAssociatedAppsForItem@CUninstallFlyout@@AEAAJAEBUUninstallEntry@@AEBV?$CCoSimpleArray@UUninstallEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UUninstallEntry@@@@@@PEAW4UNINSTALLTYPE@1@@Z @ 0x1802C6678 (-_PopulateAssociatedAppsForItem@CUninstallFlyout@@AEAAJAEBUUninstallEntry@@AEBV-$CCoSimpleArray@.c)
 * Callees:
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180029D60 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 *__fastcall CTSimpleArray<UninstallEntry,4294967294,CTPolicyCoTaskMem<UninstallEntry>,CSimpleArrayStandardCompareHelper<UninstallEntry>,CSimpleArrayStandardMergeHelper<UninstallEntry>>::_InternalSetAtIndex<UninstallEntry const &>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 *result; // rax
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rbx

  result = (__int64 *)(*a1 + 80 * a2);
  if ( result )
  {
    v5 = (__int64)(result + 1);
    *result = 0LL;
    v6 = (__int64)(result + 4);
    result[1] = 0LL;
    v7 = (__int64)(result + 7);
    result[2] = 0LL;
    result[3] = 0LL;
    result[4] = 0LL;
    result[5] = 0LL;
    result[6] = 0LL;
    result[7] = 0LL;
    result[8] = 0LL;
    result[9] = 0LL;
    Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(result, a3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(v5, a3 + 1);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(v6, a3 + 4);
    return (__int64 *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                        v7,
                        a3 + 7);
  }
  return result;
}
