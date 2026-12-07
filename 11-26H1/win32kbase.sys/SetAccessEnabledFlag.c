/*
 * XREFs of ?SetAccessEnabledFlag@@YAXXZ
 * Callers:
 *     ?SpiSetAccessTimeOut@@YAHKPEAXHHPEAH@Z
 *     ?SpiSetFilterKeys@@YAHKPEAXHHPEAH@Z
 *     ?SpiSetStickyKeys@@YAHKPEAXHHPEAH@Z
 *     ?SpiSetToggleKeys@@YAHKPEAXHHPEAH@Z
 *     ?xxxAccessTimeOutTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     xxxUpdatePerUserAccessPackSettings
 * Callees:
 *     <none>
 */

void __fastcall SetAccessEnabledFlag(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 UserSessionState; // rax
  __int64 v7; // rax

  v4 = *(unsigned int *)(W32GetUserSessionState(a1, a2, a3) + 21636);
  if ( (v4 & 1) != 0 )
  {
    goto LABEL_2;
  }
  v4 = *(unsigned int *)(W32GetUserSessionState(v4, v3, v5) + 21636);
  if ( (v4 & 4) != 0 )
  {
    goto LABEL_2;
  }
  v4 = *(unsigned int *)(W32GetUserSessionState(v4, v3, v5) + 21740);
  if ( (v4 & 1) != 0
    || (v4 = *(unsigned int *)(W32GetUserSessionState(v4, v3, v5) + 21740), (v4 & 4) != 0)
    || (v4 = *(unsigned int *)(W32GetUserSessionState(v4, v3, v5) + 22212), (v4 & 4) != 0)
    || (v4 = *(unsigned int *)(W32GetUserSessionState(v4, v3, v5) + 21748), (v4 & 1) != 0)
    || (v4 = *(unsigned int *)(W32GetUserSessionState(v4, v3, v5) + 21748), (v4 & 4) != 0)
    || (v4 = *(unsigned int *)(W32GetUserSessionState(v4, v3, v5) + 22084), (v4 & 1) != 0)
    || (v4 = *(unsigned int *)(W32GetUserSessionState(v4, v3, v5) + 22084), (v4 & 4) != 0)
    || (v4 = *(unsigned int *)(W32GetUserSessionState(v4, v3, v5) + 22116), (v4 & 1) != 0)
    || (*(_DWORD *)(W32GetUserSessionState(v4, v3, v5) + 68144) & 0x8000) != 0 )
  {
LABEL_2:
    UserSessionState = W32GetUserSessionState(v4, v3, v5);
    *(_DWORD *)(UserSessionState + 68144) |= 0x100u;
  }
  else
  {
    v7 = W32GetUserSessionState(v4, v3, v5);
    *(_DWORD *)(v7 + 68144) &= ~0x100u;
  }
}
