/*
 * XREFs of ?DrawThumb2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@PEAUHBRUSH__@@HI@Z
 * Callers:
 *     ?DrawThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 *     ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 *     ?xxxMoveThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 * Callees:
 *     ?DrawGroove@@YAXPEAUHDC__@@PEAUHBRUSH__@@PEAUtagRECT@@H@Z
 *     ?RecalcTrackRect@@YAXPEAUtagSBTRACK@@@Z
 *     DrawPushButton
 *     GrePatBlt
 *     WPP_RECORDER_AND_TRACE_SF_ql
 *     WPP_RECORDER_AND_TRACE_SF_qlDdddddddddddd
 */

void __fastcall DrawThumb2(struct tagWND *a1, struct tagSBCALC *a2, HDC a3, HBRUSH a4, int a5, char a6)
{
  HBRUSH v6; // r12
  HDC v7; // r14
  struct tagSBCALC *v8; // rbx
  struct tagWND *v9; // r13
  char v10; // bp
  char v11; // al
  unsigned int v12; // esi
  char v13; // r15
  int v14; // ecx
  RECT *p_top; // rax
  RECT *v16; // rdi
  LONG v17; // ecx
  LONG v18; // eax
  LONG v19; // eax
  LONG v20; // ecx
  __int64 v21; // rdi
  int v22; // r13d
  int v23; // r12d
  int v24; // r15d
  int v25; // r14d
  int v26; // esi
  int v27; // edi
  __int64 v28; // rbp
  int v29; // eax
  int v30; // ebx
  __int64 UserSessionState; // rax
  int v32; // eax
  _DWORD *v33; // rdx
  char v34; // di
  __int64 v35; // rax
  __int64 v36; // [rsp+20h] [rbp-128h]
  __int64 v37; // [rsp+28h] [rbp-120h]
  __int64 v38; // [rsp+30h] [rbp-118h]
  __int64 v39; // [rsp+38h] [rbp-110h]
  char v40; // [rsp+68h] [rbp-E0h]
  char v41; // [rsp+78h] [rbp-D0h]
  char v42; // [rsp+C0h] [rbp-88h]
  char v43; // [rsp+C1h] [rbp-87h]
  RECT v44; // [rsp+C8h] [rbp-80h] BYREF
  int v45; // [rsp+D8h] [rbp-70h]
  int v46; // [rsp+DCh] [rbp-6Ch]
  int v47; // [rsp+E0h] [rbp-68h]
  int v48; // [rsp+E4h] [rbp-64h]
  int v49; // [rsp+E8h] [rbp-60h]
  struct tagWND *v50; // [rsp+F0h] [rbp-58h]
  struct tagSBCALC *v51; // [rsp+F8h] [rbp-50h]
  HDC v52; // [rsp+100h] [rbp-48h]
  HBRUSH v53; // [rsp+108h] [rbp-40h]

  v53 = a4;
  v44 = 0LL;
  v6 = a4;
  v52 = a3;
  v7 = a3;
  v51 = a2;
  v8 = a2;
  v50 = a1;
  v9 = a1;
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(a2) = 0;
  }
  v43 = (char)a2;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v11 = 0;
  }
  v42 = v11;
  if ( (_BYTE)a2 || v11 )
  {
    v22 = *((_DWORD *)v8 + 10);
    v23 = *((_DWORD *)v8 + 9);
    v24 = *((_DWORD *)v8 + 8);
    v25 = *((_DWORD *)v8 + 7);
    v26 = *((_DWORD *)v8 + 6);
    v27 = *((_DWORD *)v8 + 5);
    v45 = *((_DWORD *)v8 + 15);
    v46 = *((_DWORD *)v8 + 14);
    v28 = *(_QWORD *)v50;
    v47 = *((_DWORD *)v8 + 13);
    v48 = *((_DWORD *)v8 + 12);
    v29 = *((_DWORD *)v8 + 11);
    v30 = *((_DWORD *)v8 + 4);
    v49 = v29;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, &WPP_RECORDER_INITIALIZED, 0LL);
    v41 = v24;
    v13 = a6;
    v40 = v26;
    v12 = a5;
    WPP_RECORDER_AND_TRACE_SF_qlDdddddddddddd(
      WPP_GLOBAL_Control->Logger,
      v43,
      v42,
      *(void **)(UserSessionState + 70528),
      v36,
      v37,
      v38,
      v39,
      v28,
      a5,
      a6,
      v30,
      v27,
      v40,
      v25,
      v41,
      v23,
      v22,
      v49,
      v48,
      v47,
      v46,
      v45);
    v8 = v51;
    v7 = v52;
    v6 = v53;
    v9 = v50;
    v10 = 1;
  }
  else
  {
    v12 = a5;
    v13 = a6;
  }
  if ( *((_DWORD *)v8 + 4) >= *((_DWORD *)v8 + 5)
    || (v14 = *((_DWORD *)v8 + 7), a2 = (struct tagSBCALC *)*((unsigned int *)v8 + 6), (int)a2 >= v14) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v10 = 0;
    }
    v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v35 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, &WPP_RECORDER_INITIALIZED, 0LL);
      WPP_RECORDER_AND_TRACE_SF_ql(WPP_GLOBAL_Control->Logger, v10, v34, *(void **)(v35 + 70528), 3u, v37, 0x15u, v39);
    }
  }
  else
  {
    p_top = (RECT *)&v44.top;
    if ( v12 )
    {
      p_top = &v44;
    }
    v16 = &v44;
    if ( v12 )
    {
      v16 = (RECT *)&v44.top;
    }
    p_top->left = (int)a2;
    p_top->right = v14;
    if ( (v13 & 3) == 3 || (v17 = *((_DWORD *)v8 + 9), *((_DWORD *)v8 + 10) - v17 < *((_DWORD *)v8 + 8)) )
    {
      v16->left = *((_DWORD *)v8 + 9);
      v16->right = *((_DWORD *)v8 + 10);
      DrawGroove(v7, v6, &v44, v12);
    }
    else
    {
      v18 = *((_DWORD *)v8 + 13);
      if ( v17 < v18 )
      {
        v16->left = v17;
        v16->right = v18;
        DrawGroove(v7, v6, &v44, v12);
      }
      v19 = *((_DWORD *)v8 + 10);
      v20 = *((_DWORD *)v8 + 12);
      if ( v20 < v19 )
      {
        v16->left = v20;
        v16->right = v19;
        DrawGroove(v7, v6, &v44, v12);
      }
      v16->left = *((_DWORD *)v8 + 13);
      v16->right = *((_DWORD *)v8 + 12);
      DrawPushButton(v7, &v44, 0, 0);
      v21 = *(_QWORD *)(*((_QWORD *)v9 + 2) + 744LL);
      if ( v21 )
      {
        v32 = *(_DWORD *)(v21 + 56);
        if ( (v32 == 2 || v32 == 3) && v9 == *(struct tagWND **)(v21 + 8) && ((*(_DWORD *)v21 >> 1) & 1) == v12 )
        {
          if ( (*(_DWORD *)v21 & 8) != 0 )
          {
            RecalcTrackRect((struct tagSBTRACK *)v21);
            *(_DWORD *)v21 &= ~8u;
          }
          v33 = (_DWORD *)(v21 + 32);
          if ( v12 )
          {
            v33 = (_DWORD *)(v21 + 36);
          }
          if ( *(_DWORD *)(v21 + 56) == 2 )
          {
            v33[2] = *((_DWORD *)v8 + 13);
          }
          else
          {
            *v33 = *((_DWORD *)v8 + 12);
          }
          if ( *v33 < v33[2] )
          {
            GrePatBlt(
              (Gre::Base *)v7,
              *(_DWORD *)(v21 + 32),
              *(_DWORD *)(v21 + 36),
              *(_DWORD *)(v21 + 40) - *(_DWORD *)(v21 + 32),
              *(_DWORD *)(v21 + 44) - *(_DWORD *)(v21 + 36),
              5570569);
          }
        }
      }
    }
  }
}
