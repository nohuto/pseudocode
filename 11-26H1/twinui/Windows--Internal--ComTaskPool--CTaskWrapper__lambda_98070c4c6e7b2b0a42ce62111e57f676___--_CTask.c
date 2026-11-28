/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_98070c4c6e7b2b0a42ce62111e57f676___::_CTaskWrapper__lambda_98070c4c6e7b2b0a42ce62111e57f676___ @ 0x180188B60
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_98070c4c6e7b2b0a42ce62111e57f676___::_scalar_deleting_destructor_ @ 0x180189240 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_98070c4c6e7b2b0a42ce62111e57f676___--_scala.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_98070c4c6e7b2b0a42ce62111e57f676___::_CTaskWrapper__lambda_98070c4c6e7b2b0a42ce62111e57f676___(
        __int64 a1)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 16);
  *(_DWORD *)(a1 + 12) = -1073741823;
}
