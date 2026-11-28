/*
 * XREFs of ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1802473D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x1801BA2A4 (-_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z.c)
 *     ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180248D88 (-_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180249044 (-_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ.c)
 */

__int64 __fastcall CDCompWindowThumbnail::SourceSizeChanged(
        _QWORD *a1,
        __int64 a2,
        const struct tagSIZE *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 result; // rax
  CDCompAbstractThumbnail *v10; // rsi

  result = 0LL;
  if ( a2 == a1[72] )
  {
    v10 = (CDCompAbstractThumbnail *)(a1 - 2);
    result = CDCompWindowThumbnail::_CreateChildVisual((CDCompWindowThumbnail *)(a1 - 2), a3, 0LL);
    if ( (int)result >= 0 )
    {
      a1[2] = *a3;
      result = CDCompAbstractThumbnail::_OnSourceCenterChanged(v10);
      if ( (int)result >= 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, __int64))(*a1 + 24LL))(a1, a4, a5, a6);
        if ( (int)result >= 0 )
          return CDCompAbstractThumbnail::_SetProjectionTransformMatrix(v10);
      }
    }
  }
  return result;
}
