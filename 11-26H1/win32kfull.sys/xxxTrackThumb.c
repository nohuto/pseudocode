/*
 * XREFs of ?xxxTrackThumb@@YAXPEAUtagWND@@I_K_JPEAUtagSBCALC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RecalcTrackRect@@YAXPEAUtagSBTRACK@@@Z
 *     ?xxxMoveThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 *     GetMouseMessageString
 *     PtInRect
 *     WPP_RECORDER_AND_TRACE_SF_qsDdddddddddddddd
 *     xxxEndScroll
 */

void __fastcall xxxTrackThumb(struct tagWND *a1, int a2, __int64 a3, unsigned __int64 a4, struct tagSBCALC *a5)
{
  int v5; // ebp
  struct tagWND *v6; // rsi
  __int64 v7; // rbx
  char v8; // al
  __int16 v9; // r14
  unsigned __int64 v10; // rdi
  int v11; // ebx
  int v12; // edi
  int v13; // esi
  int v14; // ebp
  int v15; // r14d
  int v16; // r15d
  int v17; // r12d
  int v18; // r13d
  __int64 UserSessionState; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *MouseMessageString; // rax
  void *v23; // r9
  char v24; // r10
  char v25; // r11
  int v26; // r8d
  char v27; // r9
  int v28; // r10d
  __int64 v29; // r8
  int v30; // ecx
  int v31; // r9d
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // [rsp+20h] [rbp-118h]
  __int64 v35; // [rsp+28h] [rbp-110h]
  __int64 v36; // [rsp+30h] [rbp-108h]
  __int64 v37; // [rsp+38h] [rbp-100h]
  char v38; // [rsp+88h] [rbp-B0h]
  char v39; // [rsp+D0h] [rbp-68h]
  char v40; // [rsp+D1h] [rbp-67h]
  int v41; // [rsp+D4h] [rbp-64h]
  int v42; // [rsp+D8h] [rbp-60h]
  int v43; // [rsp+DCh] [rbp-5Ch]
  int v44; // [rsp+E0h] [rbp-58h]
  __int64 v45; // [rsp+E8h] [rbp-50h]
  __int64 v46; // [rsp+F0h] [rbp-48h]
  POINT pta; // [rsp+140h] [rbp+8h]

  v5 = a2;
  v6 = a1;
  v7 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 744LL);
  v46 = v7;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  v39 = v8;
  v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v11 = *((_DWORD *)a5 + 11);
    v12 = *((_DWORD *)a5 + 10);
    v13 = *((_DWORD *)a5 + 9);
    v14 = *((_DWORD *)a5 + 8);
    v15 = *((_DWORD *)a5 + 7);
    v16 = *((_DWORD *)a5 + 6);
    v17 = *((_DWORD *)a5 + 5);
    v18 = *((_DWORD *)a5 + 4);
    v41 = *((_DWORD *)a5 + 15);
    v42 = *((_DWORD *)a5 + 14);
    v43 = *((_DWORD *)a5 + 13);
    v44 = *((_DWORD *)a5 + 12);
    v45 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState((_DWORD)a5, a2, WPP_GLOBAL_Control);
    MouseMessageString = GetMouseMessageString(a2, v20, v21, *(_QWORD *)(UserSessionState + 70528));
    v38 = v14;
    v5 = a2;
    WPP_RECORDER_AND_TRACE_SF_qsDdddddddddddddd(
      WPP_GLOBAL_Control->Logger,
      v39,
      v40,
      v23,
      v34,
      v35,
      v36,
      v37,
      v45,
      MouseMessageString,
      a2,
      v25,
      v24,
      v18,
      v17,
      v16,
      v15,
      v38,
      v13,
      v12,
      v11,
      v44,
      v43,
      v42,
      v41);
    v7 = v46;
    v10 = a4 >> 16;
    v6 = a1;
    v9 = a4;
  }
  else
  {
    v9 = a4;
    v10 = a4 >> 16;
  }
  if ( BYTE1(v5) == 2 && v7 )
  {
    if ( (*(_DWORD *)v7 & 8) != 0 )
    {
      RecalcTrackRect((struct tagSBTRACK *)v7);
      *(_DWORD *)v7 &= ~8u;
    }
    pta.y = (__int16)v10;
    pta.x = v9;
    if ( PtInRect((const RECT *)(v7 + 32), pta) )
    {
      if ( (v27 & 2) == 0 )
      {
        v26 = v28;
      }
      v30 = v26 + *(_DWORD *)(v7 + 72);
      v29 = *((unsigned int *)a5 + 15);
      if ( v30 >= (int)v29 )
      {
        v31 = v29 + *((_DWORD *)a5 + 14);
        v29 = (unsigned int)v30;
        if ( v30 >= v31 )
        {
          v29 = (unsigned int)v31;
        }
      }
    }
    else
    {
      v29 = *((unsigned int *)a5 + 11);
    }
    xxxMoveThumb(v6, a5, v29);
    if ( v5 == 514 || _GetKeyState(1) >= 0 )
    {
      xxxEndScroll((HWND)v6, 0LL, v32, v33);
    }
  }
}
