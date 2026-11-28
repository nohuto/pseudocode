/*
 * XREFs of ?GetPath@CTileImage@@UEAAJPEAW4TILE_IMAGE_BASE_PATH@@PEAHPEAPEAG@Z @ 0x180315EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTileImage::GetPath(CTileImage *this, enum TILE_IMAGE_BASE_PATH *a2, int *a3, LPWSTR *a4)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 18);
  *a3 = *((_DWORD *)this + 17);
  return SHStrDupW(*((LPCWSTR *)this + 13), a4);
}
