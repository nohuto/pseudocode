/*
 * XREFs of ?xxxStickyKeys@@YAHPEAUtagKE@@KH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AccessProceduresStream@@YAHPEAUtagKE@@KH@Z
 *     ?xxxTurnOffStickyKeys@@YAXXZ
 *     ?xxxTwoKeysDown@@YAHH@Z
 *     ?xxxUpdateModifierState@@YAXHH@Z
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 *     ApiSetEditionPostAccessibilityShortcutNotification
 *     ApiSetEditionPostRitSound
 *     xxxProcessKeyEvent
 */

__int64 __fastcall xxxStickyKeys(struct tagKE *a1, __int64 a2, __int64 a3)
{
  char v3; // r14
  struct _CLIPOBJ *v4; // r12
  int v5; // ebp
  unsigned int v6; // r15d
  _BYTE *UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  _BYTE *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // r8
  char v34; // al
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rcx
  int v43; // esi
  int v44; // ebp
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rax
  int v49; // eax
  __int64 v50; // rdx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rdx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8

  v3 = 0;
  v4 = (struct _CLIPOBJ *)(unsigned int)a2;
  v5 = *((_WORD *)a1 + 1) & 0x8000;
  v6 = a3;
  UserSessionState = (_BYTE *)W32GetUserSessionState(a1, a2, a3);
  v11 = UserSessionState;
  v12 = (unsigned __int8)UserSessionState[23014];
  if ( (_BYTE)v12 )
  {
    if ( !v5 && ((unsigned __int8)v12 & UserSessionState[23015]) != 0 )
    {
      UserSessionState[23015] = UserSessionState[23013];
      return 1LL;
    }
    LOBYTE(v9) = UserSessionState[23013];
    UserSessionState[23015] = v9;
    if ( *((_BYTE *)a1 + 2) != 0xA0
      || (v12 = (unsigned int)~(_DWORD)v12, ((unsigned __int8)v12 & (unsigned __int8)v9) != 0) )
    {
      *(_BYTE *)(W32GetUserSessionState(v12, v9, v10) + 15060) = 0;
    }
    else
    {
      v35 = W32GetUserSessionState(v12, v9, v10);
      ++*(_BYTE *)(v35 + 15060);
    }
    if ( *((_BYTE *)a1 + 2) != 0xA1
      || (v23 = ~(unsigned __int8)v11[23014], ((unsigned __int8)~v11[23014] & v11[23013]) != 0) )
    {
      *(_BYTE *)(W32GetUserSessionState(v23, v22, v24) + 15061) = 0;
    }
    else
    {
      v36 = W32GetUserSessionState(v23, v22, v24);
      ++*(_BYTE *)(v36 + 15061);
    }
    if ( *(_BYTE *)(W32GetUserSessionState(v26, v25, v27) + 15060) == 10
      || *(_BYTE *)(W32GetUserSessionState(v29, v28, v30) + 15061) == 10 )
    {
      v52 = *(unsigned int *)(W32GetUserSessionState(v29, v28, v30) + 21740);
      if ( (v52 & 4) != 0 )
      {
        v55 = *(unsigned int *)(W32GetUserSessionState(v52, v51, v53) + 21740);
        if ( (v55 & 1) != 0 )
        {
          xxxTurnOffStickyKeys(v55, v54, v56);
          v52 = *(unsigned int *)(W32GetUserSessionState(v58, v57, v59) + 21740);
          if ( (v52 & 0x10) != 0 )
          {
            ApiSetEditionPostRitSound(1LL, v51, 0LL);
          }
        }
        else
        {
          if ( (*(_DWORD *)(W32GetUserSessionState(v55, v54, v56) + 21740) & 0x10) != 0 )
          {
            ApiSetEditionPostRitSound(0LL, v60, 0LL);
          }
          ApiSetEditionPostAccessibilityShortcutNotification(1LL);
        }
      }
      *(_BYTE *)(W32GetUserSessionState(v52, v51, v53) + 15060) = 0;
      *(_BYTE *)(W32GetUserSessionState(v62, v61, v63) + 15061) = 0;
      return 1LL;
    }
    if ( (*(_DWORD *)(W32GetUserSessionState(v29, v28, v30) + 21740) & 1) == 0 )
    {
      return 1LL;
    }
    v32 = (unsigned __int8)v11[23014];
    if ( v5 )
    {
      if ( ((unsigned __int8)(v11[23017] | v11[23018]) & (unsigned __int8)v32) == 0 )
      {
        return 1LL;
      }
    }
    else if ( v11[23013] == (_BYTE)v32 )
    {
      v42 = (unsigned int)*((unsigned __int16 *)a1 + 1) - 91;
      if ( *((_WORD *)a1 + 1) == 91
        || (v42 = (unsigned int)*((unsigned __int16 *)a1 + 1) - 92, *((_WORD *)a1 + 1) == 92) )
      {
        v3 = -64;
      }
      else
      {
        v42 = (unsigned int)*((unsigned __int16 *)a1 + 1) - 160;
        if ( *((_WORD *)a1 + 1) == 160
          || (v42 = (unsigned int)*((unsigned __int16 *)a1 + 1) - 161, *((_WORD *)a1 + 1) == 161) )
        {
          v3 = 3;
        }
        else
        {
          v42 = (unsigned int)*((unsigned __int16 *)a1 + 1) - 162;
          if ( *((_WORD *)a1 + 1) == 162
            || (v42 = (unsigned int)*((unsigned __int16 *)a1 + 1) - 163, *((_WORD *)a1 + 1) == 163) )
          {
            v3 = 12;
          }
          else
          {
            v42 = (unsigned int)*((unsigned __int16 *)a1 + 1) - 164;
            if ( (unsigned int)v42 <= 1 )
            {
              v3 = 48;
            }
          }
        }
      }
      LOBYTE(v43) = v11[23018];
      LOBYTE(v44) = v11[23017];
      if ( ((unsigned __int8)v43 & (unsigned __int8)v3) != 0 )
      {
        v44 = (unsigned __int8)(v44 & ~v3);
        v43 = (unsigned __int8)(v43 & ~v3);
        xxxUpdateModifierState((unsigned int)v32 | v43 | v44, v6, v31);
      }
      else
      {
        if ( ((unsigned __int8)v32 & (unsigned __int8)v43) == 0 )
        {
          LOBYTE(v44) = v32 ^ v44;
        }
        v48 = W32GetUserSessionState(v42, v32, v31);
        LOBYTE(v45) = v11[23018];
        LOBYTE(v47) = v11[23014];
        LOBYTE(v46) = *(char *)(v48 + 21740) < 0;
        if ( ((((unsigned __int8)(v11[23017] | v45) & (unsigned __int8)v47) != 0) & (unsigned __int8)v46) != 0 )
        {
          LOBYTE(v45) = v47 ^ v45;
          LOBYTE(v43) = v45;
        }
      }
      if ( v11[23017] != (_BYTE)v44 || (v49 = 0, v11[23018] != (_BYTE)v43) )
      {
        v49 = 1;
      }
      v11[23017] = v44;
      v11[23018] = v43;
      if ( v49 )
      {
        ApiSetEditionPostAccessibilitySettingChangedEvent(1LL);
      }
      if ( (*(_DWORD *)(W32GetUserSessionState(v46, v45, v47) + 21740) & 0x40) != 0 )
      {
        if ( (v11[23014] & v11[23018]) == 0 )
        {
          ApiSetEditionPostRitSound(2LL, v50, 0LL);
        }
        if ( ((unsigned __int8)(v11[23017] | v11[23018]) & v11[23014]) != 0 )
        {
          ApiSetEditionPostRitSound(3LL, v50, 0LL);
        }
      }
      if ( (v11[23014] & v11[23017]) != 0 )
      {
        return 1LL;
      }
    }
    else
    {
      if ( !(unsigned int)xxxTwoKeysDown(v6, v32, v31) )
      {
        return 1LL;
      }
      if ( v11[23018] || (v39 = 0LL, v11[23017] != v11[23013]) )
      {
        v39 = 1LL;
      }
      v11[23017] = v11[23013];
      v11[23018] = 0;
      if ( (_DWORD)v39 )
      {
        ApiSetEditionPostAccessibilitySettingChangedEvent(1LL);
      }
      if ( (*(_DWORD *)(W32GetUserSessionState(v39, v37, v38) + 21740) & 0x40) != 0 )
      {
        ApiSetEditionPostRitSound(2LL, v40, 0LL);
        ApiSetEditionPostRitSound(3LL, v41, 0LL);
      }
    }
  }
  else
  {
    *(_BYTE *)(W32GetUserSessionState(v12, v9, v10) + 15060) = 0;
    *(_BYTE *)(W32GetUserSessionState(v14, v13, v15) + 15061) = 0;
    if ( (*(_DWORD *)(W32GetUserSessionState(v17, v16, v18) + 21740) & 1) == 0 )
    {
      return 1LL;
    }
    if ( v11[23013] && !v5 )
    {
      xxxTwoKeysDown(v6, v19, v20);
      return 1LL;
    }
    if ( (unsigned int)AccessProceduresStream(a1, (unsigned int)v4, v6) )
    {
      xxxProcessKeyEvent((unsigned __int8 *)a1, v4, 0LL, 0, 0LL, 0LL, -1LL);
    }
    xxxUpdateModifierState((unsigned __int8)v11[23018], v6, v33);
    v34 = v11[23017];
    v11[23017] = 0;
    if ( v34 )
    {
      ApiSetEditionPostAccessibilitySettingChangedEvent(1LL);
    }
  }
  return 0LL;
}
