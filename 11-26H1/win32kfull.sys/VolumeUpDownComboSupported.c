/*
 * XREFs of ?VolumeUpDownComboSupported@@YA_NXZ
 * Callers:
 *     ?xxxHandleVolumeUpDownCombo@@YAXXZ
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

char __fastcall VolumeUpDownComboSupported(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 UserSessionState; // rax
  unsigned __int64 *Lock; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  bool v8; // zf
  unsigned int v9; // ecx

  if ( gPlatformRole != PlatformRoleSlate )
  {
    return 0;
  }
  v2 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  Lock = (unsigned __int64 *)CBaseInput::TmpGetLock(*(_QWORD *)(UserSessionState + 17880));
  W32AcquirePushLockSharedEx(Lock, 0);
  v7 = **(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v6, v5) + 17880) + 1240LL);
  if ( v7 )
  {
    do
    {
      v8 = *(_DWORD *)(v7 + 48) == 1;
      v9 = v2 + 1;
      v7 = *(_QWORD *)(v7 + 56);
      if ( !v8 )
      {
        v9 = v2;
      }
      v2 = v9;
    }
    while ( v7 );
    if ( v9 > 1 )
    {
      W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)Lock, 0);
      return 0;
    }
  }
  W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)Lock, 0);
  return 1;
}
