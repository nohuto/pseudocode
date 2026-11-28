/*
 * XREFs of ??1ShellItemData@@QEAA@XZ @ 0x1803AFF0C
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x1803AF4F8 (--$_Destroy_range@V-$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV-$all.c)
 *     ?v_AddItemToDestItemCollection@CAutoDestItemsList@@MEAAJPEAUIShellItem2@@_N@Z @ 0x1803BA0A0 (-v_AddItemToDestItemCollection@CAutoDestItemsList@@MEAAJPEAUIShellItem2@@_N@Z.c)
 *     _CAutoDestItemsList::v_AddItemToDestItemCollection_::_1_::dtor$0 @ 0x1805D5BCB (_CAutoDestItemsList--v_AddItemToDestItemCollection_--_1_--dtor$0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall ShellItemData::~ShellItemData(ShellItemData *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
