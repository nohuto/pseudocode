/*
 * XREFs of StartAndWaitForDesiredService
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z
 * Callees:
 *     WaitForDesiredService
 *     WPP_SF_
 *     WPP_SF_d
 */

ULONG __fastcall StartAndWaitForDesiredService(LPCWSTR lpServiceName, DWORD a2)
{
  int v5; // eax
  int v6; // ebx
  DWORD LastError; // eax
  HANDLE TokenHandle; // [rsp+40h] [rbp+18h] BYREF

  TokenHandle = 0LL;
  if ( !NtCurrentTeb()->IsImpersonating )
  {
    return WaitForDesiredService(lpServiceName, a2, 1);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
  }
  v5 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, &TokenHandle);
  if ( v5 < 0 )
  {
    return RtlNtStatusToDosError(v5);
  }
  RevertToSelf();
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
  }
  v6 = WaitForDesiredService(lpServiceName, a2, 1);
  if ( !SetThreadToken(0LL, TokenHandle) )
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids, LastError);
    }
  }
  CloseHandle(TokenHandle);
  return v6;
}
