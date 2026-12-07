/*
 * XREFs of ?RecalcTrackRect@@YAXPEAUtagSBTRACK@@@Z
 * Callers:
 *     ?DrawThumb2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@PEAUHBRUSH__@@HI@Z
 *     ?InvertScrollHilite@@YAXPEAUtagWND@@PEAUtagSBTRACK@@@Z
 *     ?xxxTrackBox@@YAXPEAUtagWND@@I_K_JPEAUtagSBCALC@@@Z
 *     ?xxxTrackThumb@@YAXPEAUtagWND@@I_K_JPEAUtagSBCALC@@@Z
 *     ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 * Callees:
 *     ?CalcTrackDragRect@@YAXPEAUtagSBTRACK@@@Z
 *     CalcSBStuff
 *     GetScrollRequestCodeString
 *     WPP_RECORDER_AND_TRACE_SF_qsdddddd
 */

void __fastcall RecalcTrackRect(struct tagSBTRACK *a1)
{
  unsigned int v1; // r8d
  int *v3; // rdx
  const struct tagWND *v4; // rcx
  __int128 *v5; // rcx
  __int128 *v6; // r8
  _DWORD *v7; // rdx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // eax
  int v13; // r8d
  char v14; // r12
  char v15; // r13
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 UserSessionState; // rax
  __int64 v20; // [rsp+20h] [rbp-98h]
  __int64 v21; // [rsp+28h] [rbp-90h]
  __int64 v22; // [rsp+30h] [rbp-88h]
  __int64 v23; // [rsp+38h] [rbp-80h]
  __int128 v24; // [rsp+80h] [rbp-38h] BYREF

  v1 = *(_DWORD *)a1;
  v3 = (int *)*((_QWORD *)a1 + 12);
  v4 = (const struct tagWND *)*((_QWORD *)a1 + 1);
  v24 = 0LL;
  CalcSBStuff(v4, v3, (v1 >> 1) & 1);
  v5 = &v24;
  v6 = (__int128 *)((char *)&v24 + 4);
  if ( (*(_DWORD *)a1 & 2) == 0 )
  {
    v5 = (__int128 *)((char *)&v24 + 4);
    v6 = &v24;
  }
  v7 = (_DWORD *)*((_QWORD *)a1 + 12);
  *(_DWORD *)v5 = v7[6];
  *(_DWORD *)v6 = v7[4];
  *((_DWORD *)v5 + 2) = v7[7];
  v8 = *((_DWORD *)a1 + 14);
  *((_DWORD *)v6 + 2) = v7[5];
  if ( !v8 )
  {
    v12 = v7[9];
    goto LABEL_13;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    *(_DWORD *)v6 = v7[10];
    goto LABEL_14;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    *(_DWORD *)v6 = v7[9];
    v12 = v7[13];
    goto LABEL_13;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    *(_DWORD *)v6 = v7[12];
    v12 = v7[10];
LABEL_13:
    *((_DWORD *)v6 + 2) = v12;
    goto LABEL_14;
  }
  if ( v11 == 1 )
  {
    CalcTrackDragRect(a1);
  }
LABEL_14:
  v13 = *((_DWORD *)a1 + 14);
  if ( v13 != 4 )
  {
    *((_OWORD *)a1 + 2) = v24;
  }
  v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    GetScrollRequestCodeString(v13, (*(_DWORD *)a1 >> 1) & 1);
    UserSessionState = W32GetUserSessionState(*((_QWORD *)a1 + 1), v16, v17, v18);
    WPP_RECORDER_AND_TRACE_SF_qsdddddd(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      *(void **)(UserSessionState + 70528),
      v20,
      v21,
      v22,
      v23);
  }
}
