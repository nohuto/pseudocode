/*
 * XREFs of ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x1801BAAD4
 * Callers:
 *     ?SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z @ 0x180247040 (-SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1801BAC18 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801BACFC (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801BAD3C (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_SetScale(__int64 a1, double a2, double a3, __int64 a4, unsigned int a5)
{
  int inited; // eax
  __int64 result; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  double v12; // xmm2_8
  double v13; // xmm0_8
  _QWORD v14[2]; // [rsp+40h] [rbp-48h] BYREF
  double v15[2]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( a5
    && (inited = CDCompAbstractThumbnail::_InitPositionAnimationVariables((CDCompAbstractThumbnail *)a1), inited < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6F5,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)inited);
    CDCompAbstractThumbnail::_ResetPositionAnimationVariables((CDCompAbstractThumbnail *)a1);
    return 2147942414LL;
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 480);
    *(double *)v14 = a2;
    *(double *)&v14[1] = a3;
    result = CDCompAbstractThumbnail::_AddTransition(a1, a5, 1LL, a4, v10, v14, 2);
    if ( (int)result >= 0 )
    {
      v11 = *(_QWORD *)(a1 + 488);
      if ( v11 )
      {
        v12 = (double)(2 * *(_DWORD *)(a1 + 40));
        v13 = (double)*(int *)(a1 + 36);
        v15[0] = v12 / a2 + (double)*(int *)(a1 + 32);
        v15[1] = v12 / a3 + v13;
        return CDCompAbstractThumbnail::_AddTransition(a1, a5, 1LL, a4, v11, v15, 2);
      }
    }
  }
  return result;
}
