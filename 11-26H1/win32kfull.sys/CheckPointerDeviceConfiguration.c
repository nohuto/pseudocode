/*
 * XREFs of CheckPointerDeviceConfiguration
 * Callers:
 *     RawInputThread
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ReadTiltCalibrationData
 */

void CheckPointerDeviceConfiguration()
{
  int v0; // ebx
  int v1; // edx
  int v2; // ecx
  __int64 v3; // r8
  int v4; // ebx
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 UserSessionState; // rax
  unsigned __int64 *Lock; // rbx
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // rax
  int v17; // edx
  int v18; // ecx
  __int64 i; // rdi
  __int64 v20; // r8
  _DWORD *v21; // rsi
  __int64 v22; // rcx
  __int64 v23; // rbp
  UNICODE_STRING v24; // [rsp+20h] [rbp-18h] BYREF
  int v25; // [rsp+40h] [rbp+8h] BYREF

  v0 = *(_DWORD *)UPDWORDPointer(8224LL);
  *(_DWORD *)(W32GetUserSessionState(v2, v1, v3) + 324) = v0;
  v25 = 1;
  _GetPrecisionTouchPadConfiguration(0LL);
  AccessPTPEnabledStatus(0LL, 1LL, (__int64)&v25);
  v4 = v25;
  *(_DWORD *)(W32GetUserSessionState(v6, v5, v7) + 320) = v4;
  CPTPProcessor::EnvironmentChanged();
  UserSessionState = W32GetUserSessionState(v9, v8, v10);
  Lock = (unsigned __int64 *)CBaseInput::TmpGetLock(*(_QWORD *)(UserSessionState + 17880));
  W32AcquirePushLockSharedEx(Lock, 0);
  v16 = W32GetUserSessionState(v14, v13, v15);
  for ( i = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v16 + 17880)); i; i = *(_QWORD *)(i + 56) )
  {
    if ( *(_DWORD *)(i + 48) == 3 && (*(_DWORD *)(i + 168) & 0x1000) != 0 && !(unsigned int)IsPrecisionTouchPadEnabled() )
    {
      RIMRevokeConfigurationChange(i, 87LL);
      v21 = (_DWORD *)(i + 184);
    }
    else
    {
      v21 = (_DWORD *)(i + 184);
      if ( (*(_DWORD *)(i + 184) & 0x80u) != 0 )
      {
        v22 = *(_QWORD *)(i + 480);
        if ( *(_QWORD *)(v22 + 408) )
        {
          v24 = *(UNICODE_STRING *)(i + 192);
          ReadTiltCalibrationData(v22, &v24, v20);
        }
        else
        {
          PTPTelemetry::OnUserLogin();
        }
      }
    }
    if ( (*v21 & 0x80u) != 0 && *(_DWORD *)(*(_QWORD *)(i + 480) + 24LL) == 7 )
    {
      v23 = W32GetUserSessionState(v18, v17, v20);
      if ( (*v21 & 0x400) != 0 )
      {
        RIMConfigureDeviceFeedback(i);
      }
      if ( (*v21 & 0x800) != 0 )
      {
        RIMConfigureTouchpadClickForceSensitivity(i, *(unsigned int *)(v23 + 17832));
      }
    }
  }
  W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)Lock, 0);
}
