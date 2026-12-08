/*
 * XREFs of ?xxxNumpadCursor@@YAHPEAUtagKE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionIsSAS
 *     xxxKeyEventEx
 */

__int64 __fastcall xxxNumpadCursor(struct tagKE *a1, __int64 a2)
{
  unsigned __int16 *v3; // r14
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int16 *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // r8d
  _BYTE *i; // rdx
  __int16 v16; // cx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdx
  void *v27; // rsi
  unsigned int v28; // ebp
  __int64 v29; // rdi
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 UserSessionState; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  char v35; // bl
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  void *v44; // rsi
  unsigned int v45; // ebp
  __int64 v46; // rdi
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rax
  int v50; // [rsp+98h] [rbp+10h] BYREF

  v3 = (unsigned __int16 *)((char *)a1 + 2);
  if ( *(_BYTE *)(W32GetUserSessionState(a1, a2) + 15062) )
  {
    LOBYTE(v20) = *(_BYTE *)(W32GetUserSessionState(v5, v4) + 15062);
    if ( (_BYTE)v20 == *(_BYTE *)v3 )
    {
      if ( (*v3 & 0x8000u) != 0 )
      {
        xxxKeyEventEx(
          *v3,
          *(unsigned __int8 *)a1,
          *((_DWORD *)a1 + 1),
          0LL,
          *((void **)a1 + 1),
          (__int64)a1 + 16,
          0,
          0,
          0LL,
          0LL,
          -1LL);
        *(_BYTE *)(W32GetUserSessionState(v22, v21) + 15062) = 0;
        v25 = *(unsigned __int16 *)(W32GetUserSessionState(v24, v23) + 15064);
        *v3 = v25;
        *(_BYTE *)a1 = *(_BYTE *)(W32GetUserSessionState(v25, v26) + 15066);
      }
      return 1LL;
    }
    v27 = (void *)*((_QWORD *)a1 + 1);
    v28 = *((_DWORD *)a1 + 1);
    v29 = (unsigned __int16)*(unsigned __int8 *)(W32GetUserSessionState(v20, v19) + 15066) | 0x200u;
    UserSessionState = W32GetUserSessionState(v31, v30);
    xxxKeyEventEx(*(_WORD *)(UserSessionState + 15064), v29, v28, 0LL, v27, (__int64)a1 + 16, 0, 0, 0LL, 0LL, -1LL);
    *(_BYTE *)(W32GetUserSessionState(v34, v33) + 15062) = 0;
  }
  if ( _bittest16((const signed __int16 *)v3, 0xBu) )
  {
    LOBYTE(v5) = *(_BYTE *)v3;
    v50 = 0;
    if ( !(unsigned int)ApiSetEditionIsSAS(v5, (__int64)&v50) )
    {
      v9 = v3;
      if ( (*(_BYTE *)(W32GetUserSessionState(v8, v7) + 15444) & 2) == 0 )
      {
        if ( !*(_QWORD *)(W32GetUserSessionState(v11, v10) + 20072) )
        {
          return 1LL;
        }
        v11 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 20072);
        if ( (*(_DWORD *)(v11 + 1360) & 0x800000) == 0 )
        {
          return 1LL;
        }
        v9 = (unsigned __int16 *)((char *)a1 + 2);
      }
      if ( (*(_BYTE *)(W32GetUserSessionState(v11, v10) + 15412) & 1) != 0 )
      {
        v35 = *(_BYTE *)v3;
        *(_BYTE *)(W32GetUserSessionState(v13, v12) + 15062) = v35;
        if ( (*(_BYTE *)(W32GetUserSessionState(v37, v36) + 15448) & 4) != 0 )
        {
          *(_WORD *)(W32GetUserSessionState(v39, v38) + 15064) = 417;
          *(_BYTE *)(W32GetUserSessionState(417LL, v40) + 15066) = 54;
        }
        else
        {
          *(_WORD *)(W32GetUserSessionState(v39, v38) + 15064) = 160;
          *(_BYTE *)(W32GetUserSessionState(160LL, v43) + 15066) = 42;
        }
        v44 = (void *)*((_QWORD *)a1 + 1);
        v45 = *((_DWORD *)a1 + 1);
        v46 = (unsigned __int16)*(unsigned __int8 *)(W32GetUserSessionState(v42, v41) + 15066) | 0x200u;
        v49 = W32GetUserSessionState(v48, v47);
        xxxKeyEventEx(*(_WORD *)(v49 + 15064) | 0x8000, v46, v45, 0LL, v44, (__int64)a1 + 16, 0, 0, 0LL, 0LL, -1LL);
      }
      else if ( (*v3 & 0x2000) == 0 )
      {
        v14 = 0;
        for ( i = ausNumPadCvt; *(_WORD *)i; i += 2 )
        {
          if ( *i == *(_BYTE *)v9 )
          {
            v16 = *v3 & 0xFF00;
            *((_WORD *)a1 + 1) = v16;
            *((_WORD *)a1 + 1) = v16 | HIBYTE(ausNumPadCvt[v14]);
            return 1LL;
          }
          ++v14;
        }
      }
    }
  }
  return 1LL;
}
