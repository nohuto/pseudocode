/*
 * XREFs of ?DeleteItem@?$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBG@Z @ 0x1805B6864
 * Callers:
 *     ?GetAppImpl@TileDataLayerLookup@@AEAAJPEBGPEAU_GUID@@PEAPEAUITileInfo@@@Z @ 0x18004D7A4 (-GetAppImpl@TileDataLayerLookup@@AEAAJPEBGPEAU_GUID@@PEAPEAUITileInfo@@@Z.c)
 *     ?ClearApp@TileDataLayerLookup@@UEAAJPEBG@Z @ 0x1805B67E0 (-ClearApp@TileDataLayerLookup@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??$RemoveIfCallback@URemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBG@Z@@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXAEAURemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBG@Z@@Z @ 0x1805B6688 (--$RemoveIfCallback@URemoveIfFreeString@-1--DeleteItem@-$CStringHashTable@U_GUID@@VCCaseInsensit.c)
 */

__int64 __fastcall CStringHashTable<_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::DeleteItem(
        __int64 a1,
        __int64 *a2)
{
  _BYTE v3[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+28h] [rbp-10h]

  v4 = *a2;
  v3[0] = 0;
  ___RemoveIfCallback_URemoveIfFreeString__1__DeleteItem___CStringHashTable_U_GUID__VCCaseInsensitiveStringHashPolicy__VCCaseInsensitiveStringCompare____QEAAJAEBQEBG_Z____CSimpleHashTable_PEBGU_GUID__VCCaseInsensitiveStringHashPolicy__VCCaseInsensitiveStringCompare__VCDefaultResizePolicy__VCDefaultRehashPolicy____QEAAXAEAURemoveIfFreeString__1__DeleteItem___CStringHashTable_U_GUID__VCCaseInsensitiveStringHashPolicy__VCCaseInsensitiveStringCompare____QEAAJAEBQEBG_Z__Z(
    a1,
    (__int64)v3);
  return v3[0] == 0 ? 0x8002802B : 0;
}
