/*
 * XREFs of ?StartEngage@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
 * Callers:
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     ??0?$CTimeline@M@@QEAA@NMMW4InterpolationMode@@@Z
 *     ??2?$CTimeline@M@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 *     ?SetETWAnimation@CIndirectTouchVisual@@AEAAXW4ITANIM@1@@Z
 *     ?StopAllTimelines@CIndirectTouchVisual@@IEAAXXZ
 *     ?UpdateLocation@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?UpdateOpacityAndSource@CIndirectTouchVisual@@IEAAXXZ
 */

__int64 __fastcall CIndirectTouchVisual::StartEngage(__int64 a1)
{
  int v2; // r9d
  const struct tagPOINT *v3; // r10
  CBaseObject *v4; // rax
  int *v5; // rsi
  _QWORD *v6; // rax
  signed __int32 v7; // eax
  unsigned int v8; // r9d
  CBaseObject *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD *v13; // rax

  CIndirectTouchVisual::StopAllTimelines((CIndirectTouchVisual *)a1);
  *(_DWORD *)(a1 + 276) = v2;
  CIndirectTouchVisual::UpdateLocation((CIndirectTouchVisual *)a1, v3);
  v4 = (CBaseObject *)CTimeline<float>::operator new();
  v5 = (int *)(a1 + 272);
  if ( v4 )
  {
    v6 = CTimeline<float>::CTimeline<float>(v4, *(float *)(a1 + 248), (float)*v5, 14.0, 0);
  }
  else
  {
    v6 = 0LL;
  }
  *(_QWORD *)(a1 + 280) = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
    v8 = 87;
LABEL_14:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, v8, 0LL);
    CIndirectTouchVisual::StopAllTimelines((CIndirectTouchVisual *)a1);
    *(_DWORD *)(a1 + 268) = 1065353216;
    *v5 = 14;
    CIndirectTouchVisual::UpdateOpacityAndSource((CImage **)a1);
    return 0LL;
  }
  v9 = (CBaseObject *)CTimeline<float>::operator new();
  if ( v9 )
  {
    v13 = CTimeline<float>::CTimeline<float>(v9, *(float *)(a1 + 252), *(float *)(a1 + 268), 1.0, 0);
  }
  else
  {
    v13 = 0LL;
  }
  *(_QWORD *)(a1 + 296) = v13;
  if ( !v13 )
  {
    v7 = -2147024882;
    v8 = 90;
    goto LABEL_14;
  }
  v7 = CTouchVisual::RegisterGlobalTimer((CTouchVisual *)a1, v10, v11, v12);
  if ( v7 < 0 )
  {
    v8 = 92;
    goto LABEL_14;
  }
  CIndirectTouchVisual::SetETWAnimation(a1, 3);
  return 0LL;
}
