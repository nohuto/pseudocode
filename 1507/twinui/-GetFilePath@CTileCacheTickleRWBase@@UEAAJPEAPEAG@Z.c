/*
 * XREFs of ?GetFilePath@CTileCacheTickleRWBase@@UEAAJPEAPEAG@Z @ 0x1803223B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTileCacheTickleRWBase::GetFilePath(CTileCacheTickleRWBase *this, LPWSTR *a2)
{
  return SHStrDupW(*(LPCWSTR *)(*((_QWORD *)this + 3) + 72LL), a2);
}
