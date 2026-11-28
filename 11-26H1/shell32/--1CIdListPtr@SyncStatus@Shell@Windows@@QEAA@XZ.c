/*
 * XREFs of ??1CIdListPtr@SyncStatus@Shell@Windows@@QEAA@XZ @ 0x18017B6AC
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180065F50 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropert.c)
 *     ??_G?$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAPEAXI@Z @ 0x18017B638 (--_G-$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V-$CSimpleArrayStandardCom.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Shell::SyncStatus::CIdListPtr::~CIdListPtr(ITEMIDLIST **this)
{
  ITEMIDLIST *v2; // rcx

  v2 = *this;
  *this = 0LL;
  ILFree(v2);
}
