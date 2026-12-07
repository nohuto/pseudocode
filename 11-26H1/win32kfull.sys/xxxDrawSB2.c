/*
 * XREFs of ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 * Callers:
 *     xxxDrawScrollBar
 * Callees:
 *     ?DrawThumb2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@PEAUHBRUSH__@@HI@Z
 *     BitBltSysBmp
 *     DrawFrameControl
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GreGetBkColor
 *     GreGetTextColor
 *     GreSetBkColor
 *     GreSetTextColor
 *     WPP_RECORDER_AND_TRACE_SF_qlDddddddddd
 *     xxxDefWindowProc
 */

void __fastcall xxxDrawSB2(struct tagWND *a1, struct tagSBCALC *a2, HDC a3, int a4, char a5)
{
  int v6; // eax
  int v8; // ebx
  int v11; // r15d
  UINT DpiForSystem; // eax
  int TextColor; // eax
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // r9
  tagRECT *p_top; // rdx
  tagRECT *p_rc; // rcx
  __int64 UserSessionState; // rax
  __int64 v20; // rcx
  __int64 v21; // r9
  char v22; // al
  LONG bottom; // r12d
  LONG right; // r13d
  __int64 v25; // rsi
  UINT v26; // eax
  LONG top; // ebx
  __int64 v28; // rbx
  UINT v29; // eax
  UINT v30; // r9d
  __int64 v31; // rax
  __int64 v32; // [rsp+20h] [rbp-C1h]
  __int64 v33; // [rsp+28h] [rbp-B9h]
  __int64 v34; // [rsp+30h] [rbp-B1h]
  __int64 v35; // [rsp+38h] [rbp-A9h]
  char v36; // [rsp+A0h] [rbp-41h]
  char v37; // [rsp+A1h] [rbp-40h]
  tagRECT rc; // [rsp+B0h] [rbp-31h] BYREF
  int DpiDependentMetric; // [rsp+C0h] [rbp-21h]
  int v40; // [rsp+C4h] [rbp-1Dh]
  int v41; // [rsp+C8h] [rbp-19h]
  int BkColor; // [rsp+CCh] [rbp-15h]
  int v43; // [rsp+D0h] [rbp-11h]
  struct tagWND *v44; // [rsp+D8h] [rbp-9h]
  __int64 v45; // [rsp+E0h] [rbp-1h]
  HBRUSH v46; // [rsp+E8h] [rbp+7h]
  struct tagSBCALC *v47; // [rsp+F0h] [rbp+Fh]

  v6 = *((_DWORD *)a2 + 5) - *((_DWORD *)a2 + 4);
  v47 = a2;
  v44 = a1;
  v8 = *((_DWORD *)a2 + 7) - *((_DWORD *)a2 + 6);
  v40 = a4;
  v41 = v8;
  v11 = v6 / 2;
  rc = 0LL;
  if ( v6 / 2 > 0 && v8 > 0 )
  {
    DpiForSystem = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(11 - (unsigned int)(a4 != 0), DpiForSystem);
    BkColor = GreGetBkColor((__int64)a3);
    TextColor = GreGetTextColor((__int64)a3);
    v14 = *(_QWORD *)a1;
    v43 = TextColor;
    v46 = (HBRUSH)xxxDefWindowProc((int)a1, 311, (int)a3, v14);
    p_top = (tagRECT *)&rc.top;
    p_rc = &rc;
    if ( v11 > DpiDependentMetric )
    {
      v11 = DpiDependentMetric;
    }
    if ( !a4 )
    {
      p_top = &rc;
      p_rc = (tagRECT *)&rc.top;
    }
    p_rc->left = *((_DWORD *)a2 + 6);
    p_top->left = *((_DWORD *)a2 + 4);
    p_rc->right = *((_DWORD *)a2 + 7);
    p_top->right = *((_DWORD *)a2 + 5);
    UserSessionState = W32GetUserSessionState(p_rc, p_top, v15, v16);
    v45 = GreSelectBrush((__int64)a3, *(_QWORD *)(*(_QWORD *)(UserSessionState + 21040) + 4840LL));
    LOBYTE(v20) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
               && WPP_GLOBAL_Control->Level >= 5u;
    v37 = v20;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v22 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v22 = 0;
    }
    bottom = rc.bottom;
    right = rc.right;
    v25 = *(_QWORD *)&rc.left;
    v36 = v22;
    if ( (_BYTE)v20 || v22 )
    {
      v31 = W32GetUserSessionState(v20, WPP_GLOBAL_Control, 0LL, v21);
      WPP_RECORDER_AND_TRACE_SF_qlDddddddddd(
        WPP_GLOBAL_Control->Logger,
        v37,
        v36,
        *(void **)(v31 + 70528),
        v32,
        v33,
        v34,
        v35);
      v8 = v41;
    }
    if ( v40 )
    {
      if ( v11 == DpiDependentMetric )
      {
        v29 = GetDpiForSystem();
        if ( v8 == (unsigned int)GetDpiDependentMetric(0, v29) )
        {
          BitBltSysBmp((__int64)a3, v25, rc.top, (a5 & 1) != 0 ? 49 : 46, 1);
          BitBltSysBmp((__int64)a3, v25, bottom - v11, (a5 & 2) != 0 ? 53 : 50, 1);
          goto LABEL_17;
        }
      }
      rc.bottom = v11 + HIDWORD(v25);
      DrawFrameControl(a3, &rc, 3u, (a5 & 1) << 8);
      rc.bottom = bottom;
      v30 = ((a5 & 2) << 7) | 1;
      rc.top = bottom - v11;
    }
    else
    {
      if ( v11 == DpiDependentMetric )
      {
        v26 = GetDpiForSystem();
        if ( v8 == (unsigned int)GetDpiDependentMetric(1, v26) )
        {
          top = rc.top;
          BitBltSysBmp((__int64)a3, v25, rc.top, (a5 & 1) != 0 ? 61 : 58, 1);
          BitBltSysBmp((__int64)a3, right - v11, top, (a5 & 2) != 0 ? 57 : 54, 1);
LABEL_17:
          v28 = GreSelectBrush((__int64)a3, v45);
          DrawThumb2(v44, v47, a3, v46, v40, a5);
          GreSelectBrush((__int64)a3, v28);
          GreSetBkColor((__int64)a3, BkColor);
          GreSetTextColor((__int64)a3, v43);
          return;
        }
      }
      rc.right = v25 + v11;
      DrawFrameControl(a3, &rc, 3u, ((a5 & 1) << 8) | 2);
      rc.right = right;
      v30 = ((a5 & 2) << 7) | 3;
      rc.left = right - v11;
    }
    DrawFrameControl(a3, &rc, 3u, v30);
    goto LABEL_17;
  }
}
