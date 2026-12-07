/*
 * XREFs of ?VolumeUpDownComboSupported@@YA_NXZ
 * Callers:
 *     ?xxxHandleVolumeUpDownCombo@@YAXXZ
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

char __fastcall VolumeUpDownComboSupported(int a1, int a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 UserSessionState; // rax
  unsigned __int64 *Lock; // rbx
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rdx
  bool v10; // zf
  unsigned int v11; // ecx

  if ( gPlatformRole != PlatformRoleSlate )
  {
    return 0;
  }
  v3 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  Lock = (unsigned __int64 *)CBaseInput::TmpGetLock(*(_QWORD *)(UserSessionState + 17880));
  W32AcquirePushLockSharedEx(Lock, 0);
  v9 = **(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 17880) + 1240LL);
  if ( v9 )
  {
    do
    {
      v10 = *(_DWORD *)(v9 + 48) == 1;
      v11 = v3 + 1;
      v9 = *(_QWORD *)(v9 + 56);
      if ( !v10 )
      {
        v11 = v3;
      }
      v3 = v11;
    }
    while ( v9 );
    if ( v11 > 1 )
    {
      W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)Lock, 0);
      return 0;
    }
  }
  W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)Lock, 0);
  return 1;
}
