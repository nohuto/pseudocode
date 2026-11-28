/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18002E7D8
 * Callers:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UBrowserRegistryCacheEntry@@V?$CTPolicyCoTaskMem@UBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18002E790 (-RemoveAndReleaseAll@-$CSimplePointerArray@UBrowserRegistryCacheEntry@@V-$CTPolicyCoTaskMem@UBro.c)
 *     ??1CBrowserRegistryCache@@QEAA@XZ @ 0x18002EF0C (--1CBrowserRegistryCache@@QEAA@XZ.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x18002F054 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180030E24 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180030F6C (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@VCStorageProviderRootsCache@@V?$CTPolicyLocalMem@VCStorageProviderRootsCache@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCStorageProviderRootsCache@@@@@@QEAAXXZ @ 0x18004EBB4 (-RemoveAndReleaseAll@-$CSimplePointerArray@VCStorageProviderRootsCache@@V-$CTPolicyLocalMem@VCSt.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x18004F334 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?UnhideHiddenPackages@@YAJXZ @ 0x1801267F4 (-UnhideHiddenPackages@@YAJXZ.c)
 *     ??1CSimpleCaseInsensitiveOrdinalStringArray@@QEAA@XZ @ 0x1801E7974 (--1CSimpleCaseInsensitiveOrdinalStringArray@@QEAA@XZ.c)
 *     ??_GAssocCapabilityEntry@@QEAAPEAXI@Z @ 0x180215F10 (--_GAssocCapabilityEntry@@QEAAPEAXI@Z.c)
 *     ??_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z @ 0x180215FA0 (--_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z.c)
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x180259260 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 *     ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z @ 0x18025FC00 (-UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z.c)
 *     ??_GCItemSidMapping@@AEAAPEAXI@Z @ 0x18035F5F8 (--_GCItemSidMapping@@AEAAPEAXI@Z.c)
 *     ??_GCUserFilesDescriptionEnum@@AEAAPEAXI@Z @ 0x18035F6AC (--_GCUserFilesDescriptionEnum@@AEAAPEAXI@Z.c)
 *     ??_GCSyncRootManagerCache@@QEAAPEAXI@Z @ 0x1803CCD3C (--_GCSyncRootManagerCache@@QEAAPEAXI@Z.c)
 *     ?Release@CSimpleEnumString@@UEAAKXZ @ 0x180581080 (-Release@CSimpleEnumString@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
