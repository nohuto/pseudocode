/*
 * XREFs of ?GetClassID@CFDFolderNotifySourceWrapper@@UEAAJPEAU_GUID@@@Z @ 0x1803942E0
 * Callers:
 *     ?GetClassID@CApplicationTileInformation@@W7EAAJPEAU_GUID@@@Z @ 0x180394300 (-GetClassID@CApplicationTileInformation@@W7EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFDFolderNotifySourceWrapper::GetClassID(CFDFolderNotifySourceWrapper *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 2147500033LL;
  *a2 = GUID_NULL;
  return result;
}
