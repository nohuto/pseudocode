/*
 * XREFs of ?_StoreQuery@CTypeAheadFramework@@AEAAJPEBG0@Z @ 0x1804DCBBC
 * Callers:
 *     ?OnSearchQueryChanged@CTypeAheadFramework@@UEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@@Z @ 0x1804DA3E0 (-OnSearchQueryChanged@CTypeAheadFramework@@UEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CTypeAheadFramework::_StoreQuery(
        LPVOID *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  LPVOID *v3; // rbx
  __int64 result; // rax

  v3 = this + 31;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 31));
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             v3,
             (__int64)a2,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 34));
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             this + 34,
             (__int64)a3,
             0xFFFFFFFFFFFFFFFFuLL);
  }
  return result;
}
