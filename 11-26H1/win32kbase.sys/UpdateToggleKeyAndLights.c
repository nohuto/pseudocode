/*
 * XREFs of UpdateToggleKeyAndLights
 * Callers:
 *     ?ApplyGatheredKeyboardDeviceCount@CKeyboardProcessor@@QEAAXK@Z
 *     UpdateKeyLights
 * Callees:
 *     IoControl
 *     IsRemoteConnection
 */

void __fastcall UpdateToggleKeyAndLights(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // di
  __int64 UserSessionState; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // r8
  __int16 v41; // ax
  __int16 v42; // ax

  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  *(_WORD *)(UserSessionState + 13870) = 0;
  if ( (*(_BYTE *)(W32GetUserSessionState(v6, v5, v7) + 15349) & 2) != 0 )
  {
    *(_WORD *)(UserSessionState + 13870) |= 4u;
    v11 = W32GetUserSessionState(v9, v8, v10);
    *(_BYTE *)(v11 + 15413) |= 2u;
  }
  else
  {
    v15 = W32GetUserSessionState(v9, v8, v10);
    *(_BYTE *)(v15 + 15413) &= ~2u;
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v13, v12, v14) + 15380) & 2) != 0 )
  {
    *(_WORD *)(UserSessionState + 13870) |= 2u;
    v19 = W32GetUserSessionState(v17, v16, v18);
    *(_BYTE *)(v19 + 15444) |= 2u;
  }
  else
  {
    v23 = W32GetUserSessionState(v17, v16, v18);
    *(_BYTE *)(v23 + 15444) &= ~2u;
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v21, v20, v22) + 15380) & 8) != 0 )
  {
    *(_WORD *)(UserSessionState + 13870) |= 1u;
    v27 = W32GetUserSessionState(v25, v24, v26);
    *(_BYTE *)(v27 + 15444) |= 8u;
  }
  else
  {
    v31 = W32GetUserSessionState(v25, v24, v26);
    *(_BYTE *)(v31 + 15444) &= ~8u;
  }
  if ( *(_BYTE *)(UserSessionState + 13840) == 7
    || (unsigned int)IsRemoteConnection(v29) && *(_DWORD *)(W32GetUserSessionState(v29, v32, v33) + 70208) == 7 )
  {
    if ( (*(_BYTE *)(W32GetUserSessionState(v29, v28, v30) + 15349) & 8) != 0 )
    {
      *(_WORD *)(UserSessionState + 13870) |= 8u;
      v37 = W32GetUserSessionState(v35, v34, v36);
      *(_BYTE *)(v37 + 15413) |= 8u;
    }
    else
    {
      v38 = W32GetUserSessionState(v35, v34, v36);
      *(_BYTE *)(v38 + 15413) &= ~8u;
    }
  }
  if ( (unsigned int)IsRemoteConnection(v29) )
  {
    v41 = *(_WORD *)(UserSessionState + 13870);
    if ( (v3 & 1) != 0 )
    {
      v42 = v41 | 0x8000;
    }
    else
    {
      v42 = v41 & 0x7FFF;
    }
    *(_WORD *)(UserSessionState + 13870) = v42;
  }
  IoControl((v3 & 2 | 4u) >> 1, v39, v40);
}
