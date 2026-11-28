/*
 * XREFs of ?SetDropSourceEnterpriseId@CFSDropTarget@@UEAAJPEBG@Z @ 0x1804864E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

HRESULT __fastcall CFSDropTarget::SetDropSourceEnterpriseId(void **this, const unsigned __int16 *a2)
{
  LPWSTR *v2; // rbx

  v2 = (LPWSTR *)(this + 16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 16);
  this[17] = (void *)-1LL;
  this[18] = (void *)-1LL;
  return SHStrDupW(a2, v2);
}
