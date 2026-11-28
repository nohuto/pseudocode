/*
 * XREFs of ?GetFilePath@CTileCacheLogoRWBase@@UEAAJPEAPEAG@Z @ 0x180322340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTileCacheLogoRWBase::GetFilePath(CTileCacheLogoRWBase *this, LPWSTR *a2)
{
  return SHStrDupW(*(LPCWSTR *)(*((_QWORD *)this + 1) + 72LL), a2);
}
