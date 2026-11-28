/*
 * XREFs of ?SetPreviousNotificationID@CTileCacheTickleWriter@@UEAAJIII@Z @ 0x1803239E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetPreviousNotificationID@CTileCacheTickle@@UEAAJIII@Z @ 0x18031DD20 (-SetPreviousNotificationID@CTileCacheTickle@@UEAAJIII@Z.c)
 *     ?_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z @ 0x180323D74 (-_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z.c)
 */

__int64 __fastcall CTileCacheTickleWriter::SetPreviousNotificationID(
        CTileCacheTickleWriter *this,
        unsigned int a2,
        int a3,
        unsigned int a4)
{
  __int64 result; // rax
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
    return CTileCacheTickle::SetPreviousNotificationID(
             (CTileCacheTickle *)(*((_QWORD *)this + 3) + 176LL),
             a2,
             a3 - 1,
             a4);
  result = CTileCacheTickleRWBase::_GetStartViewCacheIDFromTickleCacheID(this, a2, &v7);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 2) + 240LL))(
             *((_QWORD *)this + 2),
             v7,
             a4);
  return result;
}
