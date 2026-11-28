/*
 * XREFs of ?GetPeekXML@CTileCacheTickleRWBase@@UEAAJIIPEAPEAUIStream@@@Z @ 0x180322790
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetPeekXML@CTileCacheTickle@@UEAAJIIPEAPEAUIStream@@@Z @ 0x18031AB50 (-GetPeekXML@CTileCacheTickle@@UEAAJIIPEAPEAUIStream@@@Z.c)
 *     ?_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z @ 0x180323D74 (-_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z.c)
 */

__int64 __fastcall CTileCacheTickleRWBase::GetPeekXML(
        CTileCacheTickleRWBase *this,
        unsigned int a2,
        int a3,
        struct IStream **a4)
{
  __int64 result; // rax
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
    return CTileCacheTickle::GetPeekXML((CTileCacheTickle *)(*((_QWORD *)this + 3) + 176LL), a2, a3 - 1, a4);
  result = CTileCacheTickleRWBase::_GetStartViewCacheIDFromTickleCacheID(this, a2, &v7);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IStream **))(**((_QWORD **)this + 2) + 384LL))(
             *((_QWORD *)this + 2),
             v7,
             a4);
  return result;
}
