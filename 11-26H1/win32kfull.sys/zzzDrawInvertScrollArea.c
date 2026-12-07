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

void __fastcall zzzDrawInvertScrollArea(HWND hWnd, struct tagSBTRACK *a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebp
  int v5; // r14d
  HWND v7; // r15
  bool v8; // al
  unsigned int *v9; // rcx
  int v10; // ebp
  void *v11; // r9
  unsigned int v12; // esi
  unsigned __int16 v13; // ax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 UserSessionState; // rax
  unsigned int v19; // r8d
  int v20; // ebx
  HDC DCEx; // r12
  int v22; // ebx
  UINT DpiForSystem; // eax
  int DpiDependentMetric; // edi
  UINT v25; // eax
  int v26; // eax
  unsigned int v27; // edx
  int v28; // eax
  int v29; // eax
  int v30; // r9d
  HDC v31; // rdx
  unsigned __int16 v32; // ax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // [rsp+20h] [rbp-E8h]
  __int64 v38; // [rsp+28h] [rbp-E0h]
  __int64 v39; // [rsp+30h] [rbp-D8h]
  __int64 v40; // [rsp+38h] [rbp-D0h]
  char v41; // [rsp+A0h] [rbp-68h]
  char v42; // [rsp+A1h] [rbp-67h]
  tagRECT rc; // [rsp+A8h] [rbp-60h] BYREF
  int v45; // [rsp+120h] [rbp+18h]
  int v46; // [rsp+128h] [rbp+20h]

  v46 = a4;
  v45 = a3;
  v4 = a4;
  v5 = a3;
  v7 = hWnd;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = &WPP_RECORDER_INITIALIZED;
  v41 = v8;
  v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v10 = (*(_DWORD *)a2 >> 1) & 1;
    LOBYTE(v9) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    W32GetUserSessionState(v9, WPP_GLOBAL_Control, a3, a4);
    GetScrollRequestCodeString(v46, v10);
    v5 = v45;
    WPP_RECORDER_AND_TRACE_SF_qlsddddddll(WPP_GLOBAL_Control->Logger, v41, v42, v11, v37, v38, v39, v40);
    v4 = v46;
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
    v22 = *(_DWORD *)a2 & 2;
    DpiForSystem = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(v22 == 0 ? 0xB : 0, DpiForSystem);
    v25 = GetDpiForSystem();
    v26 = GetDpiDependentMetric(v22 != 0 ? 10 : 1, v25);
    v27 = _mm_cvtsi128_si32((__m128i)rc);
    v20 = 3;
    if ( DpiDependentMetric == _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rc, 8)) - v27 && v26 == rc.bottom - rc.top )
    {
      v28 = *(_DWORD *)a2 & 2;
      if ( v4 )
      {
        v29 = v28 != 0 ? 50 : 54;
      }
      else
      {
        v29 = v28 != 0 ? 46 : 58;
      }
      v30 = v29 + 1;
      if ( !v5 )
      {
        v30 = v29;
      }
      BitBltSysBmp((__int64)DCEx, v27, rc.top, v30, 1);
    }
    else
    {
      DrawFrameControl(DCEx, &rc, 3u, (v4 != 0) | (v5 != 0 ? 0x4200 : 0) | ~*(_DWORD *)a2 & 2);
    }
    _ReleaseDC((HWND)DCEx, v31);
    if ( v4 )
    {
      v32 = 1544;
    }
    else
    {
      v32 = 1537;
    }
    SetOrClrWF(v5 != 0, (struct tagWND *)v7, v32, 1);
    UserSessionState = W32GetUserSessionState(v34, v33, v35, v36);
    v19 = ((*(_DWORD *)a2 & 2) != 0) | 0xFFFFFFFA;
    v12 = v4 != 0 ? 5 : 1;
  }
  else
  {
    InvertScrollHilite(v7, a2, a3, a4);
    if ( v4 == 2 )
    {
      v13 = 1538;
    }
    else
    {
      v13 = 1540;
    }
    SetOrClrWF(v5 != 0, (struct tagWND *)v7, v13, 1);
    UserSessionState = W32GetUserSessionState(v15, v14, v16, v17);
    v19 = ((*(_DWORD *)a2 & 2) != 0) | 0xFFFFFFFA;
    if ( v4 != 2 )
    {
      v12 = 4;
    }
    v20 = 3;
  }
  if ( !*(_DWORD *)(UserSessionState + 71872) )
  {
    v20 = 1;
  }
  xxxWindowEvent(0x800Au, (__int64 *)v7, v19, v12, v20);
}
