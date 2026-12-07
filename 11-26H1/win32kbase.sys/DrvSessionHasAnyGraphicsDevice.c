/*
 * XREFs of DrvSessionHasAnyGraphicsDevice
 * Callers:
 *     <none>
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     UserIsConsoleConnection
 *     UserIsDisconnectConnection
 */

__int64 DrvSessionHasAnyGraphicsDevice()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  unsigned int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx

  v3 = 1;
  if ( !(unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8503;
  }
  if ( !UserIsDisconnectConnection(v1, v0, v2) )
  {
    v5 = *(_QWORD *)(W32GetSessionState(v4) + 88);
    v9 = *(_QWORD *)((UserIsConsoleConnection(v7, v6, v8) ? 8 : 0) + v5 + 1272);
    if ( !v9 || (*(_DWORD *)(v9 + 160) & 0x2000000) != 0 && !*(_QWORD *)(v9 + 128) )
    {
      return 0;
    }
  }
  return v3;
}
