/*
 * XREFs of ?SetExpiryTime@CTileCacheTickleWriter@@UEAAJIIU_FILETIME@@@Z @ 0x1803235F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetExpiryTime@CTileCacheTickle@@UEAAJIIU_FILETIME@@@Z @ 0x18031D7C0 (-SetExpiryTime@CTileCacheTickle@@UEAAJIIU_FILETIME@@@Z.c)
 *     ?_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z @ 0x180323D74 (-_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z.c)
 */

__int64 __fastcall CTileCacheTickleWriter::SetExpiryTime(
        CTileCacheTickleWriter *this,
        unsigned int a2,
        int a3,
        struct _FILETIME a4)
{
  __int64 result; // rax
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF
  struct _FILETIME v7; // [rsp+48h] [rbp+20h]

  v7 = a4;
  if ( a3 )
    return CTileCacheTickle::SetExpiryTime((CTileCacheTickle *)(*((_QWORD *)this + 3) + 176LL), a2, a3 - 1, a4);
  result = CTileCacheTickleRWBase::_GetStartViewCacheIDFromTickleCacheID(this, a2, &v6);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _FILETIME))(**((_QWORD **)this + 2) + 272LL))(
             *((_QWORD *)this + 2),
             v6,
             v7);
  return result;
}
