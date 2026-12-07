/*
 * XREFs of ?DeviceAcceleratorInitialize@@YAJXZ
 * Callers:
 *     InputInitialize
 * Callees:
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall DeviceAcceleratorInitialize(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 UserSessionState; // rdi
  unsigned int i; // ebx
  unsigned int v5; // ebp
  int (*v6)(void); // rax
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(_QWORD); // rax
  __int64 v9; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  for ( i = 0; i < 2; ++i )
  {
    v5 = 10;
    v6 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v2) + 48) + 6416LL);
    if ( v6 && v6() >= 0 )
    {
      v8 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7) + 48) + 6424LL);
      if ( v8 )
      {
        v5 = v8(i);
      }
      else
      {
        v5 = 0;
      }
    }
    if ( *(_DWORD *)(UserSessionState + 24LL * i + 17384) != i )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 32);
    }
    if ( *(_QWORD *)(UserSessionState + 24LL * i + 17376) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 33);
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD))(UserSessionState + 24LL * i + 17368))(v5);
    *(_QWORD *)(UserSessionState + 24LL * i + 17376) = v9;
    if ( !v9 )
    {
      return 3221225473LL;
    }
  }
  return 0LL;
}
