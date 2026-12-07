/*
 * XREFs of DrvChangeD3RequestsState
 * Callers:
 *     PowerOnMonitor
 * Callees:
 *     _guard_dispatch_icall
 *     UserIsRemoteConnection
 */

__int64 __fastcall DrvChangeD3RequestsState(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // di
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 i; // rbx
  __int64 DxgkWin32kInterface; // rax
  __int64 v9; // rdx

  v3 = a1;
  if ( !UserIsRemoteConnection(a1, a2, a3) )
  {
    for ( i = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v4) + 88) + 1184LL); i; i = *(_QWORD *)(i + 128) )
    {
      if ( (*(_DWORD *)(i + 160) & 0x800000) != 0 )
      {
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v5);
        LOBYTE(v9) = v3;
        (*(void (__fastcall **)(_QWORD, __int64))(DxgkWin32kInterface + 664))(*(_QWORD *)(i + 232), v9);
      }
    }
  }
  return 0LL;
}
