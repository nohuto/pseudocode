/*
 * XREFs of ?GetOffsets@?$CVariableCurveChangeHandler@V_lambda_577d3f7a8d1abda85a7d781b2f3c5151_@@@CDCompAbstractThumbnail@@UEAAJPEAMH@Z @ 0x1800A0A60
 * Callers:
 *     ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800904A0 (-SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_577d3f7a8d1abda85a7d781b2f3c5151_>::GetOffsets(
        __int64 a1,
        __int64 a2,
        int a3)
{
  __int64 v3; // r9
  __int64 result; // rax
  __int64 v5; // r8

  v3 = a3;
  result = 0LL;
  if ( a3 != *(_DWORD *)(a1 + 24) )
    return 2150236427LL;
  v5 = 0LL;
  if ( (int)v3 > 0 )
  {
    do
    {
      *(_DWORD *)(a2 + 4 * v5) = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4 * v5);
      ++v5;
    }
    while ( v5 < v3 );
  }
  return result;
}
