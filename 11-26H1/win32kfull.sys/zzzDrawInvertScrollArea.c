/*
 * XREFs of ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 * Callers:
 *     ?xxxTrackBox@@YAXPEAUtagWND@@I_K_JPEAUtagSBCALC@@@Z
 *     xxxEndScroll
 * Callees:
 *     ?InvertScrollHilite@@YAXPEAUtagWND@@PEAUtagSBTRACK@@@Z
 *     ?RecalcTrackRect@@YAXPEAUtagSBTRACK@@@Z
 *     BitBltSysBmp
 *     DrawFrameControl
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetScrollRequestCodeString
 *     SetOrClrWF
 *     WPP_RECORDER_AND_TRACE_SF_qlsddddddll
 *     xxxWindowEvent
 */

void __fastcall zzzDrawInvertScrollArea(HWND hWnd, struct tagSBTRACK *a2, int a3, int a4)
{
  unsigned int v4; // ebp
  int v5; // r14d
  HWND v7; // r15
  bool v8; // al
  unsigned int *v9; // rcx
  int v10; // ebp
  void *v11; // r9
  int v12; // esi
  unsigned __int16 v13; // ax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 UserSessionState; // rax
  unsigned int v17; // r8d
  int v18; // ebx
  HDC DCEx; // r12
  int v20; // ebx
  UINT DpiForSystem; // eax
  int DpiDependentMetric; // edi
  UINT v23; // eax
  int v24; // eax
  unsigned int v25; // edx
  int v26; // eax
  int v27; // eax
  int v28; // r9d
  HDC v29; // rdx
  unsigned __int16 v30; // ax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // [rsp+20h] [rbp-E8h]
  __int64 v34; // [rsp+28h] [rbp-E0h]
  __int64 v35; // [rsp+30h] [rbp-D8h]
  __int64 v36; // [rsp+38h] [rbp-D0h]
  char v37; // [rsp+A0h] [rbp-68h]
  char v38; // [rsp+A1h] [rbp-67h]
  tagRECT rc; // [rsp+A8h] [rbp-60h] BYREF

  v4 = a4;
  v5 = a3;
  v7 = hWnd;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = &WPP_RECORDER_INITIALIZED;
  v37 = v8;
  v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v10 = (*(_DWORD *)a2 >> 1) & 1;
    LOBYTE(v9) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    W32GetUserSessionState(v9, WPP_GLOBAL_Control);
    GetScrollRequestCodeString(a4, v10);
    v5 = a3;
    WPP_RECORDER_AND_TRACE_SF_qlsddddddll(WPP_GLOBAL_Control->Logger, v37, v38, v11, v33, v34, v35, v36);
    v4 = a4;
    v7 = hWnd;
  }
  v12 = 2;
  if ( v4 < 2 )
  {
    if ( (*(_DWORD *)a2 & 8) != 0 )
    {
      RecalcTrackRect(a2);
      *(_DWORD *)a2 &= ~8u;
    }
    rc = (tagRECT)*((_OWORD *)a2 + 2);
    DCEx = _GetDCEx(v7, 0LL, 0x10001u);
    v20 = *(_DWORD *)a2 & 2;
    DpiForSystem = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(v20 == 0 ? 0xB : 0, DpiForSystem);
    v23 = GetDpiForSystem();
    v24 = GetDpiDependentMetric(v20 != 0 ? 10 : 1, v23);
    v25 = _mm_cvtsi128_si32((__m128i)rc);
    v18 = 3;
    if ( DpiDependentMetric == _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rc, 8)) - v25 && v24 == rc.bottom - rc.top )
    {
      v26 = *(_DWORD *)a2 & 2;
      if ( v4 )
      {
        v27 = v26 != 0 ? 50 : 54;
      }
      else
      {
        v27 = v26 != 0 ? 46 : 58;
      }
      v28 = v27 + 1;
      if ( !v5 )
      {
        v28 = v27;
      }
      BitBltSysBmp((__int64)DCEx, v25, rc.top, v28, 1);
    }
    else
    {
      DrawFrameControl(DCEx, &rc, 3u, (v4 != 0) | (v5 != 0 ? 0x4200 : 0) | ~*(_DWORD *)a2 & 2);
    }
    _ReleaseDC((HWND)DCEx, v29);
    if ( v4 )
    {
      v30 = 1544;
    }
    else
    {
      v30 = 1537;
    }
    SetOrClrWF(v5 != 0, (struct tagWND *)v7, v30, 1);
    UserSessionState = W32GetUserSessionState(v32, v31);
    v17 = ((*(_DWORD *)a2 & 2) != 0) | 0xFFFFFFFA;
    v12 = v4 != 0 ? 5 : 1;
  }
  else
  {
    InvertScrollHilite(v7, a2);
    if ( v4 == 2 )
    {
      v13 = 1538;
    }
    else
    {
      v13 = 1540;
    }
    SetOrClrWF(v5 != 0, (struct tagWND *)v7, v13, 1);
    UserSessionState = W32GetUserSessionState(v15, v14);
    v17 = ((*(_DWORD *)a2 & 2) != 0) | 0xFFFFFFFA;
    if ( v4 != 2 )
    {
      v12 = 4;
    }
    v18 = 3;
  }
  if ( !*(_DWORD *)(UserSessionState + 71872) )
  {
    v18 = 1;
  }
  xxxWindowEvent(0x800Au, (__int64 *)v7, v17, v12, v18);
}
