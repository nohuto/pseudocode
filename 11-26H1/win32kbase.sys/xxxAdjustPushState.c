/*
 * XREFs of ?xxxAdjustPushState@@YAXPEAUtagTHREADINFO@@EEPEAUtagKL@@1@Z
 * Callers:
 *     ?xxxAdjustPushStateForKL@@YAXPEAUtagTHREADINFO@@PEAEPEAUtagKL@@22@Z
 * Callees:
 *     InternalMapVirtualKeyEx
 *     xxxKeyEventEx
 */

void __fastcall xxxAdjustPushState(
        struct tagTHREADINFO *a1,
        __int64 a2,
        __int64 a3,
        struct tagKL *a4,
        struct tagKL *a5)
{
  unsigned __int64 v5; // rsi
  unsigned int v6; // ebp
  int v9; // r14d
  __int64 v10; // rdx
  __int64 UserSessionState; // rcx
  __int64 v12; // r8
  unsigned __int64 v13; // rbx
  struct tagKL *v14; // r14
  unsigned int v15; // ebx
  unsigned int v16; // eax
  int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned int v21; // ebx
  unsigned int v22; // eax

  v5 = (unsigned __int8)a3;
  v6 = (unsigned __int8)a2;
  if ( (_BYTE)a2
    && ((v9 = 1 << (2 * (a2 & 3)),
         UserSessionState = W32GetUserSessionState(2 * (unsigned int)(a2 & 3), a2, a3),
         ((unsigned __int8)v9 & *(_BYTE *)(UserSessionState + ((unsigned __int64)v6 >> 2) + 15408)) != 0)
     || (v13 = (unsigned __int64)v6 >> 2,
         ((unsigned __int8)v9 & *(_BYTE *)(W32GetUserSessionState(UserSessionState, v10, v12) + v13 + 15344)) != 0)
     || ((unsigned __int8)v9 & *(_BYTE *)(*((_QWORD *)a1 + 58) + v13 + 400)) != 0) )
  {
    v14 = a5;
    v15 = InternalMapVirtualKeyEx(v6, 0, *(_QWORD *)(*((_QWORD *)a4 + 6) + 32LL));
    v16 = InternalMapVirtualKeyEx(v6, 0, *(_QWORD *)(*((_QWORD *)a5 + 6) + 32LL));
    if ( v15 && !v16 )
    {
      xxxKeyEventEx(v6 | 0x8000, v15 | 0x200, 0, 0LL, 0LL, 0LL, 0, 0, 0LL, 0LL, -1LL);
    }
  }
  else
  {
    v14 = a5;
  }
  if ( (_BYTE)v5 )
  {
    v17 = 1 << (2 * (v5 & 3));
    v19 = W32GetUserSessionState(2 * (unsigned int)(v5 & 3), a2, a3);
    if ( ((unsigned __int8)v17 & *(_BYTE *)(v19 + (v5 >> 2) + 15408)) != 0
      || ((unsigned __int8)v17 & *(_BYTE *)(W32GetUserSessionState(v19, v18, v20) + (v5 >> 2) + 15344)) != 0
      || ((unsigned __int8)v17 & *(_BYTE *)(*((_QWORD *)a1 + 58) + (v5 >> 2) + 400)) != 0 )
    {
      v21 = InternalMapVirtualKeyEx(v5, 0, *(_QWORD *)(*((_QWORD *)a4 + 6) + 32LL));
      v22 = InternalMapVirtualKeyEx(v5, 0, *(_QWORD *)(*((_QWORD *)v14 + 6) + 32LL));
      if ( v21 )
      {
        if ( !v22 )
        {
          xxxKeyEventEx(v5 | 0x8000, v21 | 0x200, 0, 0LL, 0LL, 0LL, 0, 0, 0LL, 0LL, -1LL);
        }
      }
    }
  }
}
