/*
 * XREFs of PostUpdateKeyStateEvent
 * Callers:
 *     ?ApplyFullKeyboardStates@@YAXPEAX0@Z
 *     NtUserGetKeyState
 *     UpdateAsyncKeyState
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     ApiSetEditionPostUpdateKeyStateEvent
 *     CoalesceUpdateKeyStateEventMsg
 *     GreDeleteFastMutex
 *     SetWakeBit
 */

void __fastcall PostUpdateKeyStateEvent(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  _OWORD *v7; // rsi
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  _BYTE *v12; // r14
  int v13; // r10d
  char *v14; // rdi
  int v15; // r11d
  char v16; // r15
  unsigned __int64 v17; // r9
  int v18; // r12d
  unsigned __int64 v19; // r9
  int v20; // r8d
  char v21; // cl
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdi
  __int64 v26; // rdx
  __int64 v27; // rcx
  char *v28; // rdi
  __int64 v29; // r8
  _OWORD *v30; // rax
  __int64 v31; // rax

  if ( (*(_DWORD *)(a1 + 556) & 1) != 0 )
  {
    v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 19840);
    if ( *(_QWORD *)(a1 + 120) != v4 )
    {
      if ( !*(_QWORD *)(a1 + 40) )
      {
        v7 = (_OWORD *)(a1 + 368);
        UserSessionState = W32GetUserSessionState(v5, v4, v6);
        v12 = (_BYTE *)(a1 + 368);
        v13 = 0;
        v14 = (char *)(UserSessionState + 15344);
        do
        {
          if ( *v12 )
          {
            v15 = 0;
            v16 = 8 * v13;
            do
            {
              v17 = (unsigned __int8)(v15 + v16);
              v10 = ((_BYTE)v15 + v16) & 7;
              v9 = (unsigned int)(1 << v10);
              if ( ((unsigned __int8)v9 & *((_BYTE *)v7 + (v17 >> 3))) != 0 )
              {
                v18 = v17 & 3;
                v19 = v17 >> 2;
                v20 = *(unsigned __int8 *)(v19 + a1 + 400);
                v21 = 2 * v18;
                if ( ((unsigned __int8)(1 << (2 * v18)) & (unsigned __int8)v14[v19]) != 0 )
                {
                  LODWORD(v11) = v20 | (1 << v21);
                }
                else
                {
                  LODWORD(v11) = v20 & ~(1 << v21);
                }
                v10 = (unsigned int)(2 * v18 + 1);
                v11 = (unsigned __int8)v11;
                *(_BYTE *)(v19 + a1 + 400) = v11;
                v9 = (unsigned int)(1 << (2 * v18 + 1));
                if ( ((unsigned __int8)v9 & (unsigned __int8)v14[v19]) != 0 )
                {
                  LODWORD(v11) = (unsigned __int8)v11 | (1 << (2 * v18 + 1));
                }
                else
                {
                  LODWORD(v11) = (unsigned __int8)v11 & ~(1 << (2 * v18 + 1));
                }
                *(_BYTE *)(v19 + a1 + 400) = v11;
              }
              ++v15;
            }
            while ( v15 < 8 );
          }
          ++v13;
          ++v12;
        }
        while ( v13 < 32 );
        v22 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 21040);
        ++*(_DWORD *)(v22 + 6984);
        if ( v14 != (char *)(W32GetUserSessionState(v23, v22, v24) + 15344) )
        {
          GreDeleteFastMutex(v14);
        }
        goto LABEL_17;
      }
      v25 = *(_QWORD *)(a1 + 48);
      if ( *(_DWORD *)(v25 + 96) == 4 )
      {
        v7 = (_OWORD *)(a1 + 368);
        v31 = W32GetUserSessionState(v5, v4, v6);
        CoalesceUpdateKeyStateEventMsg(v25, (_OWORD *)(v31 + 15344), (unsigned int *)(a1 + 368));
        SetWakeBit(*(_QWORD *)(a1 + 120), 0x2040u);
LABEL_17:
        *v7 = 0LL;
        v7[1] = 0LL;
        *(_DWORD *)(a1 + 556) &= ~1u;
        return;
      }
      v28 = (char *)Win32AllocPoolZInitImpl(256LL, 0x60uLL, 1936421717LL);
      if ( v28 )
      {
        v30 = (_OWORD *)W32GetUserSessionState(v27, v26, v29);
        v7 = (_OWORD *)(a1 + 368);
        *(_OWORD *)v28 = v30[959];
        *((_OWORD *)v28 + 1) = v30[960];
        *((_OWORD *)v28 + 2) = v30[961];
        *((_OWORD *)v28 + 3) = v30[962];
        *((_OWORD *)v28 + 4) = *(_OWORD *)(a1 + 368);
        *((_OWORD *)v28 + 5) = *(_OWORD *)(a1 + 384);
        if ( !(unsigned int)ApiSetEditionPostUpdateKeyStateEvent(a1, (__int64)v28) )
        {
          GreDeleteFastMutex(v28);
          return;
        }
        goto LABEL_17;
      }
    }
  }
}
