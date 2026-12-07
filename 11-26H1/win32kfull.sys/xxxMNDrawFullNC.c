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
  __int64 *v3; // rax
  int v7; // r14d
  __int64 v8; // r9
  HDC DCEx; // rbx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  HDC v13; // rdx
  _DWORD *v14; // rdx
  LONG top; // eax
  LONG bottom; // r14d
  LONG right; // r15d
  LONG left; // r12d
  unsigned int v19; // r14d
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  int v26; // r15d
  struct tagDpiKMMetricsCacheNode *DpiMetricsForWindow; // rax
  struct tagDpiKMMetricsCacheNode *v28; // rax
  tagRECT qrc; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v31; // [rsp+90h] [rbp+50h]
  __int64 v32; // [rsp+98h] [rbp+58h] BYREF

  v3 = (__int64 *)*a3;
  v32 = 0LL;
  v7 = 0;
  v8 = *v3;
  if ( *(_QWORD *)(*v3 + 40) )
  {
    if ( a2 )
    {
      DCEx = (HDC)a2;
    }
    else
    {
      DCEx = _GetDCEx(a1, 0LL, 0x10401u);
    }
    LODWORD(v3) = MNIsUAHMenu(*((struct tagMENU **)**a3 + 5), a2, (__int64)a3, v8);
    if ( (_DWORD)v3 )
    {
      v3 = (__int64 *)*a3;
      if ( *((_QWORD *)**a3 + 2) )
      {
        Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(&qrc, *((_QWORD *)**a3 + 2));
        v7 = xxxSendUAHMenuMessage(*((_QWORD *)**a3 + 2), 149LL, *((_QWORD **)**a3 + 5), (__int64)DCEx);
        LODWORD(v3) = Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&qrc.left, v12);
      }
    }
    v13 = **a3;
    if ( !*((_QWORD *)v13 + 5) )
    {
      if ( a2 || !DCEx )
      {
        return (int)v3;
      }
LABEL_22:
      LODWORD(v3) = _ReleaseDC((HWND)DCEx, v13);
      return (int)v3;
    }
    if ( v7 )
    {
      MNDrawArrow(DCEx, (__int64)a3, -3);
      LODWORD(v3) = MNDrawArrow(DCEx, (__int64)a3, -4);
    }
    else
    {
      v14 = (_DWORD *)*((_QWORD *)a1 + 5);
      *(_QWORD *)&qrc.left = 0LL;
      qrc.right = v14[24] - v14[22];
      qrc.bottom = v14[25] - v14[23];
      if ( MNIsFlatMenu((unsigned int)qrc.bottom, (__int64)v14, v10, v11) )
      {
        MNDrawEdge(*((_QWORD *)**a3 + 5), a2, &qrc, 0x2000LL);
        top = qrc.top;
        bottom = qrc.bottom;
        right = qrc.right;
        left = qrc.left;
      }
      else
      {
        DrawEdge(DCEx, &qrc, 5u, 0x200Fu);
        DrawFrame((__int64)DCEx, &qrc.left, 1LL, 120LL);
        top = qrc.top + 1;
        left = qrc.left + 1;
        right = qrc.right - 1;
        bottom = qrc.bottom - 1;
      }
      v31 = top;
      v19 = bottom - *((_DWORD *)GetDpiMetricsForWindow((__int64)a1) + 9);
      GreGetBrushOrg((__int64)DCEx, &v32);
      v23 = *(_QWORD *)(*((_QWORD *)**a3 + 5) + 40LL);
      if ( *(_QWORD *)(v23 + 24) )
      {
        v24 = MNGetpItemFromIndex(*((_QWORD *)**a3 + 5), *(_DWORD *)(*((_QWORD *)**a3 + 5) + 116LL));
        GreSetBrushOrg((__int64)DCEx, 0, -*(_DWORD *)(*(_QWORD *)v24 + 68LL), 0LL);
        v25 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)**a3 + 5) + 40LL) + 24LL);
      }
      else
      {
        v25 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v23, v20, v21, v22) + 21040) + 4728LL);
      }
      *(_QWORD *)&qrc.left = GreSelectBrush((__int64)DCEx, v25);
      v26 = right - left;
      DpiMetricsForWindow = GetDpiMetricsForWindow((__int64)a1);
      GrePatBlt((Gre::Base *)DCEx, left, v31, v26, *((_DWORD *)DpiMetricsForWindow + 9), 15728673);
      MNDrawArrow(DCEx, (__int64)a3, -3);
      v28 = GetDpiMetricsForWindow((__int64)a1);
      GrePatBlt((Gre::Base *)DCEx, left, v19, v26, *((_DWORD *)v28 + 9), 15728673);
      MNDrawArrow(DCEx, (__int64)a3, -4);
      GreSetBrushOrg((__int64)DCEx, v32, SHIDWORD(v32), 0LL);
      LODWORD(v3) = GreSelectBrush((__int64)DCEx, *(__int64 *)&qrc.left);
    }
    if ( !a2 )
    {
      goto LABEL_22;
    }
  }
  return (int)v3;
}
