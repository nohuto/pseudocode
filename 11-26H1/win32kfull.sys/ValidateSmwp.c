/*
 * XREFs of ?ValidateSmwp@@YAHPEAUtagSMWP@@PEAH@Z
 * Callers:
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     HMValidateHandleNoSecure
 *     UserSetLastError
 */

__int64 __fastcall ValidateSmwp(struct tagSMWP *a1, int *a2)
{
  __int64 *v2; // rax
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  __int64 v16; // r14
  __int64 v17; // r13
  __int64 v18; // rdi
  int v19; // r14d
  __int64 v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rbx
  _QWORD *v27; // r15
  _QWORD *v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rax

  v2 = (__int64 *)*((_QWORD *)a1 + 5);
  *a2 = 1;
  v5 = *v2;
  PsGetCurrentThreadWin32Thread(a1, a2);
  v9 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 21040);
  if ( (unsigned __int64)(unsigned __int16)v5 >= *(_QWORD *)(v9 + 8) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v9, v8);
  v13 = *(_DWORD *)(W32GetUserSessionState(v12, v11) + 21064) * (unsigned int)(unsigned __int16)v5
      + *(_QWORD *)(UserSessionState + 21056);
  v16 = HMPkheFromPhe(v13);
  LOWORD(v5) = WORD1(v5) & 0x7FFF;
  if ( (WORD1(v5) & 0x7FFF) != *(_WORD *)(v13 + 26)
    && (_WORD)v5 != 0x7FFF
    && ((_WORD)v5 || !PsGetCurrentProcessWow64Process()) )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(v13 + 25) & 1) != 0 || *(_BYTE *)(v13 + 24) != 1 || !*(_QWORD *)v16 )
  {
    return 0LL;
  }
  v17 = *(_QWORD *)(*(_QWORD *)v16 + 104LL);
  v18 = *((_QWORD *)a1 + 5);
  v19 = *((_DWORD *)a1 + 7);
  while ( 1 )
  {
    if ( --v19 < 0 )
    {
      return 1LL;
    }
    v20 = *(_QWORD *)v18;
    PsGetCurrentThreadWin32Thread(v15, v14);
    v15 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 21040);
    if ( (unsigned __int64)(unsigned __int16)v20 >= *(_QWORD *)(v15 + 8) )
    {
      goto LABEL_34;
    }
    v23 = W32GetUserSessionState(v15, v14);
    v26 = *(_DWORD *)(W32GetUserSessionState(v25, v24) + 21064) * (unsigned int)(unsigned __int16)v20
        + *(_QWORD *)(v23 + 21056);
    v27 = (_QWORD *)HMPkheFromPhe(v26);
    LOWORD(v20) = WORD1(v20) & 0x7FFF;
    if ( (WORD1(v20) & 0x7FFF) != *(_WORD *)(v26 + 26)
      && (_WORD)v20 != 0x7FFF
      && ((_WORD)v20 || !PsGetCurrentProcessWow64Process()) )
    {
      goto LABEL_34;
    }
    if ( (*(_BYTE *)(v26 + 25) & 1) != 0 )
    {
      goto LABEL_34;
    }
    if ( *(_BYTE *)(v26 + 24) != 1 )
    {
      goto LABEL_34;
    }
    v28 = (_QWORD *)*v27;
    if ( !*v27 )
    {
      goto LABEL_34;
    }
    *(_QWORD *)(v18 + 104) = v28[2];
    if ( (*(_DWORD *)(v18 + 32) & 4) == 0 )
    {
      v29 = v28[3];
      v14 = 0LL;
      if ( v29 )
      {
        v15 = *(_QWORD *)(v29 + 8);
        if ( v15 )
        {
          v14 = *(_QWORD *)(v15 + 24);
        }
      }
      if ( *(char *)(v28[5] + 19LL) < 0 )
      {
        goto LABEL_34;
      }
      v15 = *(_QWORD *)(v18 + 8);
      if ( v15 == -1LL || v15 == -2LL )
      {
        if ( v28[13] != v14 )
        {
          goto LABEL_34;
        }
      }
      else if ( v15 >= 2 )
      {
        v30 = HMValidateHandleNoSecure(v15, 1);
        v15 = v30;
        if ( !v30 || *(char *)(*(_QWORD *)(v30 + 40) + 19LL) < 0 )
        {
          UserSetLastError(6);
LABEL_34:
          *(_QWORD *)v18 = 0LL;
          goto LABEL_28;
        }
        if ( v28 == (_QWORD *)v30 || v28[13] != *(_QWORD *)(v30 + 104) )
        {
          goto LABEL_34;
        }
      }
    }
    if ( *(_QWORD *)(_HMObjectFromHandle(*(_QWORD *)v18) + 104) != v17 )
    {
      break;
    }
    if ( (*(_DWORD *)(v18 + 32) & 0x2000) != 0 )
    {
      *a2 = 0;
    }
LABEL_28:
    v18 += 168LL;
  }
  UserSetLastError(1441);
  return 0LL;
}
