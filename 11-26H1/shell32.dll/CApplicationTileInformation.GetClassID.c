/*
 * XREFs of ?GetClassID@CApplicationTileInformation@@W7EAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetClassID@CFDFolderNotifySourceWrapper@@UEAAJPEAU_GUID@@@Z
 */

__int64 __fastcall CApplicationTileInformation::GetClassID(__int64 a1, struct _GUID *a2)
{
  return CFDFolderNotifySourceWrapper::GetClassID((CFDFolderNotifySourceWrapper *)(a1 - 8), a2);
}
