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

struct tagWND *__fastcall _GhostWindowFromHungWindow(const struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  __int16 *v6; // rdx
  __int16 v7; // bx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 UserSessionState; // rax
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r15
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // esi
  tagObjLock **v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 Prop; // rsi
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rax
  __int64 v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // r15
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rax
  __int64 v49; // rcx
  int v50; // esi
  tagObjLock **v51; // rbx
  bool v52; // zf
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // rbx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // rbx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 *v70; // r14
  __int128 v71; // [rsp+30h] [rbp-50h] BYREF
  char v72; // [rsp+40h] [rbp-40h]
  char v73; // [rsp+48h] [rbp-38h]
  __int64 v74; // [rsp+50h] [rbp-30h]
  char v75; // [rsp+58h] [rbp-28h]
  __int128 v76; // [rsp+60h] [rbp-20h] BYREF
  char v77; // [rsp+70h] [rbp-10h]
  char v78; // [rsp+78h] [rbp-8h]

  v5 = 0LL;
  v6 = *(__int16 **)(*((_QWORD *)a1 + 17) + 8LL);
  v7 = *v6;
  v8 = *(_QWORD *)(W32GetUserSessionState(a1, v6, a3, a4) + 21040);
  if ( v7 != *(_WORD *)(v8 + 900) )
  {
    UserSessionState = W32GetUserSessionState(v9, v8, v10, v11);
    v13 = *((_QWORD *)a1 + 18);
    v14 = *(_QWORD *)(UserSessionState + 21040);
    v15 = *(unsigned __int16 *)(v14 + 900);
    v72 = 0;
    W32GetUserSessionState(v14, v16, v17, v18);
    v71 = 0LL;
    v73 = 0;
    if ( (unsigned int)GET_USERCRIT_DISPOSITION(v20, v19) == 1 )
    {
      v73 = 1;
      v25 = W32GetUserSessionState(v22, v21, v23, v24);
      v26 = 0LL;
      if ( v13 != v25 + 43624 )
      {
        v26 = v13;
      }
      *(_QWORD *)&v71 = v26;
      v27 = 0;
      v28 = (tagObjLock **)&v71;
      do
      {
        if ( *v28 )
        {
          tagObjLock::LockExclusive(*v28);
        }
        ++v27;
        ++v28;
      }
      while ( !v27 );
      v72 = 1;
    }
    Prop = RealGetProp(*((_QWORD *)a1 + 18), v15, 1LL);
    if ( v72 && v73 )
    {
      v30 = v71;
      if ( (_QWORD)v71 )
      {
        tagObjLock::UnLockExclusive((tagObjLock *)v71);
      }
      v72 = 0;
    }
    if ( Prop )
    {
      v52 = Prop == -1;
    }
    else
    {
      v34 = W32GetUserSessionState(v30, v29, v32, v33);
      v35 = *((_QWORD *)a1 + 18);
      v36 = *(_QWORD *)(v34 + 21040);
      v37 = *(unsigned __int16 *)(v36 + 1378);
      v41 = W32GetUserSessionState(v36, v38, v39, v40);
      v75 = 0;
      v77 = 0;
      v74 = v41 + 43528;
      v76 = 0LL;
      v78 = 0;
      if ( (unsigned int)GET_USERCRIT_DISPOSITION(v43, v42) == 1 )
      {
        v78 = 1;
        v48 = W32GetUserSessionState(v45, v44, v46, v47);
        v49 = 0LL;
        if ( v35 != v48 + 43624 )
        {
          v49 = v35;
        }
        *(_QWORD *)&v76 = v49;
        if ( !v77 )
        {
          v50 = 0;
          v51 = (tagObjLock **)&v76;
          do
          {
            if ( *v51 )
            {
              tagObjLock::LockExclusive(*v51);
            }
            ++v50;
            ++v51;
          }
          while ( !v50 );
          v77 = 1;
        }
      }
      Prop = RealGetProp(*((_QWORD *)a1 + 18), v37, 1LL);
      if ( v77 && v78 )
      {
        v30 = v76;
        if ( (_QWORD)v76 )
        {
          tagObjLock::UnLockExclusive((tagObjLock *)v76);
        }
        v77 = 0;
      }
      v52 = Prop == 0;
    }
    if ( !v52 )
    {
      PsGetCurrentThreadWin32Thread(v30, v29);
      v59 = *(_QWORD *)(W32GetUserSessionState(v55, v54, v56, v57) + 21040);
      if ( (unsigned __int64)(unsigned __int16)Prop < *(_QWORD *)(v59 + 8) )
      {
        v62 = W32GetUserSessionState(v59, v58, v60, v61);
        v67 = *(_DWORD *)(W32GetUserSessionState(v64, v63, v65, v66) + 21064) * (unsigned int)(unsigned __int16)Prop
            + *(_QWORD *)(v62 + 21056);
        v70 = (__int64 *)HMPkheFromPhe(v67);
        LOWORD(Prop) = WORD1(Prop) & 0x7FFF;
        if ( ((WORD1(Prop) & 0x7FFF) == *(_WORD *)(v67 + 26)
           || (_WORD)Prop == 0x7FFF
           || !(_WORD)Prop && PsGetCurrentProcessWow64Process(v69, v68))
          && (*(_BYTE *)(v67 + 25) & 1) == 0 )
        {
          if ( *(_BYTE *)(v67 + 24) != 1 )
          {
            return (struct tagWND *)v5;
          }
          v5 = *v70;
        }
      }
      if ( v5 && (unsigned int)IsWindowBeingDestroyed(v5) )
      {
        return 0LL;
      }
    }
  }
  return (struct tagWND *)v5;
}
