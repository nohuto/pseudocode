/*
 * XREFs of DrvCleanupRemoteGraphicsDevices
 * Callers:
 *     ?PnpNotifyForRemoteSession@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     _guard_dispatch_icall
 */

__int64 DrvCleanupRemoteGraphicsDevices()
{
  __int64 v0; // rcx
  __int64 result; // rax
  __int64 v2; // rcx
  __int64 i; // rbx
  __int64 DxgkWin32kInterface; // rax

  if ( !(unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10313;
  }
  result = W32GetSessionState(v0);
  v2 = *(_QWORD *)(result + 88);
  for ( i = *(_QWORD *)(v2 + 1272); i; i = *(_QWORD *)(i + 128) )
  {
    if ( (*(_DWORD *)(i + 160) & 0x4000000) != 0 )
    {
      if ( *(_QWORD *)(i + 296) )
      {
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v2);
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(DxgkWin32kInterface + 400))(
          *(_QWORD *)(i + 272),
          0LL,
          *(_QWORD *)(i + 280));
        result = 0LL;
        *(_QWORD *)(i + 272) = 0LL;
        *(_QWORD *)(i + 288) = 0LL;
        *(_QWORD *)(i + 296) = 0LL;
      }
    }
  }
  return result;
}
