/*
 * XREFs of ?CreateRegionFromRect@@YAJAEBUtagRECT@@PEAPEAUIRegion@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CRegion@@SAJAEBUtagRECT@@PEAPEAV1@@Z
 */

__int64 __fastcall CreateRegionFromRect(const struct tagRECT *a1, struct IRegion **a2)
{
  __int64 result; // rax
  struct CRegion *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  result = CRegion::Create(a1, &v4);
  *a2 = v4;
  return result;
}
