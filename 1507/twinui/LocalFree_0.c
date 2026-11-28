/*
 * XREFs of LocalFree_0 @ 0x18013BF5E
 * Callers:
 *     ConstructMessageStringW @ 0x18000FBC0 (ConstructMessageStringW.c)
 *     ResourceCStrToStrW @ 0x18000FC40 (ResourceCStrToStrW.c)
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800E5FB4 (-OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?AllocAndCopySid@@YAJPEAXPEAPEAX@Z @ 0x1800E61AC (-AllocAndCopySid@@YAJPEAXPEAPEAX@Z.c)
 *     SHDisplayNameFromScopeAndSubQueries @ 0x180516874 (SHDisplayNameFromScopeAndSubQueries.c)
 *     ?ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z @ 0x180516DF8 (-ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z.c)
 *     ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x180519678 (-_GrowTable@CByteHashTable@@AEAAXXZ.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1805197DC (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     ?_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z @ 0x180519890 (-_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z.c)
 *     WideStrToUrlEncode @ 0x18051A230 (WideStrToUrlEncode.c)
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x18051A634 (-GetCurrentUserSidString@@YAJPEAPEAG@Z.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18051F838 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     DoesCurrentUserOwnLibrary @ 0x1805225EC (DoesCurrentUserOwnLibrary.c)
 *     ?GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180523BC4 (-GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x180523D70 (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180529E7C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18052AA5C (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?Lock@CShellProtectedRegLock@@QEAAXXZ @ 0x1805A9AE4 (-Lock@CShellProtectedRegLock@@QEAAXXZ.c)
 *     SHDeleteProtectedValue @ 0x1805A9DF0 (SHDeleteProtectedValue.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalFree_0(HLOCAL hMem)
{
  return LocalFree(hMem);
}
