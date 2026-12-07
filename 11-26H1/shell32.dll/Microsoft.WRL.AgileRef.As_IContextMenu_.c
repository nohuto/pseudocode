/*
 * XREFs of ??$As@UIContextMenu@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIContextMenu@@@WRL@Microsoft@@@Details@12@@Z
 * Callers:
 *     ?GetCommandString@OOPContextMenuWrapper@@UEAAJ_KIPEAIPEADI@Z
 *     ?Initialize@OOPContextMenuWrapper@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?InvokeCommand@OOPContextMenuWrapper@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?QueryContextMenu@OOPContextMenuWrapper@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall Microsoft::WRL::AgileRef::As<IContextMenu>(Microsoft::WRL::AgileRef *this, void **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
  return Microsoft::WRL::AgileRef::InternalResolve(this, &GUID_000214e4_0000_0000_c000_000000000046, a2);
}
