/*
 * XREFs of xxxEnableWndSBArrows
 * Callers:
 *     NtUserEnableScrollBar
 *     xxxSetScrollBar
 * Callees:
 *     _InitPwSB
 *     IsVisible
 *     WPP_RECORDER_AND_TRACE_SF_qDDlll
 *     xxxDrawScrollBar
 *     xxxWindowEvent
 */

__int64 __fastcall xxxEnableWndSBArrows(HWND hWnd, __int64 a2, int a3)
{
  unsigned int v3; // ebp
  char v6; // r15
  char v7; // r13
  __int64 UserSessionState; // rax
  unsigned int *inited; // rbx
  unsigned int v10; // edi
  HDC v11; // rdx
  HDC DCEx; // rsi
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  __int64 v15; // rcx
  unsigned int v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // [rsp+20h] [rbp-88h]
  __int64 v20; // [rsp+28h] [rbp-80h]
  __int64 v21; // [rsp+30h] [rbp-78h]
  __int64 v22; // [rsp+38h] [rbp-70h]
  int v23; // [rsp+B0h] [rbp+8h]
  int v24; // [rsp+B8h] [rbp+10h]

  v24 = a2;
  v3 = 0;
  v23 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_qDDlll(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70528),
      v19,
      v20,
      v21,
      v22);
  }
  inited = (unsigned int *)*((_QWORD *)hWnd + 19);
  if ( inited )
  {
    v10 = *inited;
  }
  else
  {
    if ( !a3 )
    {
      return 0LL;
    }
    v10 = 0;
    inited = (unsigned int *)InitPwSB((__int64 *)hWnd);
    if ( !inited )
    {
      return 0LL;
    }
  }
  DCEx = _GetDCEx(hWnd, 0LL, 0x10001u);
  if ( DCEx )
  {
    if ( !v24 || v24 == 3 )
    {
      v17 = *inited & 0xFFFFFFFC;
      if ( a3 )
      {
        v17 = a3 | *inited;
      }
      *inited = v17;
      if ( v17 != v10 )
      {
        v10 = v17;
        v23 = 1;
        v18 = *((_QWORD *)hWnd + 5);
        if ( (*(_BYTE *)(v18 + 16) & 4) != 0 && (*(_BYTE *)(v18 + 31) & 0x20) == 0 )
        {
          if ( (unsigned int)IsVisible((__int64)hWnd) )
          {
            xxxDrawScrollBar((struct tagWND *)hWnd, DCEx, 0);
            if ( inited != *((unsigned int **)hWnd + 19) )
            {
              goto LABEL_17;
            }
          }
        }
      }
      if ( ((*(_BYTE *)inited ^ (unsigned __int8)v10) & 1) != 0 )
      {
        xxxWindowEvent(0x800Au, (__int64 *)hWnd, -6, 1, 1);
        if ( inited != *((unsigned int **)hWnd + 19) )
        {
          goto LABEL_17;
        }
      }
      if ( ((*(_BYTE *)inited ^ (unsigned __int8)v10) & 2) != 0 )
      {
        xxxWindowEvent(0x800Au, (__int64 *)hWnd, -6, 5, 1);
        if ( inited != *((unsigned int **)hWnd + 19) )
        {
          goto LABEL_17;
        }
      }
    }
    if ( ((v24 - 1) & 0xFFFFFFFD) == 0 )
    {
      v13 = *inited;
      v14 = a3 ? (4 * a3) | v13 : v13 & 0xFFFFFFF3;
      *inited = v14;
      if ( v14 != v10 )
      {
        v15 = *((_QWORD *)hWnd + 5);
        v23 = 1;
        if ( (*(_BYTE *)(v15 + 16) & 2) != 0 && (*(_BYTE *)(v15 + 31) & 0x20) == 0 )
        {
          if ( (unsigned int)IsVisible((__int64)hWnd) )
          {
            xxxDrawScrollBar((struct tagWND *)hWnd, DCEx, 1);
            if ( inited != *((unsigned int **)hWnd + 19) )
            {
              goto LABEL_17;
            }
          }
        }
        if ( ((*(_BYTE *)inited ^ (unsigned __int8)v10) & 4) != 0 )
        {
          xxxWindowEvent(0x800Au, (__int64 *)hWnd, -5, 1, 1);
          if ( inited != *((unsigned int **)hWnd + 19) )
          {
            goto LABEL_17;
          }
        }
        if ( ((*(_BYTE *)inited ^ (unsigned __int8)v10) & 8) != 0 )
        {
          xxxWindowEvent(0x800Au, (__int64 *)hWnd, -5, 5, 1);
        }
      }
    }
    v3 = v23;
LABEL_17:
    _ReleaseDC((HWND)DCEx, v11);
    return v3;
  }
  return 0LL;
}
