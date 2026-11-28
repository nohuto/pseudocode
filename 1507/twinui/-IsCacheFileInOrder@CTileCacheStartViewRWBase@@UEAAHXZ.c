/*
 * XREFs of ?IsCacheFileInOrder@CTileCacheStartViewRWBase@@UEAAHXZ @ 0x180322CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewRWBase::IsCacheFileInOrder(CTileCacheStartViewRWBase *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 120LL))(*((_QWORD *)this + 1));
}
