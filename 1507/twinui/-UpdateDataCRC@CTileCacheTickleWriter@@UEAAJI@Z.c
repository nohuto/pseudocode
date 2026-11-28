/*
 * XREFs of ?UpdateDataCRC@CTileCacheTickleWriter@@UEAAJI@Z @ 0x180323C00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?UpdateDataCRC@CTileCacheTickle@@UEAAJI@Z @ 0x18031E050 (-UpdateDataCRC@CTileCacheTickle@@UEAAJI@Z.c)
 *     ?_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z @ 0x180323D74 (-_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z.c)
 */

__int64 __fastcall CTileCacheTickleWriter::UpdateDataCRC(CTileCacheTickleWriter *this, unsigned int a2)
{
  __int64 result; // rax
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  result = CTileCacheTickle::UpdateDataCRC((CTileCacheTickle *)(*((_QWORD *)this + 3) + 176LL), a2);
  if ( (int)result >= 0 )
  {
    result = CTileCacheTickleRWBase::_GetStartViewCacheIDFromTickleCacheID(this, a2, &v5);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 88LL))(*((_QWORD *)this + 2), v5);
  }
  return result;
}
