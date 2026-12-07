/*
 * XREFs of ?GetClassID@CBitBucket@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBitBucket::GetClassID(CBitBucket *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_RecycleBin;
  return result;
}
