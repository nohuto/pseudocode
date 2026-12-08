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
  __int64 v1; // rdx
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  unsigned __int64 *Lock; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 i; // rdi
  _DWORD *v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // rbp
  UNICODE_STRING v19; // [rsp+20h] [rbp-18h] BYREF
  int v20; // [rsp+40h] [rbp+8h] BYREF

  v0 = *(_DWORD *)UPDWORDPointer(8224LL);
  *(_DWORD *)(W32GetUserSessionState(v2, v1) + 324) = v0;
  v20 = 1;
  _GetPrecisionTouchPadConfiguration(0LL);
  AccessPTPEnabledStatus(0LL, 1LL, (__int64)&v20);
  v3 = v20;
  *(_DWORD *)(W32GetUserSessionState(v5, v4) + 320) = v3;
  CPTPProcessor::EnvironmentChanged();
  UserSessionState = W32GetUserSessionState(v7, v6);
  Lock = (unsigned __int64 *)CBaseInput::TmpGetLock(*(_QWORD *)(UserSessionState + 17880));
  W32AcquirePushLockSharedEx(Lock, 0);
  v12 = W32GetUserSessionState(v11, v10);
  for ( i = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v12 + 17880)); i; i = *(_QWORD *)(i + 56) )
  {
    if ( *(_DWORD *)(i + 48) == 3 && (*(_DWORD *)(i + 168) & 0x1000) != 0 && !(unsigned int)IsPrecisionTouchPadEnabled() )
    {
      RIMRevokeConfigurationChange(i, 87LL);
      v16 = (_DWORD *)(i + 184);
    }
    else
    {
      v16 = (_DWORD *)(i + 184);
      if ( (*(_DWORD *)(i + 184) & 0x80u) != 0 )
      {
        v17 = *(_QWORD *)(i + 480);
        if ( *(_QWORD *)(v17 + 408) )
        {
          v19 = *(UNICODE_STRING *)(i + 192);
          ReadTiltCalibrationData(v17, &v19);
        }
        else
        {
          PTPTelemetry::OnUserLogin();
        }
      }
    }
    if ( (*v16 & 0x80u) != 0 && *(_DWORD *)(*(_QWORD *)(i + 480) + 24LL) == 7 )
    {
      v18 = W32GetUserSessionState(v14, v13);
      if ( (*v16 & 0x400) != 0 )
      {
        RIMConfigureDeviceFeedback(i);
      }
      if ( (*v16 & 0x800) != 0 )
      {
        RIMConfigureTouchpadClickForceSensitivity(i, *(unsigned int *)(v18 + 17832));
      }
    }
  }
  W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)Lock, 0);
}
