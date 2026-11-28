/*
 * XREFs of ?GetClassID@CUniversalDelegateFolder@@UEAAJPEAU_GUID@@@Z @ 0x18046D7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUniversalDelegateFolder::GetClassID(CUniversalDelegateFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_UniversalDelegateFolder;
  return result;
}
