/*
 * XREFs of ?GetFolderType@CHomeGroupUserFolder@@UEAAJPEAU_GUID@@@Z @ 0x180168F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHomeGroupUserFolder::GetFolderType(CHomeGroupUserFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = FOLDERTYPEID_OtherUsers;
  return result;
}
