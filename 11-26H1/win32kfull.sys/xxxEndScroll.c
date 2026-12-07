/*
 * XREFs of xxxEndScroll
 * Callers:
 *     ?xxxDWP_DoCancelMode@@YAXPEAUtagWND@@@Z
 *     ?xxxTrackBox@@YAXPEAUtagWND@@I_K_JPEAUtagSBCALC@@@Z
 *     ?xxxTrackThumb@@YAXPEAUtagWND@@I_K_JPEAUtagSBCALC@@@Z
 * Callees:
 *     ??$UserFreeIsolatedType@UtagSBTRACK@@@@YAXPEAUtagSBTRACK@@@Z
 *     ?DrawThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDoScroll@@YAXPEAUtagWND@@0HHH@Z
 *     ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 *     _GetMessagePos
 *     FindTimer
 *     PtInRect
 *     SetOrClrWF
 *     WPP_RECORDER_AND_TRACE_SF_ql
 *     xxxReleaseCapture
 *     xxxWindowEvent
 *     zzzShowCaret
 */

void __fastcall xxxEndScroll(HWND hWnd, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r14d
  char v6; // di
  char v7; // bp
  __int64 UserSessionState; // rax
  __int64 v9; // rdi
  unsigned int v10; // ebx
  void (__fastcall *v11)(struct tagWND *, unsigned int, unsigned __int64, __int64, struct tagSBCALC *); // rax
  struct tagSBCALC *v12; // rdx
  int MessagePos; // eax
  __int64 v14; // r8
  struct tagWND *v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rax
  struct tagWND *v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // [rsp+28h] [rbp-40h]
  __int64 v39; // [rsp+38h] [rbp-30h]
  POINT pt; // [rsp+70h] [rbp+8h]

  v4 = a2;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
    WPP_RECORDER_AND_TRACE_SF_ql(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70528),
      4u,
      v38,
      0x2Bu,
      v39);
  }
  v9 = *(_QWORD *)(*((_QWORD *)hWnd + 2) + 744LL);
  if ( v9 )
  {
    if ( *(HWND *)(*((_QWORD *)PtiCurrent() + 58) + 128LL) == hWnd )
    {
      if ( *(_QWORD *)(v9 + 48) )
      {
        v10 = *(_DWORD *)(v9 + 56);
        *(_DWORD *)(v9 + 56) = 0;
        xxxReleaseCapture();
        if ( v9 == *(_QWORD *)(*((_QWORD *)hWnd + 2) + 744LL) )
        {
          v11 = *(void (__fastcall **)(struct tagWND *, unsigned int, unsigned __int64, __int64, struct tagSBCALC *))(v9 + 48);
          if ( (char *)v11 != (char *)xxxTrackThumb )
          {
            if ( v11 == xxxTrackBox )
            {
              if ( *(_QWORD *)(v9 + 64) )
              {
                FindTimer((__int64)hWnd, 65534LL, 2LL, 1LL, 0LL);
                *(_QWORD *)(v9 + 64) = 0LL;
              }
              MessagePos = GetMessagePos();
              v14 = *((_QWORD *)hWnd + 5);
              if ( (*(_BYTE *)(v14 + 26) & 0x40) != 0 )
              {
                pt.x = *(_DWORD *)(v14 + 96) - (__int16)MessagePos;
              }
              else
              {
                pt.x = (__int16)MessagePos - *(_DWORD *)(v14 + 88);
              }
              pt.y = SHIWORD(MessagePos) - *(_DWORD *)(v14 + 92);
              if ( PtInRect((const RECT *)(v9 + 32), pt) )
              {
                zzzDrawInvertScrollArea(hWnd, (struct tagSBTRACK *)v9, 0LL, v10);
              }
            }
            goto LABEL_27;
          }
          if ( v4 )
          {
            *(_DWORD *)(v9 + 80) = *(_DWORD *)(*(_QWORD *)(v9 + 96) + 12LL);
          }
          v12 = *(struct tagSBCALC **)(v9 + 24);
          if ( !v12
            || (xxxDoScroll(*(struct tagWND **)(v9 + 16), v12, 4u, *(_DWORD *)(v9 + 80), (*(_DWORD *)v9 >> 1) & 1),
                v9 == *(_QWORD *)(*((_QWORD *)hWnd + 2) + 744LL)) )
          {
            DrawThumb((struct tagWND *)hWnd, v12, (*(_DWORD *)v9 >> 1) & 1);
LABEL_27:
            if ( v9 == *(_QWORD *)(*((_QWORD *)hWnd + 2) + 744LL) )
            {
              v15 = *(struct tagWND **)(v9 + 24);
              if ( !v15
                || (xxxDoScroll(*(struct tagWND **)(v9 + 16), v15, 8u, 0, (*(_DWORD *)v9 >> 1) & 1),
                    v9 == *(_QWORD *)(*((_QWORD *)hWnd + 2) + 744LL)) )
              {
                SetOrClrWF(0, (struct tagWND *)hWnd, 0x610u, 1);
                SetOrClrWF(0, (struct tagWND *)hWnd, 0x620u, 1);
                if ( !*(_QWORD *)(W32GetUserSessionState(v17, v16, v18, v19) + 20056)
                  || (v25 = *(_QWORD *)(W32GetUserSessionState(v21, v20, v22, v23) + 20056), !*(_QWORD *)(v25 + 136))
                  || (v28 = *(_QWORD *)(W32GetUserSessionState(v25, v24, v26, v27) + 20056),
                      v28 != *((_QWORD *)PtiCurrent() + 58))
                  || (v33 = W32GetUserSessionState(v30, v29, v31, v32),
                      xxxWindowEvent(0x80000005, *(__int64 **)(*(_QWORD *)(v33 + 20056) + 136LL), 0, 3u, 33),
                      v9 == *(_QWORD *)(*((_QWORD *)hWnd + 2) + 744LL)) )
                {
                  xxxWindowEvent(0x13u, (__int64 *)hWnd, ((*(_DWORD *)v9 & 2) != 0) | 0xFFFFFFFA, 0, 0);
                  if ( v9 == *(_QWORD *)(*((_QWORD *)hWnd + 2) + 744LL) )
                  {
                    v34 = *(struct tagWND **)(v9 + 16);
                    if ( !v34 || (zzzShowCaret(v34), v9 == *(_QWORD *)(*((_QWORD *)hWnd + 2) + 744LL)) )
                    {
                      *(_QWORD *)(v9 + 48) = 0LL;
                      *(_QWORD *)(*((_QWORD *)hWnd + 2) + 744LL) = 0LL;
                      HMAssignmentUnlock(v9 + 16);
                      HMAssignmentUnlock(v9 + 24);
                      HMAssignmentUnlock(v9 + 8);
                      UserFreeIsolatedType<tagSBTRACK>((void *)v9, v35, v36, v37);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}
