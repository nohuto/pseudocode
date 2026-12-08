/*
 * XREFs of ?_GhostWindowFromHungWindow@@YAPEAUtagWND@@PEBU1@@Z
 * Callers:
 *     ?GetVisRgn@@YA_NPEAUtagWND@@KPEAUHRGN__@@@Z
 *     ?UpdateTrackerRegion@CVisRgnTrackerProp@@AEAAXKI@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     DWP_GetEnabledPopup
 *     GreUpdateSpriteVisRgn
 *     NtUserGhostWindowFromHungWindow
 *     UserVisrgnFromHwnd
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     IsWindowBeingDestroyed
 */

struct tagWND *__fastcall _GhostWindowFromHungWindow(const struct tagWND *a1)
{
  __int64 v2; // rdi
  __int16 *v3; // rdx
  __int16 v4; // bx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // esi
  tagObjLock **v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 Prop; // rsi
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // r15
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // esi
  tagObjLock **v32; // rbx
  bool v33; // zf
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 *v45; // r14
  __int128 v46; // [rsp+30h] [rbp-50h] BYREF
  char v47; // [rsp+40h] [rbp-40h]
  char v48; // [rsp+48h] [rbp-38h]
  __int64 v49; // [rsp+50h] [rbp-30h]
  char v50; // [rsp+58h] [rbp-28h]
  __int128 v51; // [rsp+60h] [rbp-20h] BYREF
  char v52; // [rsp+70h] [rbp-10h]
  char v53; // [rsp+78h] [rbp-8h]

  v2 = 0LL;
  v3 = *(__int16 **)(*((_QWORD *)a1 + 17) + 8LL);
  v4 = *v3;
  v5 = *(_QWORD *)(W32GetUserSessionState(a1, v3) + 21040);
  if ( v4 != *(_WORD *)(v5 + 900) )
  {
    UserSessionState = W32GetUserSessionState(v6, v5);
    v8 = *((_QWORD *)a1 + 18);
    v9 = *(_QWORD *)(UserSessionState + 21040);
    v10 = *(unsigned __int16 *)(v9 + 900);
    v47 = 0;
    W32GetUserSessionState(v9, v11);
    v46 = 0LL;
    v48 = 0;
    if ( (unsigned int)GET_USERCRIT_DISPOSITION() == 1 )
    {
      v48 = 1;
      v14 = W32GetUserSessionState(v13, v12);
      v15 = 0LL;
      if ( v8 != v14 + 43624 )
      {
        v15 = v8;
      }
      *(_QWORD *)&v46 = v15;
      v16 = 0;
      v17 = (tagObjLock **)&v46;
      do
      {
        if ( *v17 )
        {
          tagObjLock::LockExclusive(*v17);
        }
        ++v16;
        ++v17;
      }
      while ( !v16 );
      v47 = 1;
    }
    Prop = RealGetProp(*((_QWORD *)a1 + 18), v10, 1LL);
    if ( v47 && v48 )
    {
      v19 = v46;
      if ( (_QWORD)v46 )
      {
        tagObjLock::UnLockExclusive((tagObjLock *)v46);
      }
      v47 = 0;
    }
    if ( Prop )
    {
      v33 = Prop == -1;
    }
    else
    {
      v21 = W32GetUserSessionState(v19, v18);
      v22 = *((_QWORD *)a1 + 18);
      v23 = *(_QWORD *)(v21 + 21040);
      v24 = *(unsigned __int16 *)(v23 + 1378);
      v26 = W32GetUserSessionState(v23, v25);
      v50 = 0;
      v52 = 0;
      v49 = v26 + 43528;
      v51 = 0LL;
      v53 = 0;
      if ( (unsigned int)GET_USERCRIT_DISPOSITION() == 1 )
      {
        v53 = 1;
        v29 = W32GetUserSessionState(v28, v27);
        v30 = 0LL;
        if ( v22 != v29 + 43624 )
        {
          v30 = v22;
        }
        *(_QWORD *)&v51 = v30;
        if ( !v52 )
        {
          v31 = 0;
          v32 = (tagObjLock **)&v51;
          do
          {
            if ( *v32 )
            {
              tagObjLock::LockExclusive(*v32);
            }
            ++v31;
            ++v32;
          }
          while ( !v31 );
          v52 = 1;
        }
      }
      Prop = RealGetProp(*((_QWORD *)a1 + 18), v24, 1LL);
      if ( v52 && v53 )
      {
        v19 = v51;
        if ( (_QWORD)v51 )
        {
          tagObjLock::UnLockExclusive((tagObjLock *)v51);
        }
        v52 = 0;
      }
      v33 = Prop == 0;
    }
    if ( !v33 )
    {
      PsGetCurrentThreadWin32Thread(v19, v18);
      v38 = *(_QWORD *)(W32GetUserSessionState(v36, v35) + 21040);
      if ( (unsigned __int64)(unsigned __int16)Prop < *(_QWORD *)(v38 + 8) )
      {
        v39 = W32GetUserSessionState(v38, v37);
        v42 = *(_DWORD *)(W32GetUserSessionState(v41, v40) + 21064) * (unsigned int)(unsigned __int16)Prop
            + *(_QWORD *)(v39 + 21056);
        v45 = (__int64 *)HMPkheFromPhe(v42);
        LOWORD(Prop) = WORD1(Prop) & 0x7FFF;
        if ( ((WORD1(Prop) & 0x7FFF) == *(_WORD *)(v42 + 26)
           || (_WORD)Prop == 0x7FFF
           || !(_WORD)Prop && PsGetCurrentProcessWow64Process(v44, v43))
          && (*(_BYTE *)(v42 + 25) & 1) == 0 )
        {
          if ( *(_BYTE *)(v42 + 24) != 1 )
          {
            return (struct tagWND *)v2;
          }
          v2 = *v45;
        }
      }
      if ( v2 && (unsigned int)IsWindowBeingDestroyed(v2) )
      {
        return 0LL;
      }
    }
  }
  return (struct tagWND *)v2;
}
