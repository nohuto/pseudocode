/*
 * XREFs of ?GetDefaultAppSpace@CTileCacheTickleRWBase@@UEAAJIIPEAH@Z @ 0x1803220C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z @ 0x180323D74 (-_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z.c)
 */

__int64 __fastcall CTileCacheTickleRWBase::GetDefaultAppSpace(
        CTileCacheTickleRWBase *this,
        unsigned int a2,
        int a3,
        int *a4)
{
  __int64 result; // rax
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
  {
    *a4 = 0;
    return 0LL;
  }
  else
  {
    result = CTileCacheTickleRWBase::_GetStartViewCacheIDFromTickleCacheID(this, a2, &v7);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 2) + 232LL))(
               *((_QWORD *)this + 2),
               v7,
               a4);
  }
  return result;
}
