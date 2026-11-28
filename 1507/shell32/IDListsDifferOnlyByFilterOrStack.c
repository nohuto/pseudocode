/*
 * XREFs of IDListsDifferOnlyByFilterOrStack @ 0x180289864
 * Callers:
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802786D0 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ILIsHiddenEqual @ 0x1800B0314 (ILIsHiddenEqual.c)
 *     ILIsEqual @ 0x1800C9020 (ILIsEqual.c)
 *     GetNonFilteredRoot @ 0x1804F869C (GetNonFilteredRoot.c)
 */

_BOOL8 __fastcall IDListsDifferOnlyByFilterOrStack(__int64 a1, __int64 a2)
{
  const ITEMIDLIST *v2; // rbp
  const ITEMIDLIST *v3; // r14
  BOOL v4; // esi
  LPCITEMIDLIST pidl1[3]; // [rsp+20h] [rbp-18h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+58h] [rbp+20h] BYREF

  v2 = (const ITEMIDLIST *)a2;
  v3 = (const ITEMIDLIST *)a1;
  v4 = ILIsHiddenEqual(a1, a2, -4);
  if ( v4 )
  {
    GetNonFilteredRoot(v3, 1LL, pidl1);
    GetNonFilteredRoot(v2, 1LL, &pidl2);
    if ( pidl2 )
      v2 = pidl2;
    if ( pidl1[0] )
      v3 = pidl1[0];
    v4 = ILIsEqual(v3, v2);
    CoTaskMemFree((LPVOID)pidl2);
    CoTaskMemFree((LPVOID)pidl1[0]);
  }
  return v4;
}
