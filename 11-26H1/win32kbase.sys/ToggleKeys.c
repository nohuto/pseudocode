/*
 * XREFs of ?ToggleKeys@@YAHPEAUtagKE@@KH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionKillAccessibilityTimer
 *     ApiSetEditionPostRitSound
 *     ApiSetEditionSetAccessibilityTimer
 */

__int64 __fastcall ToggleKeys(struct tagKE *a1, __int64 a2, int a3)
{
  unsigned __int64 v4; // r14
  int v5; // esi
  int v6; // r13d
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rdi
  __int64 v11; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  char v23; // bl
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx

  v4 = *((unsigned __int8 *)a1 + 2);
  v5 = *((_WORD *)a1 + 1) & 0x8000;
  v6 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  switch ( (_DWORD)v4 )
  {
    case 0x14:
      goto LABEL_9;
    case 0x90:
      goto LABEL_15;
    case 0x91:
LABEL_9:
      v14 = *(unsigned int *)(W32GetUserSessionState(v9, v8) + 22084);
      if ( (v14 & 1) != 0 && !v5 )
      {
        v15 = v4 & 3;
        LOBYTE(v16) = *(_BYTE *)(W32GetUserSessionState(v14, v13) + (v4 >> 2) + 15344);
        if ( ((unsigned __int8)v16 & (unsigned __int8)(1 << (2 * v15))) == 0 )
        {
          v17 = W32GetUserSessionState((unsigned int)(2 * v15), v16);
          v18 = 3LL;
          if ( (*(_BYTE *)(v17 + (v4 >> 2) + 15344) & (unsigned __int8)(1 << (2 * v15 + 1))) != 0 )
          {
            v18 = 2LL;
          }
          ApiSetEditionPostRitSound(v18, v4 >> 2, 0LL);
        }
      }
      return 1LL;
  }
  if ( (_WORD)v4 != *(_WORD *)(W32GetUserSessionState(v9, v8) + 14992) )
  {
    if ( (_WORD)v4 != *(_WORD *)(W32GetUserSessionState(v9, v8) + 14994) )
    {
      v11 = *(_QWORD *)(UserSessionState + 22088);
      if ( v11 )
      {
        ApiSetEditionKillAccessibilityTimer(v9, v11);
      }
      return 1LL;
    }
    goto LABEL_9;
  }
LABEL_15:
  LOBYTE(v9) = *(_BYTE *)(UserSessionState + 23018) | *(_BYTE *)(UserSessionState + 23017) | *(_BYTE *)(UserSessionState + 23013);
  if ( (_BYTE)v9 != 17 || (v9 = *(unsigned int *)(W32GetUserSessionState(v9, v8) + 21748), (v9 & 4) == 0) )
  {
    if ( v5 )
    {
      ApiSetEditionKillAccessibilityTimer(v9, *(_QWORD *)(UserSessionState + 22088));
      *(_QWORD *)(UserSessionState + 22088) = 0LL;
      *(_DWORD *)(W32GetUserSessionState(v20, v19) + 22096) = 0;
      *(_BYTE *)(W32GetUserSessionState(v22, v21) + 22104) = 0;
    }
    else if ( !*(_QWORD *)(UserSessionState + 22088) )
    {
      v9 = *(unsigned int *)(W32GetUserSessionState(v9, v8) + 22084);
      if ( (v9 & 4) != 0 )
      {
        *(_DWORD *)(W32GetUserSessionState(v9, v8) + 22096) = v6;
        v23 = *(_BYTE *)a1;
        *(_BYTE *)(W32GetUserSessionState(v25, v24) + 22104) = v23;
        *(_DWORD *)(W32GetUserSessionState(v27, v26) + 22100) = a3;
        *(_QWORD *)(UserSessionState + 22088) = ApiSetEditionSetAccessibilityTimer(
                                                  0LL,
                                                  0x1388u,
                                                  (__int64)xxxToggleKeysTimer,
                                                  1u);
      }
    }
    v9 = *(unsigned int *)(W32GetUserSessionState(v9, v8) + 21748);
    if ( (v9 & 1) == 0 )
    {
      goto LABEL_9;
    }
  }
  return 1LL;
}
