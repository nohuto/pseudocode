/*
 * XREFs of ?PurgeNotificationData@CTileCacheTickleWriter@@UEAAJIH@Z @ 0x180323040
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?PurgeNotificationData@CTileCacheTickle@@UEAAJIH@Z @ 0x18031C9D0 (-PurgeNotificationData@CTileCacheTickle@@UEAAJIH@Z.c)
 *     ?_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z @ 0x180323D74 (-_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z.c)
 */

__int64 __fastcall CTileCacheTickleWriter::PurgeNotificationData(
        CTileCacheTickleWriter *this,
        unsigned int a2,
        unsigned int a3)
{
  __int64 result; // rax
  unsigned int v7; // [rsp+58h] [rbp+20h] BYREF

  result = CTileCacheTickleRWBase::_GetStartViewCacheIDFromTickleCacheID(this, a2, &v7);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 2) + 136LL))(
               *((_QWORD *)this + 2),
               v7,
               a3);
    if ( (int)result >= 0 )
      return CTileCacheTickle::PurgeNotificationData((CTileCacheTickle *)(*((_QWORD *)this + 3) + 176LL), a2);
  }
  return result;
}
