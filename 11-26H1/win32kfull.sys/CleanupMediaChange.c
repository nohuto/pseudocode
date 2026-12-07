/*
 * XREFs of CleanupMediaChange
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CleanupMediaChange(int a1, int a2, __int64 a3)
{
  _QWORD *UserSessionState; // rbx
  void *v4; // rcx
  void *v5; // rcx
  _QWORD **v6; // rdi
  int i; // esi
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  unsigned __int64 v10; // rdx
  int v11; // r8d

  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2, a3);
  v4 = (void *)UserSessionState[8913];
  if ( v4 )
  {
    ObfDereferenceObject(v4);
    UserSessionState[8913] = 0LL;
  }
  v5 = (void *)UserSessionState[8912];
  if ( v5 )
  {
    Win32FreePool(v5);
    UserSessionState[8912] = 0LL;
  }
  v6 = (_QWORD **)(UserSessionState + 8909);
  if ( UserSessionState[8909] )
  {
    for ( i = 0; ; ++i )
    {
      v8 = *v6;
      if ( *v6 == v6 )
      {
        break;
      }
      if ( (_QWORD **)v8[1] != v6 || (v9 = (_QWORD *)*v8, *(_QWORD **)(*v8 + 8LL) != v8) )
      {
        __fastfail(3u);
      }
      *v6 = v9;
      v9[1] = v6;
      Win32FreePool(v8);
    }
    if ( i > 0 )
    {
      v10 = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
            * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
          - UserSessionState[8911];
      if ( i > 10 )
      {
        if ( v10 <= 0x2710 )
        {
          return;
        }
        v11 = 165;
      }
      else
      {
        if ( v10 <= 0x2710 )
        {
          return;
        }
        v11 = 163;
      }
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, v11);
    }
  }
}
