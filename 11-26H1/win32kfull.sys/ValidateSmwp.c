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
  __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  __int64 v22; // r14
  __int64 v23; // r13
  __int64 v24; // rdi
  int v25; // r14d
  __int64 v26; // rsi
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rbx
  _QWORD *v39; // r15
  _QWORD *v40; // rbx
  __int64 v41; // rax
  __int64 v42; // rax

  v2 = (__int64 *)*((_QWORD *)a1 + 5);
  *a2 = 1;
  v5 = *v2;
  PsGetCurrentThreadWin32Thread(a1, a2);
  v11 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 21040);
  if ( (unsigned __int64)(unsigned __int16)v5 >= *(_QWORD *)(v11 + 8) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v11, v10, v12, v13);
  v19 = *(_DWORD *)(W32GetUserSessionState(v16, v15, v17, v18) + 21064) * (unsigned int)(unsigned __int16)v5
      + *(_QWORD *)(UserSessionState + 21056);
  v22 = HMPkheFromPhe(v19);
  LOWORD(v5) = WORD1(v5) & 0x7FFF;
  if ( (WORD1(v5) & 0x7FFF) != *(_WORD *)(v19 + 26)
    && (_WORD)v5 != 0x7FFF
    && ((_WORD)v5 || !PsGetCurrentProcessWow64Process()) )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(v19 + 25) & 1) != 0 || *(_BYTE *)(v19 + 24) != 1 || !*(_QWORD *)v22 )
  {
    return 0LL;
  }
  v23 = *(_QWORD *)(*(_QWORD *)v22 + 104LL);
  v24 = *((_QWORD *)a1 + 5);
  v25 = *((_DWORD *)a1 + 7);
  while ( 1 )
  {
    if ( --v25 < 0 )
    {
      return 1LL;
    }
    v26 = *(_QWORD *)v24;
    PsGetCurrentThreadWin32Thread(v21, v20);
    v21 = *(_QWORD *)(W32GetUserSessionState(v28, v27, v29, v30) + 21040);
    if ( (unsigned __int64)(unsigned __int16)v26 >= *(_QWORD *)(v21 + 8) )
    {
      goto LABEL_34;
    }
    v33 = W32GetUserSessionState(v21, v20, v31, v32);
    v38 = *(_DWORD *)(W32GetUserSessionState(v35, v34, v36, v37) + 21064) * (unsigned int)(unsigned __int16)v26
        + *(_QWORD *)(v33 + 21056);
    v39 = (_QWORD *)HMPkheFromPhe(v38);
    LOWORD(v26) = WORD1(v26) & 0x7FFF;
    if ( (WORD1(v26) & 0x7FFF) != *(_WORD *)(v38 + 26)
      && (_WORD)v26 != 0x7FFF
      && ((_WORD)v26 || !PsGetCurrentProcessWow64Process()) )
    {
      goto LABEL_34;
    }
    if ( (*(_BYTE *)(v38 + 25) & 1) != 0 )
    {
      goto LABEL_34;
    }
    if ( *(_BYTE *)(v38 + 24) != 1 )
    {
      goto LABEL_34;
    }
    v40 = (_QWORD *)*v39;
    if ( !*v39 )
    {
      goto LABEL_34;
    }
    *(_QWORD *)(v24 + 104) = v40[2];
    if ( (*(_DWORD *)(v24 + 32) & 4) == 0 )
    {
      v41 = v40[3];
      v20 = 0LL;
      if ( v41 )
      {
        v21 = *(_QWORD *)(v41 + 8);
        if ( v21 )
        {
          v20 = *(_QWORD *)(v21 + 24);
        }
      }
      if ( *(char *)(v40[5] + 19LL) < 0 )
      {
        goto LABEL_34;
      }
      v21 = *(_QWORD *)(v24 + 8);
      if ( v21 == -1LL || v21 == -2LL )
      {
        if ( v40[13] != v20 )
        {
          goto LABEL_34;
        }
      }
      else if ( v21 >= 2 )
      {
        v42 = HMValidateHandleNoSecure(v21, 1);
        v21 = v42;
        if ( !v42 || *(char *)(*(_QWORD *)(v42 + 40) + 19LL) < 0 )
        {
          UserSetLastError(6);
LABEL_34:
          *(_QWORD *)v24 = 0LL;
          goto LABEL_28;
        }
        if ( v40 == (_QWORD *)v42 || v40[13] != *(_QWORD *)(v42 + 104) )
        {
          goto LABEL_34;
        }
      }
    }
    if ( *(_QWORD *)(_HMObjectFromHandle(*(_QWORD *)v24) + 104) != v23 )
    {
      break;
    }
    if ( (*(_DWORD *)(v24 + 32) & 0x2000) != 0 )
    {
      *a2 = 0;
    }
LABEL_28:
    v24 += 168LL;
  }
  UserSetLastError(1441);
  return 0LL;
}
