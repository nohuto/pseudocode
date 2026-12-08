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
  unsigned __int64 v12; // rbx
  struct tagKL *v13; // r14
  unsigned int v14; // ebx
  unsigned int v15; // eax
  int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v19; // ebx
  unsigned int v20; // eax

  v5 = (unsigned __int8)a3;
  v6 = (unsigned __int8)a2;
  if ( (_BYTE)a2
    && ((v9 = 1 << (2 * (a2 & 3)),
         UserSessionState = W32GetUserSessionState(2 * (unsigned int)(a2 & 3), a2),
         ((unsigned __int8)v9 & *(_BYTE *)(UserSessionState + ((unsigned __int64)v6 >> 2) + 15408)) != 0)
     || (v12 = (unsigned __int64)v6 >> 2,
         ((unsigned __int8)v9 & *(_BYTE *)(W32GetUserSessionState(UserSessionState, v10) + v12 + 15344)) != 0)
     || ((unsigned __int8)v9 & *(_BYTE *)(*((_QWORD *)a1 + 58) + v12 + 400)) != 0) )
  {
    v13 = a5;
    v14 = InternalMapVirtualKeyEx(v6, 0, *(_QWORD *)(*((_QWORD *)a4 + 6) + 32LL));
    v15 = InternalMapVirtualKeyEx(v6, 0, *(_QWORD *)(*((_QWORD *)a5 + 6) + 32LL));
    if ( v14 && !v15 )
    {
      xxxKeyEventEx(v6 | 0x8000, v14 | 0x200, 0, 0LL, 0LL, 0LL, 0, 0, 0LL, 0LL, -1LL);
    }
  }
  else
  {
    v13 = a5;
  }
  if ( (_BYTE)v5 )
  {
    v16 = 1 << (2 * (v5 & 3));
    v18 = W32GetUserSessionState(2 * (unsigned int)(v5 & 3), a2);
    if ( ((unsigned __int8)v16 & *(_BYTE *)(v18 + (v5 >> 2) + 15408)) != 0
      || ((unsigned __int8)v16 & *(_BYTE *)(W32GetUserSessionState(v18, v17) + (v5 >> 2) + 15344)) != 0
      || ((unsigned __int8)v16 & *(_BYTE *)(*((_QWORD *)a1 + 58) + (v5 >> 2) + 400)) != 0 )
    {
      v19 = InternalMapVirtualKeyEx(v5, 0, *(_QWORD *)(*((_QWORD *)a4 + 6) + 32LL));
      v20 = InternalMapVirtualKeyEx(v5, 0, *(_QWORD *)(*((_QWORD *)v13 + 6) + 32LL));
      if ( v19 )
      {
        if ( !v20 )
        {
          xxxKeyEventEx(v5 | 0x8000, v19 | 0x200, 0, 0LL, 0LL, 0LL, 0, 0, 0LL, 0LL, -1LL);
        }
      }
    }
  }
}
