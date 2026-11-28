/*
 * XREFs of ?_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180249044
 * Callers:
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1802473D0 (-SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAni.c)
 *     ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180248300 (-_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_MakeProjectionMatrix@CDCompAbstractThumbnail@@AEAA?AU_D3DMATRIX@@UtagPOINT@@I@Z @ 0x180248B48 (-_MakeProjectionMatrix@CDCompAbstractThumbnail@@AEAA-AU_D3DMATRIX@@UtagPOINT@@I@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_SetProjectionTransformMatrix(CDCompAbstractThumbnail *this)
{
  __int64 *v1; // rsi
  __int64 result; // rax
  __int64 v3; // rdi
  struct _D3DMATRIX *ProjectionMatrix; // rbx
  struct tagPOINT v5; // [rsp+20h] [rbp-68h]
  struct _D3DMATRIX v6; // [rsp+30h] [rbp-58h] BYREF

  v1 = (__int64 *)*((_QWORD *)this + 10);
  result = 0LL;
  if ( v1 )
  {
    v3 = *v1;
    v5.x = *((_DWORD *)this + 8) / 2;
    v5.y = *((_DWORD *)this + 9) / 2;
    ProjectionMatrix = CDCompAbstractThumbnail::_MakeProjectionMatrix(this, &v6, v5);
    return (*(__int64 (__fastcall **)(__int64 *, struct _D3DMATRIX *))(v3 + 24))(v1, ProjectionMatrix);
  }
  return result;
}
