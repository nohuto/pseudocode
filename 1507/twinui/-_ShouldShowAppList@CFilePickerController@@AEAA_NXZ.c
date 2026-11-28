/*
 * XREFs of ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x18042DB74
 * Callers:
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1804249E0 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?v_CalculateAppListAndSupportedTypes@CFilePickerController@@MEAAXPEAW4QUICK_ACCESS_TYPE@@PEAU_tagpropertykey@@@Z @ 0x18042DBA0 (-v_CalculateAppListAndSupportedTypes@CFilePickerController@@MEAAXPEAW4QUICK_ACCESS_TYPE@@PEAU_ta.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CFilePickerController::_ShouldShowAppList(CFilePickerController *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 52);
  return (*(_BYTE *)(v1 + 12) & 0x10) == 0 && *(_DWORD *)v1 != 3;
}
