/*
 * XREFs of ?GetClassID@CTileImage@@UEAAJPEAU_GUID@@@Z @ 0x1801545F0
 * Callers:
 *     ?GetClassID@CTileImage@@W7EAAJPEAU_GUID@@@Z @ 0x180154600 (-GetClassID@CTileImage@@W7EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileImage::GetClassID(CTileImage *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = GUID_692a9f02_84de_468b_a549_b30aec43fff2;
  return result;
}
