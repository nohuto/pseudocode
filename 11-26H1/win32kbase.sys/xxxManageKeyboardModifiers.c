/*
 * XREFs of ?xxxManageKeyboardModifiers@@YAXPEAUtagKL@@0@Z
 * Callers:
 *     xxxChangeForegroundKeyboardTable
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxAdjustPushStateForKL@@YAXPEAUtagTHREADINFO@@PEAEPEAUtagKL@@22@Z
 *     __security_check_cookie
 *     xxxKeyEventEx
 */

void __fastcall xxxManageKeyboardModifiers(struct tagKL *a1, struct tagKL *a2)
{
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rbx
  struct tagTHREADINFO *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  unsigned __int8 v19[16]; // [rsp+60h] [rbp-48h] BYREF
  __int128 v20; // [rsp+70h] [rbp-38h]

  v4 = PtiCurrent();
  v8 = 0LL;
  v9 = v4;
  if ( *((_QWORD *)v4 + 58) )
  {
    if ( a1 )
    {
      *(_OWORD *)v19 = 0LL;
      v20 = 0LL;
      xxxAdjustPushStateForKL(v4, v19, a1, a1, a2);
      xxxAdjustPushStateForKL(v9, v19, a2, a1, a2);
      v12 = *((_QWORD *)a1 + 6);
      if ( v12 )
      {
        v13 = *(unsigned int *)(*(_QWORD *)(v12 + 32) + 80LL);
        if ( (v13 & 1) != 0 && (*(_BYTE *)(W32GetUserSessionState(v13, v10, v11) + 15412) & 4) == 0 )
        {
          xxxKeyEventEx(0x80A2u, 541, 0, 0LL, 0LL, 0LL, 0, 0, 0LL, 0LL, -1LL);
        }
      }
    }
    else
    {
      do
      {
        *(_BYTE *)(*((_QWORD *)v9 + 58) + v8 + 400) &= 0xAAu;
        UserSessionState = W32GetUserSessionState(v6, v5, v7);
        *(_BYTE *)(UserSessionState + v8 + 15344) &= 0xAAu;
        v18 = W32GetUserSessionState(v16, v15, v17);
        *(_BYTE *)(v18 + v8++ + 15408) &= 0xAAu;
      }
      while ( v8 < 64 );
    }
  }
}
