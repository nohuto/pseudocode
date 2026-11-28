/*
 * XREFs of ?GetAltText@CTileCacheTickleRWBase@@UEAAJIIPEAPEAG@Z @ 0x180321B60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetAltText@CTileCacheTickle@@UEAAJIIPEAPEAG@Z @ 0x180319830 (-GetAltText@CTileCacheTickle@@UEAAJIIPEAPEAG@Z.c)
 *     ?_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z @ 0x180323D74 (-_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z.c)
 */

HRESULT __fastcall CTileCacheTickleRWBase::GetAltText(
        CTileCacheTickleRWBase *this,
        unsigned int a2,
        int a3,
        LPWSTR *a4)
{
  HRESULT result; // eax
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
    return CTileCacheTickle::GetAltText((CTileCacheTickle *)(*((_QWORD *)this + 3) + 176LL), a2, a3 - 1, a4);
  result = CTileCacheTickleRWBase::_GetStartViewCacheIDFromTickleCacheID(this, a2, &v7);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPWSTR *))(**((_QWORD **)this + 2) + 184LL))(
             *((_QWORD *)this + 2),
             v7,
             a4);
  return result;
}
