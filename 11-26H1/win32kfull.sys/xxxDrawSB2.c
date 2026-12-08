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
  tagRECT *p_top; // rdx
  tagRECT *p_rc; // rcx
  __int64 UserSessionState; // rax
  __int64 v18; // rcx
  char v19; // al
  LONG bottom; // r12d
  LONG right; // r13d
  __int64 v22; // rsi
  UINT v23; // eax
  LONG top; // ebx
  __int64 v25; // rbx
  UINT v26; // eax
  UINT v27; // r9d
  __int64 v28; // rax
  __int64 v29; // [rsp+20h] [rbp-C1h]
  __int64 v30; // [rsp+28h] [rbp-B9h]
  __int64 v31; // [rsp+30h] [rbp-B1h]
  __int64 v32; // [rsp+38h] [rbp-A9h]
  char v33; // [rsp+A0h] [rbp-41h]
  char v34; // [rsp+A1h] [rbp-40h]
  tagRECT rc; // [rsp+B0h] [rbp-31h] BYREF
  int DpiDependentMetric; // [rsp+C0h] [rbp-21h]
  int v37; // [rsp+C4h] [rbp-1Dh]
  int v38; // [rsp+C8h] [rbp-19h]
  int BkColor; // [rsp+CCh] [rbp-15h]
  int v40; // [rsp+D0h] [rbp-11h]
  struct tagWND *v41; // [rsp+D8h] [rbp-9h]
  __int64 v42; // [rsp+E0h] [rbp-1h]
  HBRUSH v43; // [rsp+E8h] [rbp+7h]
  struct tagSBCALC *v44; // [rsp+F0h] [rbp+Fh]

  v6 = *((_DWORD *)a2 + 5) - *((_DWORD *)a2 + 4);
  v44 = a2;
  v41 = a1;
  v8 = *((_DWORD *)a2 + 7) - *((_DWORD *)a2 + 6);
  v37 = a4;
  v38 = v8;
  v11 = v6 / 2;
  rc = 0LL;
  if ( v6 / 2 > 0 && v8 > 0 )
  {
    DpiForSystem = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(11 - (unsigned int)(a4 != 0), DpiForSystem);
    BkColor = GreGetBkColor((__int64)a3);
    TextColor = GreGetTextColor((__int64)a3);
    v14 = *(_QWORD *)a1;
    v40 = TextColor;
    v43 = (HBRUSH)xxxDefWindowProc((int)a1, 311, (int)a3, v14);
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
    UserSessionState = W32GetUserSessionState(p_rc, p_top);
    v42 = GreSelectBrush((__int64)a3, *(_QWORD *)(*(_QWORD *)(UserSessionState + 21040) + 4840LL));
    LOBYTE(v18) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
               && WPP_GLOBAL_Control->Level >= 5u;
    v34 = v18;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v19 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v19 = 0;
    }
    bottom = rc.bottom;
    right = rc.right;
    v22 = *(_QWORD *)&rc.left;
    v33 = v19;
    if ( (_BYTE)v18 || v19 )
    {
      v28 = W32GetUserSessionState(v18, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_qlDddddddddd(
        WPP_GLOBAL_Control->Logger,
        v34,
        v33,
        *(void **)(v28 + 70528),
        v29,
        v30,
        v31,
        v32);
      v8 = v38;
    }
    if ( v37 )
    {
      if ( v11 == DpiDependentMetric )
      {
        v26 = GetDpiForSystem();
        if ( v8 == (unsigned int)GetDpiDependentMetric(0, v26) )
        {
          BitBltSysBmp((__int64)a3, v22, rc.top, (a5 & 1) != 0 ? 49 : 46, 1);
          BitBltSysBmp((__int64)a3, v22, bottom - v11, (a5 & 2) != 0 ? 53 : 50, 1);
          goto LABEL_17;
        }
      }
      rc.bottom = v11 + HIDWORD(v22);
      DrawFrameControl(a3, &rc, 3u, (a5 & 1) << 8);
      rc.bottom = bottom;
      v27 = ((a5 & 2) << 7) | 1;
      rc.top = bottom - v11;
    }
    else
    {
      if ( v11 == DpiDependentMetric )
      {
        v23 = GetDpiForSystem();
        if ( v8 == (unsigned int)GetDpiDependentMetric(1, v23) )
        {
          top = rc.top;
          BitBltSysBmp((__int64)a3, v22, rc.top, (a5 & 1) != 0 ? 61 : 58, 1);
          BitBltSysBmp((__int64)a3, right - v11, top, (a5 & 2) != 0 ? 57 : 54, 1);
LABEL_17:
          v25 = GreSelectBrush((__int64)a3, v42);
          DrawThumb2(v41, v44, a3, v43, v37, a5);
          GreSelectBrush((__int64)a3, v25);
          GreSetBkColor((__int64)a3, BkColor);
          GreSetTextColor((__int64)a3, v40);
          return;
        }
      }
      rc.right = v22 + v11;
      DrawFrameControl(a3, &rc, 3u, ((a5 & 1) << 8) | 2);
      rc.right = right;
      v27 = ((a5 & 2) << 7) | 3;
      rc.left = right - v11;
    }
    DrawFrameControl(a3, &rc, 3u, v27);
    goto LABEL_17;
  }
}
