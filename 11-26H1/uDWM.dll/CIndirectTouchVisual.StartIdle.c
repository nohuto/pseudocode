/*
 * XREFs of ?StartIdle@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
 * Callers:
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

__int64 __fastcall CIndirectTouchVisual::StartIdle(__int64 a1)
{
  int v2; // r9d
  const struct tagPOINT *v3; // r10
  CBaseObject *v4; // rax
  float *v5; // rdi
  int *v6; // rsi
  signed __int32 v7; // eax
  unsigned int v8; // r9d
  CBaseObject *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  CBaseObject *v13; // rax

  CIndirectTouchVisual::StopAllTimelines((CIndirectTouchVisual *)a1);
  *(_DWORD *)(a1 + 276) = v2;
  CIndirectTouchVisual::UpdateLocation((CIndirectTouchVisual *)a1, v3);
  v4 = (CBaseObject *)CTimeline<float>::operator new();
  v5 = (float *)(a1 + 256);
  v6 = (int *)(a1 + 272);
  if ( v4 )
  {
    v4 = (CBaseObject *)CTimeline<float>::CTimeline<float>(v4, *v5, (float)*v6, 0.0, 0);
  }
  *(_QWORD *)(a1 + 280) = v4;
  if ( !v4 )
  {
    v7 = -2147024882;
    v8 = 165;
LABEL_17:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, v8, 0LL);
    CIndirectTouchVisual::StopAllTimelines((CIndirectTouchVisual *)a1);
    *(_DWORD *)(a1 + 268) = 0;
    *v6 = 0;
    CIndirectTouchVisual::UpdateOpacityAndSource((CImage **)a1);
    return 0LL;
  }
  if ( *(float *)(a1 + 260) == 0.0 )
  {
    v9 = (CBaseObject *)CTimeline<float>::operator new();
    if ( v9 )
    {
      v9 = (CBaseObject *)CTimeline<float>::CTimeline<float>(v9, *v5, *(float *)(a1 + 268), 0.0, 0);
    }
    *(_QWORD *)(a1 + 296) = v9;
    if ( !v9 )
    {
      v7 = -2147024882;
      v8 = 172;
      goto LABEL_17;
    }
  }
  else
  {
    v13 = (CBaseObject *)CTimeline<float>::operator new();
    if ( v13 )
    {
      v13 = (CBaseObject *)CTimeline<float>::CTimeline<float>(
                             v13,
                             (float)(*v5 * *(float *)(a1 + 260)),
                             *(float *)(a1 + 268),
                             *(float *)(a1 + 268),
                             0);
    }
    *(_QWORD *)(a1 + 288) = v13;
    if ( !v13 )
    {
      v7 = -2147024882;
      v8 = 177;
      goto LABEL_17;
    }
  }
  v7 = CTouchVisual::RegisterGlobalTimer((CTouchVisual *)a1, v10, v11, v12);
  if ( v7 < 0 )
  {
    v8 = 180;
    goto LABEL_17;
  }
  CIndirectTouchVisual::SetETWAnimation(a1, 1);
  return 0LL;
}
