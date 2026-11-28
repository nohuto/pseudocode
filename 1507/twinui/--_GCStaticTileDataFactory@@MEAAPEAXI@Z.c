/*
 * XREFs of ??_GCStaticTileDataFactory@@MEAAPEAXI@Z @ 0x18032C000
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

CStaticTileDataFactory *__fastcall CStaticTileDataFactory::`scalar deleting destructor'(
        CStaticTileDataFactory *this,
        char a2)
{
  *(_QWORD *)this = &CStaticTileDataFactory::`vftable';
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
