/*
 * XREFs of ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801C1BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x1800644A4 (-_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z.c)
 *     ?_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180065670 (-_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x18006A778 (-_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801C329C (-_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z @ 0x1801C32E8 (-_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z.c)
 *     ?_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801C33A4 (-_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CDCompWindowThumbnail::SourceSizeChanged(
        _QWORD *a1,
        __int64 a2,
        const struct tagSIZE *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  int result; // eax
  CDCompAbstractThumbnail *v7; // rbx
  struct IDCompositionVisual *v11; // rdx

  result = 0;
  v7 = (CDCompAbstractThumbnail *)(a1 - 3);
  if ( a2 == a1[74] )
  {
    result = CDCompWindowThumbnail::_CreateChildVisual((CDCompWindowThumbnail *)(a1 - 3), a3, 0LL);
    if ( result >= 0 )
    {
      a1[3] = *a3;
      result = CDCompAbstractThumbnail::_InitializeCenterTransform(v7);
      if ( result >= 0 )
      {
        v11 = (struct IDCompositionVisual *)*((_QWORD *)v7 + 21);
        if ( !v11
          || (result = CDCompAbstractThumbnail::_SetBorderVisualOffset(v7, v11), result >= 0)
          && (result = CDCompAbstractThumbnail::_SetBorderBackgroundScale(v7), result >= 0) )
        {
          CDCompAbstractThumbnail::_SetFrameSize(v7);
          result = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, __int64))(*a1 + 24LL))(a1, a4, a5, a6);
          if ( result >= 0 )
            return CDCompAbstractThumbnail::_SetProjectionTransformMatrix(v7);
        }
      }
    }
  }
  return result;
}
