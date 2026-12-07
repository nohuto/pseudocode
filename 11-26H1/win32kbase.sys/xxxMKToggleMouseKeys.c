/*
 * XREFs of ?xxxMKToggleMouseKeys@@YAHG@Z
 * Callers:
 *     ?MouseKeys@@YAHPEAUtagKE@@KH@Z
 * Callees:
 *     ??B?$SGACCESSIBILITYgbMKMouseMode@E@@QEBA_NXZ
 *     ?TurnOffMouseKeys@@YAXXZ
 *     ?xxxMKButtonSetState@@YAHG@Z
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 *     ApiSetEditionPostRitSound
 */

_BOOL8 __fastcall xxxMKToggleMouseKeys(__int64 a1, __int64 a2)
{
  BOOL v2; // esi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  char v8; // bl
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v11; // bl
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rbx
  unsigned __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  int v24; // edi
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int16 v32; // bx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rcx

  v2 = 1;
  if ( (*(_DWORD *)(W32GetUserSessionState(a1, a2) + 68144) & 0x2000) == 0 )
  {
    UserSessionState = W32GetUserSessionState(v4, v3);
    v8 = *(_BYTE *)(W32GetUserSessionState(v7, v6) + 23017);
    v11 = *(_BYTE *)(UserSessionState + 23013) | *(_BYTE *)(W32GetUserSessionState(v10, v9) + 23018) | v8;
    v14 = W32GetUserSessionState(v13, v12);
    if ( v11 == 17 )
    {
      v17 = *(unsigned int *)(v14 + 21748);
      if ( (v17 & 4) != 0 )
      {
        v2 = SGACCESSIBILITYgbMKMouseMode<unsigned char>::operator bool(v17, v15);
        TurnOffMouseKeys(v19, v18);
      }
    }
    else
    {
      v20 = v14;
      v21 = (unsigned __int64)*(unsigned __int8 *)(W32GetUserSessionState(v16, v15) + 14992) >> 2;
      LODWORD(v20) = *(unsigned __int8 *)(v21 + v20 + 15344);
      v23 = W32GetUserSessionState(v21, v22);
      v24 = 1 << (2 * (*(_BYTE *)(v23 + 14992) & 3) + 1);
      v27 = (*(_DWORD *)(W32GetUserSessionState(2 * (*(_BYTE *)(v23 + 14992) & 3u) + 1, v25) + 21748) >> 7) & 1;
      if ( (_DWORD)v27 == ((v24 & (unsigned int)v20) != 0) )
      {
        *(_BYTE *)(W32GetUserSessionState(v27, v26) + 22055) = 1;
        ApiSetEditionPostRitSound(3LL, v28, 0LL);
      }
      else
      {
        *(_BYTE *)(W32GetUserSessionState(v27, v26) + 22055) = 0;
        ApiSetEditionPostRitSound(2LL, v29, 0LL);
        v32 = *(_WORD *)(W32GetUserSessionState(v31, v30) + 21774);
        *(_WORD *)(W32GetUserSessionState(v34, v33) + 21774) = 3;
        xxxMKButtonSetState(1LL, v35);
        *(_WORD *)(W32GetUserSessionState(v37, v36) + 21774) = v32;
      }
      ApiSetEditionPostAccessibilitySettingChangedEvent(3LL);
    }
  }
  return v2;
}
