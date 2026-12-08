/*
 * XREFs of xxxMNDrawFullNC
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNSetTop
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 *     DrawEdge
 *     DrawFrame
 *     GetDpiMetricsForWindow
 *     GreGetBrushOrg
 *     GrePatBlt
 *     GreSetBrushOrg
 *     MNDrawArrow
 *     MNDrawEdge
 *     MNGetpItemFromIndex
 *     MNIsFlatMenu
 *     xxxSendUAHMenuMessage
 */

int __fastcall xxxMNDrawFullNC(HWND a1, __int64 a2, HDC **a3)
{
  HDC *v3; // rax
  int v7; // r14d
  HDC DCEx; // rbx
  __int64 v9; // rdx
  HDC v10; // rdx
  _DWORD *v11; // rdx
  LONG top; // eax
  LONG bottom; // r14d
  LONG right; // r15d
  LONG left; // r12d
  int v16; // r14d
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  int v21; // r15d
  struct tagDpiKMMetricsCacheNode *DpiMetricsForWindow; // rax
  struct tagDpiKMMetricsCacheNode *v23; // rax
  tagRECT qrc; // [rsp+30h] [rbp-10h] BYREF
  int v26; // [rsp+90h] [rbp+50h]
  __int64 v27; // [rsp+98h] [rbp+58h] BYREF

  v3 = *a3;
  v27 = 0LL;
  v7 = 0;
  if ( *((_QWORD *)*v3 + 5) )
  {
    if ( a2 )
    {
      DCEx = (HDC)a2;
    }
    else
    {
      DCEx = _GetDCEx(a1, 0LL, 0x10401u);
    }
    LODWORD(v3) = MNIsUAHMenu(*((struct tagMENU **)**a3 + 5), a2);
    if ( (_DWORD)v3 )
    {
      v3 = *a3;
      if ( *((_QWORD *)**a3 + 2) )
      {
        Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(&qrc, *((_QWORD *)**a3 + 2));
        v7 = xxxSendUAHMenuMessage(*((_QWORD *)**a3 + 2), 149LL, *((_QWORD **)**a3 + 5), (__int64)DCEx);
        LODWORD(v3) = Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&qrc.left, v9);
      }
    }
    v10 = **a3;
    if ( !*((_QWORD *)v10 + 5) )
    {
      if ( a2 || !DCEx )
      {
        return (int)v3;
      }
LABEL_22:
      LODWORD(v3) = _ReleaseDC((HWND)DCEx, v10);
      return (int)v3;
    }
    if ( v7 )
    {
      MNDrawArrow(DCEx, (__int64)a3, -3);
      LODWORD(v3) = MNDrawArrow(DCEx, (__int64)a3, -4);
    }
    else
    {
      v11 = (_DWORD *)*((_QWORD *)a1 + 5);
      *(_QWORD *)&qrc.left = 0LL;
      qrc.right = v11[24] - v11[22];
      qrc.bottom = v11[25] - v11[23];
      if ( MNIsFlatMenu((unsigned int)qrc.bottom, (__int64)v11) )
      {
        MNDrawEdge(*((_QWORD *)**a3 + 5), a2, &qrc, 0x2000);
        top = qrc.top;
        bottom = qrc.bottom;
        right = qrc.right;
        left = qrc.left;
      }
      else
      {
        DrawEdge(DCEx, &qrc, 5u, 0x200Fu);
        DrawFrame((__int64)DCEx, &qrc.left, 1, 120);
        top = qrc.top + 1;
        left = qrc.left + 1;
        right = qrc.right - 1;
        bottom = qrc.bottom - 1;
      }
      v26 = top;
      v16 = bottom - *((_DWORD *)GetDpiMetricsForWindow((__int64)a1) + 9);
      GreGetBrushOrg((__int64)DCEx, &v27);
      v18 = *(_QWORD *)(*((_QWORD *)**a3 + 5) + 40LL);
      if ( *(_QWORD *)(v18 + 24) )
      {
        v19 = MNGetpItemFromIndex(*((_QWORD *)**a3 + 5), *(_DWORD *)(*((_QWORD *)**a3 + 5) + 116LL));
        GreSetBrushOrg((__int64)DCEx, 0, -*(_DWORD *)(*(_QWORD *)v19 + 68LL), 0LL);
        v20 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)**a3 + 5) + 40LL) + 24LL);
      }
      else
      {
        v20 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v18, v17) + 21040) + 4728LL);
      }
      *(_QWORD *)&qrc.left = GreSelectBrush((__int64)DCEx, v20);
      v21 = right - left;
      DpiMetricsForWindow = GetDpiMetricsForWindow((__int64)a1);
      GrePatBlt((Gre::Base *)DCEx, left, v26, v21, *((_DWORD *)DpiMetricsForWindow + 9), 15728673);
      MNDrawArrow(DCEx, (__int64)a3, -3);
      v23 = GetDpiMetricsForWindow((__int64)a1);
      GrePatBlt((Gre::Base *)DCEx, left, v16, v21, *((_DWORD *)v23 + 9), 15728673);
      MNDrawArrow(DCEx, (__int64)a3, -4);
      GreSetBrushOrg((__int64)DCEx, v27, SHIDWORD(v27), 0LL);
      LODWORD(v3) = GreSelectBrush((__int64)DCEx, *(__int64 *)&qrc.left);
    }
    if ( !a2 )
    {
      goto LABEL_22;
    }
  }
  return (int)v3;
}
