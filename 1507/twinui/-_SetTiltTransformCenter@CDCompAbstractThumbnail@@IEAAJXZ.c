/*
 * XREFs of ?_SetTiltTransformCenter@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1802490F4
 * Callers:
 *     ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180248300 (-_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180248D88 (-_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_SetTiltTransformCenter(CDCompAbstractThumbnail *this)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 96LL))(*((_QWORD *)this + 9));
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 112LL))(*((_QWORD *)this + 9));
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 128LL))(*((_QWORD *)this + 9));
  }
  return result;
}
