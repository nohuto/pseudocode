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
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 UserSessionState; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rbx
  _QWORD *v20; // r15
  _QWORD *v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rsi
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r15
  char v27; // dl
  __int64 v28; // rcx
  _QWORD *v29; // rax
  __int64 v30; // r9
  char v31; // r10
  __int64 v32; // rax

  v2 = *(_QWORD *)a1;
  PsGetCurrentThreadWin32Thread(a1, a2);
  v5 = 0;
  v11 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 21040);
  if ( (unsigned __int64)(unsigned __int16)v2 >= *(_QWORD *)(v11 + 8) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v11, v10, v12, v13);
  v19 = *(_DWORD *)(W32GetUserSessionState(v16, v15, v17, v18) + 21064) * (unsigned int)(unsigned __int16)v2
      + *(_QWORD *)(UserSessionState + 21056);
  v20 = (_QWORD *)HMPkheFromPhe(v19);
  LOWORD(v2) = WORD1(v2) & 0x7FFF;
  if ( (WORD1(v2) & 0x7FFF) != *(_WORD *)(v19 + 26)
    && (_WORD)v2 != 0x7FFF
    && ((_WORD)v2 || !PsGetCurrentProcessWow64Process()) )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(v19 + 25) & 1) != 0 )
  {
    return 0LL;
  }
  if ( *(_BYTE *)(v19 + 24) != 1 )
  {
    return 0LL;
  }
  v21 = (_QWORD *)*v20;
  if ( !*v20 )
  {
    return 0LL;
  }
  *((_QWORD *)a1 + 13) = v21[2];
  if ( (*((_DWORD *)a1 + 8) & 4) != 0 )
  {
    return 1LL;
  }
  v22 = v21[3];
  v23 = 0LL;
  if ( v22 )
  {
    v24 = *(_QWORD *)(v22 + 8);
    if ( v24 )
    {
      v23 = *(_QWORD *)(v24 + 24);
    }
  }
  v25 = v21[5];
  v26 = v21[13];
  v27 = *(_BYTE *)(v25 + 19);
  if ( v27 < 0 )
  {
    return 0LL;
  }
  v28 = *((_QWORD *)a1 + 1);
  switch ( v28 )
  {
    case -1LL:
    case -2LL:
      if ( v26 != v23 )
      {
        return 0LL;
      }
      goto LABEL_37;
    case 0LL:
      if ( a2 )
      {
        if ( v26 != v23 || ((v27 & 4 ^ (*(unsigned __int8 *)(v25 + 24) >> 1) & 4) & 0xFFFFFFFC) != 0 )
        {
          goto LABEL_38;
        }
        v32 = *((_QWORD *)a2 + 14);
LABEL_34:
        if ( !v32
          || ((*(_BYTE *)(*(_QWORD *)(v32 + 40) + 19LL) & 4 ^ (*(unsigned __int8 *)(*(_QWORD *)(v32 + 40) + 24LL) >> 1) & 4) & 0xFFFFFFFC) == 0 )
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
  v29 = (_QWORD *)HMValidateHandleNoSecure(v28, 1);
  if ( !v29 || (v30 = v29[5], v31 = *(_BYTE *)(v30 + 19), v31 < 0) )
  {
    UserSetLastError(6);
    return 0LL;
  }
  if ( v21 == v29 || v21[13] != v29[13] )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    return 1LL;
  }
  if ( v26 == v23 )
  {
    if ( ((*(_BYTE *)(v21[5] + 19LL) & 4 ^ (*(unsigned __int8 *)(v21[5] + 24LL) >> 1) & 4) & 0xFFFFFFFC) == 0 )
    {
      v32 = v29[11];
      goto LABEL_34;
    }
    if ( ((v31 & 4 ^ (*(unsigned __int8 *)(v30 + 24) >> 1) & 4) & 0xFFFFFFFC) == 0 )
    {
      return 0LL;
    }
  }
LABEL_38:
  LOBYTE(v5) = a2 == (struct tagWND *)v21[13];
  return v5;
}
