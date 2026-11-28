/*
 * XREFs of ?UpdatePath@CTileImage@@UEAAJPEBGW4TILE_IMAGE_BASE_PATH@@@Z @ 0x180316380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTileImage::UpdatePath(__int64 a1, const WCHAR *a2, int a3)
{
  LPWSTR *v3; // rbx

  v3 = (LPWSTR *)(a1 + 96);
  *(_DWORD *)(a1 + 64) = a3;
  CoTaskMemFree(*(LPVOID *)(a1 + 96));
  return SHStrDupW(a2, v3);
}
