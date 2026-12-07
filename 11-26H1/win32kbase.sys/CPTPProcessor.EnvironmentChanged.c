/*
 * XREFs of ?EnvironmentChanged@CPTPProcessor@@SAXXZ
 * Callers:
 *     RIMSetExtendedPointerDeviceProperty
 *     UpdateTPCurrentActiveState
 * Callees:
 *     CBaseInput::ForEachDevice__lambda_af0f51c40a51d89eadb224966593ace4___
 */

void __fastcall CPTPProcessor::EnvironmentChanged(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 17880) )
  {
    if ( *(_BYTE *)(W32GetUserSessionState(v3, v2) + 3072) )
    {
      v6 = *(unsigned __int64 **)(*(_QWORD *)(W32GetUserSessionState(v5, v4) + 17880) + 1232LL);
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v6, 0);
      UserSessionState = W32GetUserSessionState(v8, v7);
      CBaseInput::ForEachDevice__lambda_af0f51c40a51d89eadb224966593ace4___(*(_QWORD *)(UserSessionState + 17880));
      ExReleasePushLockSharedEx(v6, 0);
      KeLeaveCriticalRegion();
    }
  }
}
