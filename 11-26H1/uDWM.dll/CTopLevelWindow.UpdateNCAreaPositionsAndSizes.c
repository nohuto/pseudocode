/*
 * XREFs of ?UpdateNCAreaPositionsAndSizes@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ?_GetMarginsVisibleOutside@CTopLevelWindow@@AEBAXPEAU_MARGINS@@@Z
 *     ?_GetRightFrameThickness@CTopLevelWindow@@AEAAHXZ
 *     ?GetButtonHeightAndOffset@CTopLevelWindow@@AEBAXPEAH0@Z
 *     ?GetMetricsForCaptionBar@CWindowData@@QEBAHH@Z
 *     ?HasThinRenderedBorder@CTopLevelWindow@@SA_NI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ScaleForDpi@CWindowData@@QEBAII@Z
 *     ?SetInsetFromParent@CVisual@@QEAAXAEBU_MARGINS@@@Z
 *     ?SetInsetFromParentBottom@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentLeft@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentRight@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentTop@CVisual@@QEAAXH@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?SetSize@CVisual@@QEAAXPEBUtagSIZE@@@Z
 *     ?UpdateNCAreaButton@CTopLevelWindow@@AEAAJW4ButtonType@1@HHPEAH@Z
 *     ?UpdatePinnedParts@CTopLevelWindow@@AEAAJXZ
 */

__int64 __fastcall CTopLevelWindow::UpdateNCAreaPositionsAndSizes(CTopLevelWindow *this)
{
  CVisual *v2; // rcx
  CTopLevelWindow *v3; // rcx
  bool HasThinRenderedBorder; // al
  int v5; // edx
  int v6; // r9d
  int v7; // esi
  int v8; // ecx
  int v9; // ecx
  bool v10; // zf
  int v11; // esi
  int v12; // r14d
  signed __int32 updated; // eax
  unsigned __int32 v14; // edi
  signed __int32 v15; // eax
  signed __int32 v16; // eax
  signed __int32 v17; // eax
  int cyTopHeight; // edi
  CVisual *v19; // rcx
  signed __int32 v20; // eax
  LONG *v22; // rcx
  CWindowData *v23; // rcx
  LONG MetricsForCaptionBar; // r14d
  LONG v25; // eax
  int v26; // r14d
  struct _MARGINS v27; // [rsp+30h] [rbp-10h] BYREF
  struct tagSIZE v28; // [rsp+70h] [rbp+30h] BYREF
  int v29; // [rsp+78h] [rbp+38h] BYREF
  int v30; // [rsp+80h] [rbp+40h] BYREF

  if ( *((_QWORD *)this + 58) )
  {
    CVisual::SetInsetFromParentLeft(*((CVisual **)this + 67), *((_DWORD *)this + 143));
    CVisual::SetInsetFromParentTop(*((CVisual **)this + 67), *((_DWORD *)this + 145));
    CVisual::SetInsetFromParentRight(*((CVisual **)this + 67), *((_DWORD *)this + 144));
    CVisual::SetInsetFromParentBottom(*((CVisual **)this + 67), *((_DWORD *)this + 146));
    v2 = (CVisual *)*((_QWORD *)this + 35);
    if ( v2 )
    {
      CVisual::SetInsetFromParent(v2, (const struct _MARGINS *)(*((_QWORD *)this + 67) + 72LL));
    }
  }
  CTopLevelWindow::_GetRightFrameThickness(this);
  v27 = 0LL;
  CTopLevelWindow::_GetMarginsVisibleOutside(v3, &v27);
  HasThinRenderedBorder = CTopLevelWindow::HasThinRenderedBorder(*((_DWORD *)this + 142));
  v7 = *((_DWORD *)this + 143);
  v8 = v6 + 1;
  if ( !HasThinRenderedBorder )
  {
    v8 = v6;
  }
  v9 = v8 - 1;
  if ( v9 <= v5 )
  {
    v9 = v5;
  }
  v10 = (*((_BYTE *)this + 184) & 4) == 0;
  v29 = v9;
  if ( v10 )
  {
    v11 = 2 * v7 - v27.cxLeftWidth;
  }
  else
  {
    v11 = v7 + 2;
  }
  v28.cx = 0;
  v30 = 0;
  CTopLevelWindow::GetButtonHeightAndOffset(this, (int *)&v28, &v30);
  v12 = v30;
  updated = CTopLevelWindow::UpdateNCAreaButton((__int64)this, 3, v28.cx, v30, &v29);
  v14 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0xC77u, 0LL);
  }
  else
  {
    v15 = CTopLevelWindow::UpdateNCAreaButton((__int64)this, 2, v28.cx, v12, &v29);
    v14 = v15;
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0xC78u, 0LL);
    }
    else
    {
      v16 = CTopLevelWindow::UpdateNCAreaButton((__int64)this, 1, v28.cx, v12, &v29);
      v14 = v16;
      if ( v16 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0xC79u, 0LL);
      }
      else
      {
        v17 = CTopLevelWindow::UpdateNCAreaButton((__int64)this, 0, v28.cx, v12, &v29);
        v14 = v17;
        if ( v17 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0xC7Au, 0LL);
        }
        else
        {
          cyTopHeight = v27.cyTopHeight;
          if ( *((_QWORD *)this + 65) )
          {
            v23 = (CWindowData *)*((_QWORD *)this + 87);
            if ( *((_QWORD *)v23 + 19) || (*((_DWORD *)this + 142) & 0x10000) == 0 )
            {
              MetricsForCaptionBar = CWindowData::GetMetricsForCaptionBar(v23, 49);
              v25 = CWindowData::GetMetricsForCaptionBar(*((CWindowData **)this + 87), 50);
            }
            else
            {
              v25 = 0;
              MetricsForCaptionBar = 0;
            }
            CVisual::SetSize(*((CVisual **)this + 65), MetricsForCaptionBar, v25);
            CVisual::SetInsetFromParentTop(
              *((CVisual **)this + 65),
              cyTopHeight + (*((_DWORD *)this + 145) - *(_DWORD *)(*((_QWORD *)this + 65) + 68LL) - cyTopHeight) / 2);
            CVisual::SetInsetFromParentLeft(*((CVisual **)this + 65), v11);
            v26 = *(_DWORD *)(*((_QWORD *)this + 65) + 64LL);
            if ( v26 > 0 )
            {
              v11 += v26 + CWindowData::ScaleForDpi(*((CWindowData **)this + 87));
            }
          }
          v19 = (CVisual *)*((_QWORD *)this + 63);
          if ( v19 )
          {
            CVisual::SetInsetFromParentTop(v19, cyTopHeight);
            CVisual::SetInsetFromParentLeft(*((CVisual **)this + 63), v11);
            CVisual::SetInsetFromParentRight(*((CVisual **)this + 63), v29);
            v22 = (LONG *)*((_QWORD *)this + 63);
            v28.cx = v22[16];
            v28.cy = *((_DWORD *)this + 145) - cyTopHeight;
            CVisual::SetSize((CVisual *)v22, &v28);
          }
          v20 = CTopLevelWindow::UpdatePinnedParts(this);
          v14 = v20;
          if ( v20 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v20, 0xCA1u, 0LL);
          }
        }
      }
    }
  }
  return v14;
}
