/*
 * XREFs of ?ValidateWindowPos@@YAHPEAUtagCVR@@PEAUtagWND@@@Z
 * Callers:
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     HMValidateHandleNoSecure
 *     UserSetLastError
 */

__int64 __fastcall ValidateWindowPos(struct tagCVR *a1, struct tagWND *a2)
{
  __int64 v2; // rsi
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  _QWORD *v14; // r15
  _QWORD *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r15
  char v21; // dl
  __int64 v22; // rcx
  _QWORD *v23; // rax
  __int64 v24; // r9
  char v25; // r10
  __int64 v26; // rax

  v2 = *(_QWORD *)a1;
  PsGetCurrentThreadWin32Thread(a1, a2);
  v5 = 0;
  v9 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 21040);
  if ( (unsigned __int64)(unsigned __int16)v2 >= *(_QWORD *)(v9 + 8) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v9, v8);
  v13 = *(_DWORD *)(W32GetUserSessionState(v12, v11) + 21064) * (unsigned int)(unsigned __int16)v2
      + *(_QWORD *)(UserSessionState + 21056);
  v14 = (_QWORD *)HMPkheFromPhe(v13);
  LOWORD(v2) = WORD1(v2) & 0x7FFF;
  if ( (WORD1(v2) & 0x7FFF) != *(_WORD *)(v13 + 26)
    && (_WORD)v2 != 0x7FFF
    && ((_WORD)v2 || !PsGetCurrentProcessWow64Process()) )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(v13 + 25) & 1) != 0 )
  {
    return 0LL;
  }
  if ( *(_BYTE *)(v13 + 24) != 1 )
  {
    return 0LL;
  }
  v15 = (_QWORD *)*v14;
  if ( !*v14 )
  {
    return 0LL;
  }
  *((_QWORD *)a1 + 13) = v15[2];
  if ( (*((_DWORD *)a1 + 8) & 4) != 0 )
  {
    return 1LL;
  }
  v16 = v15[3];
  v17 = 0LL;
  if ( v16 )
  {
    v18 = *(_QWORD *)(v16 + 8);
    if ( v18 )
    {
      v17 = *(_QWORD *)(v18 + 24);
    }
  }
  v19 = v15[5];
  v20 = v15[13];
  v21 = *(_BYTE *)(v19 + 19);
  if ( v21 < 0 )
  {
    return 0LL;
  }
  v22 = *((_QWORD *)a1 + 1);
  switch ( v22 )
  {
    case -1LL:
    case -2LL:
      if ( v20 != v17 )
      {
        return 0LL;
      }
      goto LABEL_37;
    case 0LL:
      if ( a2 )
      {
        if ( v20 != v17 || ((v21 & 4 ^ (*(unsigned __int8 *)(v19 + 24) >> 1) & 4) & 0xFFFFFFFC) != 0 )
        {
          goto LABEL_38;
        }
        v26 = *((_QWORD *)a2 + 14);
LABEL_34:
        if ( !v26
          || ((*(_BYTE *)(*(_QWORD *)(v26 + 40) + 19LL) & 4 ^ (*(unsigned __int8 *)(*(_QWORD *)(v26 + 40) + 24LL) >> 1) & 4) & 0xFFFFFFFC) == 0 )
        {
          goto LABEL_38;
        }
        return 0LL;
      }
      return 1LL;
    case 1LL:
LABEL_37:
      if ( a2 )
      {
        goto LABEL_38;
      }
      return 1LL;
  }
  v23 = (_QWORD *)HMValidateHandleNoSecure(v22, 1);
  if ( !v23 || (v24 = v23[5], v25 = *(_BYTE *)(v24 + 19), v25 < 0) )
  {
    UserSetLastError(6);
    return 0LL;
  }
  if ( v15 == v23 || v15[13] != v23[13] )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    return 1LL;
  }
  if ( v20 == v17 )
  {
    if ( ((*(_BYTE *)(v15[5] + 19LL) & 4 ^ (*(unsigned __int8 *)(v15[5] + 24LL) >> 1) & 4) & 0xFFFFFFFC) == 0 )
    {
      v26 = v23[11];
      goto LABEL_34;
    }
    if ( ((v25 & 4 ^ (*(unsigned __int8 *)(v24 + 24) >> 1) & 4) & 0xFFFFFFFC) == 0 )
    {
      return 0LL;
    }
  }
LABEL_38:
  LOBYTE(v5) = a2 == (struct tagWND *)v15[13];
  return v5;
}
