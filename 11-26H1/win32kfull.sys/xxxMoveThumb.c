/*
 * XREFs of ?xxxMoveThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 * Callers:
 *     ?xxxTrackThumb@@YAXPEAUtagWND@@I_K_JPEAUtagSBCALC@@@Z
 * Callees:
 *     ?DrawThumb2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@PEAUHBRUSH__@@HI@Z
 *     ?SBPosFromPx@@YAHPEAUtagSBCALC@@H@Z
 *     ?xxxDoScroll@@YAXPEAUtagWND@@0HHH@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 *     WPP_RECORDER_AND_TRACE_SF_qddddddddddddd
 *     xxxDefWindowProc
 */

void __fastcall xxxMoveThumb(struct tagWND *a1, struct tagSBCALC *a2, __int64 a3)
{
  int v3; // esi
  struct tagSBCALC *v4; // r13
  unsigned __int64 *v5; // r14
  char v6; // di
  char v7; // al
  int v8; // ebx
  int v9; // edi
  int v10; // esi
  int v11; // ebp
  int v12; // r14d
  int v13; // r15d
  int v14; // r12d
  int v15; // r13d
  __int64 UserSessionState; // rax
  __int64 v17; // rbx
  int v18; // eax
  struct tagWND *v19; // rdx
  char v20; // si
  unsigned __int64 v21; // rbx
  __int64 v22; // rax
  HDC DCEx; // rbp
  __int64 v24; // r8
  WPP_TRACE_CONTROL_BLOCK **v25; // rcx
  char v26; // r12
  unsigned __int64 v27; // rbx
  __int64 v28; // rax
  HBRUSH v29; // r12
  HDC v30; // rdx
  __int64 v31; // r8
  _DWORD *v32; // rbx
  char v33; // bl
  __int64 v34; // rax
  HDC v35; // rdx
  char v36; // bp
  unsigned __int64 v37; // rbx
  __int64 v38; // rax
  __int64 v39; // [rsp+20h] [rbp-F8h]
  __int64 v40; // [rsp+28h] [rbp-F0h]
  __int64 v41; // [rsp+30h] [rbp-E8h]
  __int64 v42; // [rsp+38h] [rbp-E0h]
  __int64 v43; // [rsp+48h] [rbp-D0h]
  __int64 v44; // [rsp+50h] [rbp-C8h]
  char v45; // [rsp+98h] [rbp-80h]
  char v46; // [rsp+B0h] [rbp-68h]
  int v47; // [rsp+B4h] [rbp-64h]
  int v48; // [rsp+B8h] [rbp-60h]
  int v49; // [rsp+BCh] [rbp-5Ch]
  int v50; // [rsp+C0h] [rbp-58h]
  unsigned __int64 v51; // [rsp+C8h] [rbp-50h]
  char v53; // [rsp+120h] [rbp+8h]
  __int64 v54; // [rsp+120h] [rbp+8h]
  int v56; // [rsp+130h] [rbp+18h]
  char v57; // [rsp+138h] [rbp+20h]
  int v58; // [rsp+138h] [rbp+20h]

  v56 = a3;
  v3 = a3;
  v4 = a2;
  v5 = (unsigned __int64 *)a1;
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  v57 = v7;
  v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v8 = *((_DWORD *)a2 + 15);
    v9 = *((_DWORD *)a2 + 14);
    v10 = *((_DWORD *)a2 + 13);
    v11 = *((_DWORD *)a2 + 12);
    v12 = *((_DWORD *)a2 + 11);
    v13 = *((_DWORD *)a2 + 10);
    v14 = *((_DWORD *)a2 + 9);
    v15 = *((_DWORD *)a2 + 8);
    v47 = *((_DWORD *)a2 + 7);
    v48 = *((_DWORD *)a2 + 6);
    v49 = *((_DWORD *)a2 + 5);
    v50 = *((_DWORD *)a2 + 4);
    v51 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState((_DWORD)a1, (unsigned int)&WPP_RECORDER_INITIALIZED, a3);
    v45 = v10;
    v3 = v56;
    WPP_RECORDER_AND_TRACE_SF_qddddddddddddd(
      WPP_GLOBAL_Control->Logger,
      v57,
      v46,
      *(void **)(UserSessionState + 70528),
      v39,
      v40,
      v41,
      v42,
      v51,
      v56,
      v50,
      v49,
      v48,
      v47,
      v15,
      v14,
      v13,
      v12,
      v11,
      v45,
      v9,
      v8);
    v4 = a2;
    v5 = (unsigned __int64 *)a1;
    v6 = 1;
  }
  v17 = *(_QWORD *)(v5[2] + 744);
  if ( !v17 || v3 == *(_DWORD *)(v17 + 76) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v36 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v36 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v6 = 0;
    }
    if ( v36 || v6 )
    {
      v37 = *v5;
      v38 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (unsigned int)&WPP_RECORDER_INITIALIZED, a3);
      LODWORD(v43) = v3;
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v36,
        v6,
        *(void **)(v38 + 70528),
        5u,
        9u,
        0x26u,
        (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
        v37,
        v43);
    }
  }
  else
  {
    while ( 1 )
    {
      v18 = SBPosFromPx(v4, v3, a3);
      *(_DWORD *)(v17 + 84) = v18;
      if ( v18 == *(_DWORD *)(v17 + 80) )
      {
LABEL_24:
        DCEx = _GetDCEx((HWND)v5, 0LL, 0x10001u);
        *((_DWORD *)v4 + 13) = v3;
        v58 = v3 + *((_DWORD *)v4 + 8);
        *((_DWORD *)v4 + 12) = v58;
        v25 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (LOBYTE(v25) = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          LOBYTE(v25) = 0;
        }
        v53 = (char)v25;
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v26 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v26 = 0;
        }
        if ( (_BYTE)v25 || v26 )
        {
          v27 = *v5;
          v28 = W32GetUserSessionState((_DWORD)v25, (unsigned int)&WPP_RECORDER_INITIALIZED, v24);
          LODWORD(v44) = v58;
          LODWORD(v43) = v3;
          WPP_RECORDER_AND_TRACE_SF_qdd(
            WPP_GLOBAL_Control->Logger,
            v53,
            v26,
            *(void **)(v28 + 70528),
            5u,
            9u,
            0x28u,
            (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
            v27,
            v43,
            v44);
        }
        v29 = (HBRUSH)xxxDefWindowProc((HWND)v5, 0x137u, (HWND)DCEx, *v5);
        v54 = GreSelectBrush((__int64)DCEx, (__int64)v29);
        v32 = *(_DWORD **)(v5[2] + 744);
        if ( v32 )
        {
          DrawThumb2((struct tagWND *)v5, v4, DCEx, v29, (*v32 >> 1) & 1, 0);
          GreSelectBrush((__int64)DCEx, v54);
          _ReleaseDC((HWND)DCEx, v35);
          v32[19] = v3;
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v6 = 0;
          }
          v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v34 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)v30, v31);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v6,
              v33,
              *(void **)(v34 + 70528),
              2u,
              9u,
              0x29u,
              (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
              DCEx);
          }
          _ReleaseDC((HWND)DCEx, v30);
        }
        return;
      }
      v19 = *(struct tagWND **)(v17 + 24);
      if ( v19 )
      {
        xxxDoScroll(*(struct tagWND **)(v17 + 16), v19, 5u, v18, (*(_DWORD *)v17 >> 1) & 1);
      }
      v17 = *(_QWORD *)(v5[2] + 744);
      if ( !v17 || !*(_QWORD *)(v17 + 48) )
      {
        break;
      }
      *(_DWORD *)(v17 + 80) = *(_DWORD *)(v17 + 84);
      if ( v3 < *((_DWORD *)v4 + 14) + *((_DWORD *)v4 + 15) )
      {
        goto LABEL_24;
      }
      v3 = *((_DWORD *)v4 + 14) + *((_DWORD *)v4 + 15);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = *v5;
      v22 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (unsigned int)&WPP_RECORDER_INITIALIZED, a3);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v6,
        v20,
        *(void **)(v22 + 70528),
        3u,
        9u,
        0x27u,
        (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
        v21);
    }
  }
}
