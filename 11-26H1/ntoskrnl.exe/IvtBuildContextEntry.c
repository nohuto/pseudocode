/*
 * XREFs of IvtBuildContextEntry
 * Callers:
 *     IvtInitializeIommu
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall IvtBuildContextEntry(__int64 a1, char a2, unsigned __int16 a3, __int64 a4, __int64 *a5)
{
  unsigned __int64 result; // rax

  result = *(_DWORD *)(a1 + 248) & 7 | ((unsigned __int64)a3 << 8);
  *a5 = (a4 << 12) | (4LL * (a2 & 3)) | 1;
  a5[1] = result;
  return result;
}
