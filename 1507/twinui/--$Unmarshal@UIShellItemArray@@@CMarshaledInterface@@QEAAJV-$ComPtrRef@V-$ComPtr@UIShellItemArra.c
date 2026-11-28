/*
 * XREFs of ??$Unmarshal@UIShellItemArray@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803B3A64
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_edf84e261ae10a9d006b8692ecbe72a8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803C7FE0 (-Run@-$CTaskWrapper@V_lambda_edf84e261ae10a9d006b8692ecbe72a8_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?_GetAndUnmarshal@?$CSelectedContactsResult@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@AEAAJPEAPEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803CA05C (-_GetAndUnmarshal@-$CSelectedContactsResult@U-$IVectorView@PEAVContactInformation@Contacts@Appli.c)
 *     ?_GetAndUnmarshal@?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@AEAAJPEAPEAUIContactInformation@Contacts@ApplicationModel@Windows@@@Z @ 0x1803CA17C (-_GetAndUnmarshal@-$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windo.c)
 *     ?Get@CStorageItemVectorViewResult@@QEAAJPEAPEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180405EA0 (-Get@CStorageItemVectorViewResult@@QEAAJPEAPEAU-$IVectorView@PEAVStorageFile@Storage@Windows@@@C.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CMarshaledInterface::Unmarshal<IShellItemArray>(LPSTREAM **this, void **a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)a2);
  return CMarshaledInterface::_Unmarshal(this, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2, 0);
}
