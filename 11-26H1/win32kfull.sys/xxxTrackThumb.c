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

void __fastcall xxxTrackThumb(struct tagWND *a1, __int64 a2, __int64 a3, unsigned __int64 a4, struct tagSBCALC *a5)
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
  const char *MouseMessageString; // rax
  void *v20; // r9
  char v21; // r10
  char v22; // r11
  int v23; // r8d
  char v24; // r9
  int v25; // r10d
  int v26; // r8d
  int v27; // ecx
  int v28; // r9d
  __int64 v29; // [rsp+20h] [rbp-118h]
  __int64 v30; // [rsp+28h] [rbp-110h]
  __int64 v31; // [rsp+30h] [rbp-108h]
  __int64 v32; // [rsp+38h] [rbp-100h]
  char v33; // [rsp+88h] [rbp-B0h]
  char v34; // [rsp+D0h] [rbp-68h]
  char v35; // [rsp+D1h] [rbp-67h]
  int v36; // [rsp+D4h] [rbp-64h]
  int v37; // [rsp+D8h] [rbp-60h]
  int v38; // [rsp+DCh] [rbp-5Ch]
  int v39; // [rsp+E0h] [rbp-58h]
  __int64 v40; // [rsp+E8h] [rbp-50h]
  __int64 v41; // [rsp+F0h] [rbp-48h]
  POINT pta; // [rsp+140h] [rbp+8h]
  int v44; // [rsp+148h] [rbp+10h]

  v44 = a2;
  v5 = a2;
  v6 = a1;
  v7 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 744LL);
  v41 = v7;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  v34 = v8;
  v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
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
    v36 = *((_DWORD *)a5 + 15);
    v37 = *((_DWORD *)a5 + 14);
    v38 = *((_DWORD *)a5 + 13);
    v39 = *((_DWORD *)a5 + 12);
    v40 = *(_QWORD *)a1;
    W32GetUserSessionState(a5, a2);
    MouseMessageString = GetMouseMessageString(v44);
    v33 = v14;
    v5 = v44;
    WPP_RECORDER_AND_TRACE_SF_qsDdddddddddddddd(
      WPP_GLOBAL_Control->Logger,
      v34,
      v35,
      v20,
      v29,
      v30,
      v31,
      v32,
      v40,
      MouseMessageString,
      v44,
      v22,
      v21,
      v18,
      v17,
      v16,
      v15,
      v33,
      v13,
      v12,
      v11,
      v39,
      v38,
      v37,
      v36);
    v7 = v41;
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
      if ( (v24 & 2) == 0 )
      {
        v23 = v25;
      }
      v27 = v23 + *(_DWORD *)(v7 + 72);
      v26 = *((_DWORD *)a5 + 15);
      if ( v27 >= v26 )
      {
        v28 = v26 + *((_DWORD *)a5 + 14);
        v26 = v27;
        if ( v27 >= v28 )
        {
          v26 = v28;
        }
      }
    }
    else
    {
      v26 = *((_DWORD *)a5 + 11);
    }
    xxxMoveThumb(v6, a5, v26);
    if ( v5 == 514 || _GetKeyState(1) >= 0 )
    {
      xxxEndScroll((HWND)v6, 0LL);
    }
  }
}
