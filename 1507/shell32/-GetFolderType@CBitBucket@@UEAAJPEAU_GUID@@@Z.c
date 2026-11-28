/*
 * XREFs of ?GetFolderType@CBitBucket@@UEAAJPEAU_GUID@@@Z @ 0x1801696D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBitBucket::GetFolderType(CBitBucket *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = FOLDERTYPEID_RecycleBin;
  return result;
}
