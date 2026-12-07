/*
 * XREFs of UserVisrgnFromHwnd
 * Callers:
 *     ?vSpUpdateSpriteVisRgn@@YAXPEAUHDEV__@@K@Z
 * Callees:
 *     ?_GhostWindowFromHungWindow@@YAPEAUtagWND@@PEBU1@@Z
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     CalcVisRgn
 */

__int64 __fastcall UserVisrgnFromHwnd(HRGN *a1, __int64 a2, int a3)
{
  int v4; // edi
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
  __int64 v19; // rsi
  __int64 v20; // rdx
  const struct tagWND **v21; // rbx
  __int64 v22; // r8
  __int64 v23; // r9
  const struct tagWND *v24; // rbx
  unsigned int v25; // edi
  __int64 v26; // rdx
  char v27; // cl
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rax
  __int64 v34; // r15
  __int64 v35; // r13
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rax
  __int64 v47; // rcx
  tagObjLock **v48; // r15
  int v49; // r12d
  char Prop; // r15
  int v51; // eax
  int v52; // r9d
  __int128 v53; // [rsp+30h] [rbp-58h] BYREF
  char v54; // [rsp+40h] [rbp-48h]
  char v55; // [rsp+48h] [rbp-40h]

  v4 = a2;
  PsGetCurrentThreadWin32Thread(a1, a2);
  v11 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 21040);
  if ( (unsigned __int64)(unsigned __int16)v4 >= *(_QWORD *)(v11 + 8) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v11, v10, v12, v13);
  v19 = *(_DWORD *)(W32GetUserSessionState(v16, v15, v17, v18) + 21064) * (unsigned int)(unsigned __int16)v4
      + *(_QWORD *)(UserSessionState + 21056);
  v21 = (const struct tagWND **)HMPkheFromPhe(v19);
  LOWORD(v4) = HIWORD(v4) & 0x7FFF;
  if ( (HIWORD(v4) & 0x7FFF) != *(_WORD *)(v19 + 26)
    && (_WORD)v4 != 0x7FFF
    && ((_WORD)v4 || !PsGetCurrentProcessWow64Process()) )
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
  v24 = *v21;
  if ( !v24 )
  {
    return 0LL;
  }
  v25 = 1;
  if ( (*(_DWORD *)(*((_QWORD *)v24 + 5) + 232LL) & 2) != 0 && !_GhostWindowFromHungWindow(v24, v20, v22, v23) )
  {
    v33 = W32GetUserSessionState(v30, v29, v31, v32);
    v34 = *((_QWORD *)v24 + 18);
    v35 = *(unsigned __int16 *)(v33 + 42544);
    v54 = 0;
    W32GetUserSessionState(v37, v36, v38, v39);
    v53 = 0LL;
    v55 = 0;
    if ( (unsigned int)GET_USERCRIT_DISPOSITION(v41, v40) == 1 )
    {
      v55 = 1;
      v46 = W32GetUserSessionState(v43, v42, v44, v45);
      v47 = 0LL;
      if ( v34 != v46 + 43624 )
      {
        v47 = v34;
      }
      *(_QWORD *)&v53 = v47;
      v48 = (tagObjLock **)&v53;
      v49 = 0;
      do
      {
        if ( *v48 )
        {
          tagObjLock::LockExclusive(*v48);
        }
        ++v49;
        ++v48;
      }
      while ( !v49 );
      v54 = 1;
    }
    Prop = RealGetProp(*((_QWORD *)v24 + 18), v35, 1LL);
    if ( v54 && v55 && (_QWORD)v53 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v53);
    }
    if ( (Prop & 1) == 0 )
    {
      v26 = *((_QWORD *)v24 + 5);
      goto LABEL_9;
    }
  }
  v26 = *((_QWORD *)v24 + 5);
  v27 = *(_BYTE *)(v26 + 31);
  if ( (*(_BYTE *)(v26 + 26) & 0x20) == 0 )
  {
    v51 = 17409;
    if ( !a3 )
    {
      v51 = 134218753;
    }
    v52 = v51 | 0x10;
    if ( (v27 & 4) == 0 )
    {
      v52 = v51;
    }
    return (unsigned int)CalcVisRgn(a1, v24, v24, v52);
  }
  if ( (v27 & 0x10) != 0 )
  {
LABEL_9:
    SetRectRgnIndirect((__int64)*a1, v26 + 88);
    return v25;
  }
  return 0LL;
}
