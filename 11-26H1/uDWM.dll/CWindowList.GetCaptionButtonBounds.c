/*
 * XREFs of ?GetCaptionButtonBounds@CWindowList@@AEAAJPEAUHWND__@@_NPEAUtagRECT@@@Z
 * Callers:
 *     ?GetWindowAttribute@CWindowList@@AEAAJPEAUMILCMD_DWM_WINDOWATTRIBUTE@@@Z
 * Callees:
 *     ?GetCurrentStyle@CTopLevelWindow@@SA?AW4NCAREA_FLAGS@@PEBVCWindowData@@_N@Z
 *     ?GetMetricsForCaptionBarEx@CWindowData@@QEBAHH_N@Z
 *     ?GetSyncedWindowDataByHwnd@CWindowList@@QEAAXPEAUHWND__@@PEAPEAVCWindowData@@@Z
 *     ?HasRenderedBorder@CTopLevelWindow@@SA_NI@Z
 *     floorf
 */

__int64 __fastcall CWindowList::GetCaptionButtonBounds(CWindowList *this, HWND a2, char a3, struct tagRECT *a4)
{
  unsigned int v5; // edi
  __int64 v7; // rdx
  CWindowData *v8; // rbp
  int CurrentStyle; // esi
  int v10; // ecx
  int v11; // edx
  int v12; // ebx
  int v13; // r14d
  int MetricsForCaptionBar; // r15d
  float v15; // xmm7_4
  float v16; // xmm6_4
  int v17; // edx
  int v19; // ecx
  int v20; // ecx
  CWindowData *v21; // [rsp+20h] [rbp-58h] BYREF

  v5 = 0;
  v21 = 0LL;
  CWindowList::GetSyncedWindowDataByHwnd(this, a2, &v21);
  v8 = v21;
  if ( !v21 )
  {
    return (unsigned int)-2147024809;
  }
  LOBYTE(v7) = 1;
  CurrentStyle = CTopLevelWindow::GetCurrentStyle((__int64)v21, v7);
  if ( !CTopLevelWindow::HasRenderedBorder(CurrentStyle) )
  {
    return (unsigned int)-2147024809;
  }
  v10 = *((_DWORD *)v8 + 28);
  v11 = 53;
  v12 = 0;
  v13 = v10 + 1;
  if ( (CurrentStyle & 0x20) == 0 )
  {
    v13 = v10 - 1;
  }
  if ( (CurrentStyle & 2) == 0 )
  {
    v11 = 31;
  }
  MetricsForCaptionBar = CWindowData::GetMetricsForCaptionBarEx(v8, v11, a3);
  v15 = (float)MetricsForCaptionBar;
  v16 = (float)MetricsForCaptionBar * 2.2272727;
  if ( (CurrentStyle & 0x400) != 0 )
  {
    v12 = (int)floorf(v16 + 0.5);
  }
  if ( (CurrentStyle & 0x200) != 0 )
  {
    v12 += (int)floorf((float)(v15 * 2.1818182) + 0.5);
  }
  if ( (CurrentStyle & 0x100) != 0 )
  {
    if ( (CurrentStyle & 0x800) != 0 )
    {
      v12 += (int)floorf((float)(v15 * 2.1818182) + 0.5);
    }
    goto LABEL_13;
  }
  if ( (CurrentStyle & 0x800) != 0 )
  {
LABEL_13:
    v12 += (int)floorf(v16 + 0.5);
  }
  a4->top = 0;
  v17 = 0;
  a4->bottom = MetricsForCaptionBar + *((_DWORD *)v8 + 28);
  if ( *((_DWORD *)v8 + 57) - *((_DWORD *)v8 + 55) >= 0 )
  {
    v17 = *((_DWORD *)v8 + 57) - *((_DWORD *)v8 + 55);
  }
  a4->right = v17 - v13;
  a4->left = v17 - v13 - v12;
  if ( (CurrentStyle & 0x20000) != 0 && (*((_DWORD *)v8 + 30) & 0x400000) == 0 )
  {
    v19 = 0;
    if ( v12 < 0 )
    {
      v12 = 0;
    }
    if ( *((_DWORD *)v8 + 57) - *((_DWORD *)v8 + 55) >= 0 )
    {
      v19 = *((_DWORD *)v8 + 57) - *((_DWORD *)v8 + 55);
    }
    v20 = v19 - v17;
    a4->left = v20 + v13;
    a4->right = v12 + v20 + v13;
  }
  return v5;
}
