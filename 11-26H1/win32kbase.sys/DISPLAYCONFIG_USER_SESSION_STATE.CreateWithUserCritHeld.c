/*
 * XREFs of ?CreateWithUserCritHeld@DISPLAYCONFIG_USER_SESSION_STATE@@SA?AV1@XZ
 * Callers:
 *     NtUserGetDisplayConfigBufferSizes
 *     NtUserQueryDisplayConfig
 * Callees:
 *     UserRemoteConnectedSessionUsingWddm
 */

__int64 __fastcall DISPLAYCONFIG_USER_SESSION_STATE::CreateWithUserCritHeld(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  char v7; // bl
  bool v8; // zf
  char v9; // al
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  char v13; // al
  __int64 v14; // rax
  __int64 v15; // rdx
  _DWORD *v16; // rcx
  __int64 i; // rdx
  __int64 result; // rax
  __int64 UserSessionState; // rax

  v7 = 1;
  if ( !*(_WORD *)(W32GetUserSessionState(a1, a2, a3) + 70120)
    || (v8 = (unsigned int)UserRemoteConnectedSessionUsingWddm(v5, v4, v6) == 0, v9 = 0, !v8) )
  {
    v9 = 1;
  }
  *(_BYTE *)a1 = v9;
  if ( !*(_WORD *)(W32GetUserSessionState(v5, v4, v6) + 70120)
    || (UserSessionState = W32GetUserSessionState(v11, v10, v12),
        v11 = 0xFFFFLL,
        *(_WORD *)(UserSessionState + 70120) == 0xFFFF)
    || (v8 = *(_DWORD *)(W32GetUserSessionState(0xFFFFLL, v10, v12) + 70072) == 0, v13 = 1, v8) )
  {
    v13 = 0;
  }
  *(_BYTE *)(a1 + 1) = v13;
  v14 = W32GetUserSessionState(v11, v10, v12);
  v15 = *(_QWORD *)(v14 + 58144);
  v16 = (_DWORD *)(v15 + 4);
  if ( !*(_BYTE *)(v15 + 8) )
  {
    v16 = *(_DWORD **)(v14 + 58144);
  }
  *(_DWORD *)(a1 + 4) = *v16;
  for ( i = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v16) + 88) + 1184LL); i; i = *(_QWORD *)(i + 128) )
  {
    if ( (*(_DWORD *)(i + 160) & 0x800000) != 0 )
    {
      goto LABEL_11;
    }
  }
  v7 = 0;
LABEL_11:
  result = a1;
  *(_BYTE *)(a1 + 8) = v7;
  return result;
}
