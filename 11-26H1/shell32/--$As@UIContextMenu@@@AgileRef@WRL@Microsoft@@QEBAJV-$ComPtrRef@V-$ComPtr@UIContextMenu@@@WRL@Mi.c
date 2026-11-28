/*
 * XREFs of ??$As@UIContextMenu@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIContextMenu@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802D96AC
 * Callers:
 *     ?GetCommandString@OOPContextMenuWrapper@@UEAAJ_KIPEAIPEADI@Z @ 0x1802DEDB0 (-GetCommandString@OOPContextMenuWrapper@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?Initialize@OOPContextMenuWrapper@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1802E0320 (-Initialize@OOPContextMenuWrapper@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@.c)
 *     ?InvokeCommand@OOPContextMenuWrapper@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1802E0430 (-InvokeCommand@OOPContextMenuWrapper@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@OOPContextMenuWrapper@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1802E0C20 (-QueryContextMenu@OOPContextMenuWrapper@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1801534A8 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::AgileRef::As<IContextMenu>(Microsoft::WRL::AgileRef *this, void **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
  return Microsoft::WRL::AgileRef::InternalResolve(this, &GUID_000214e4_0000_0000_c000_000000000046, a2);
}
