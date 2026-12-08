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
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  __int16 v32; // ax
  __int16 v33; // ax

  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  *(_WORD *)(UserSessionState + 13870) = 0;
  if ( (*(_BYTE *)(W32GetUserSessionState(v6, v5) + 15349) & 2) != 0 )
  {
    *(_WORD *)(UserSessionState + 13870) |= 4u;
    v9 = W32GetUserSessionState(v8, v7);
    *(_BYTE *)(v9 + 15413) |= 2u;
  }
  else
  {
    v12 = W32GetUserSessionState(v8, v7);
    *(_BYTE *)(v12 + 15413) &= ~2u;
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v11, v10) + 15380) & 2) != 0 )
  {
    *(_WORD *)(UserSessionState + 13870) |= 2u;
    v15 = W32GetUserSessionState(v14, v13);
    *(_BYTE *)(v15 + 15444) |= 2u;
  }
  else
  {
    v18 = W32GetUserSessionState(v14, v13);
    *(_BYTE *)(v18 + 15444) &= ~2u;
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v17, v16) + 15380) & 8) != 0 )
  {
    *(_WORD *)(UserSessionState + 13870) |= 1u;
    v21 = W32GetUserSessionState(v20, v19);
    *(_BYTE *)(v21 + 15444) |= 8u;
  }
  else
  {
    v24 = W32GetUserSessionState(v20, v19);
    *(_BYTE *)(v24 + 15444) &= ~8u;
  }
  if ( *(_BYTE *)(UserSessionState + 13840) == 7
    || (unsigned int)IsRemoteConnection(v23) && *(_DWORD *)(W32GetUserSessionState(v23, v25) + 70208) == 7 )
  {
    if ( (*(_BYTE *)(W32GetUserSessionState(v23, v22) + 15349) & 8) != 0 )
    {
      *(_WORD *)(UserSessionState + 13870) |= 8u;
      v28 = W32GetUserSessionState(v27, v26);
      *(_BYTE *)(v28 + 15413) |= 8u;
    }
    else
    {
      v29 = W32GetUserSessionState(v27, v26);
      *(_BYTE *)(v29 + 15413) &= ~8u;
    }
  }
  if ( (unsigned int)IsRemoteConnection(v23) )
  {
    v32 = *(_WORD *)(UserSessionState + 13870);
    if ( (v3 & 1) != 0 )
    {
      v33 = v32 | 0x8000;
    }
    else
    {
      v33 = v32 & 0x7FFF;
    }
    *(_WORD *)(UserSessionState + 13870) = v33;
  }
  IoControl((v3 & 2 | 4u) >> 1, v30, v31);
}
