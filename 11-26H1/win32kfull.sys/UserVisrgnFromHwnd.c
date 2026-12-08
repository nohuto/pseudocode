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
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rsi
  const struct tagWND **v14; // rbx
  const struct tagWND *v15; // rbx
  unsigned int v16; // edi
  __int64 v17; // rdx
  char v18; // cl
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r15
  __int64 v24; // r13
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  tagObjLock **v31; // r15
  int v32; // r12d
  char Prop; // r15
  int v34; // eax
  int v35; // r9d
  __int128 v36; // [rsp+30h] [rbp-58h] BYREF
  char v37; // [rsp+40h] [rbp-48h]
  char v38; // [rsp+48h] [rbp-40h]

  v4 = a2;
  PsGetCurrentThreadWin32Thread(a1, a2);
  v9 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 21040);
  if ( (unsigned __int64)(unsigned __int16)v4 >= *(_QWORD *)(v9 + 8) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v9, v8);
  v13 = *(_DWORD *)(W32GetUserSessionState(v12, v11) + 21064) * (unsigned int)(unsigned __int16)v4
      + *(_QWORD *)(UserSessionState + 21056);
  v14 = (const struct tagWND **)HMPkheFromPhe(v13);
  LOWORD(v4) = HIWORD(v4) & 0x7FFF;
  if ( (HIWORD(v4) & 0x7FFF) != *(_WORD *)(v13 + 26)
    && (_WORD)v4 != 0x7FFF
    && ((_WORD)v4 || !PsGetCurrentProcessWow64Process()) )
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
  v15 = *v14;
  if ( !v15 )
  {
    return 0LL;
  }
  v16 = 1;
  if ( (*(_DWORD *)(*((_QWORD *)v15 + 5) + 232LL) & 2) != 0 && !_GhostWindowFromHungWindow(v15) )
  {
    v22 = W32GetUserSessionState(v21, v20);
    v23 = *((_QWORD *)v15 + 18);
    v24 = *(unsigned __int16 *)(v22 + 42544);
    v37 = 0;
    W32GetUserSessionState(v26, v25);
    v36 = 0LL;
    v38 = 0;
    if ( (unsigned int)GET_USERCRIT_DISPOSITION() == 1 )
    {
      v38 = 1;
      v29 = W32GetUserSessionState(v28, v27);
      v30 = 0LL;
      if ( v23 != v29 + 43624 )
      {
        v30 = v23;
      }
      *(_QWORD *)&v36 = v30;
      v31 = (tagObjLock **)&v36;
      v32 = 0;
      do
      {
        if ( *v31 )
        {
          tagObjLock::LockExclusive(*v31);
        }
        ++v32;
        ++v31;
      }
      while ( !v32 );
      v37 = 1;
    }
    Prop = RealGetProp(*((_QWORD *)v15 + 18), v24, 1LL);
    if ( v37 && v38 && (_QWORD)v36 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v36);
    }
    if ( (Prop & 1) == 0 )
    {
      v17 = *((_QWORD *)v15 + 5);
      goto LABEL_9;
    }
  }
  v17 = *((_QWORD *)v15 + 5);
  v18 = *(_BYTE *)(v17 + 31);
  if ( (*(_BYTE *)(v17 + 26) & 0x20) == 0 )
  {
    v34 = 17409;
    if ( !a3 )
    {
      v34 = 134218753;
    }
    v35 = v34 | 0x10;
    if ( (v18 & 4) == 0 )
    {
      v35 = v34;
    }
    return (unsigned int)CalcVisRgn(a1, v15, v15, v35);
  }
  if ( (v18 & 0x10) != 0 )
  {
LABEL_9:
    SetRectRgnIndirect((__int64)*a1, v17 + 88);
    return v16;
  }
  return 0LL;
}
