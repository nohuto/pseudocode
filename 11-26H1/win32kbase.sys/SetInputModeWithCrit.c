/*
 * XREFs of ?SetInputModeWithCrit@@YAXW4_WIN32K_INPUT_MODE@@@Z
 * Callers:
 *     ?SetInputMode@@YAXW4_WIN32K_INPUT_MODE@@@Z
 *     PowerConnectionEvent
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_POWERTRANSITIONSSTATE@@@?$DomainShared@$$V@@QEAA@XZ
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMSetSystemInputMode
 */

NTSTATUS __fastcall SetInputModeWithCrit(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 UserSessionState; // rdi
  __int64 v6; // r8
  __int64 v7; // rdx
  PERESOURCE *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  volatile signed __int32 *v11; // rcx
  __int64 v12; // r8
  __int64 InputBuffer; // [rsp+38h] [rbp-50h] BYREF
  int v15; // [rsp+40h] [rbp-48h]
  PERESOURCE *v16; // [rsp+48h] [rbp-40h] BYREF
  char v17; // [rsp+70h] [rbp-18h]

  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  if ( !*(_BYTE *)(UserSessionState + 520) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1602);
  }
  DomainShared<>::DomainExclusive<DLT_POWERTRANSITIONSSTATE>::ObjectLock<>::ObjectLock<>((__int64)&v16, v4, v6);
  *(_DWORD *)(UserSessionState + 2772) = v3 == 2;
  *(_DWORD *)(UserSessionState + 2768) = v3 == 1;
  if ( v17 )
  {
    v8 = v16;
    if ( v16 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(*v16);
    }
  }
  v11 = *(volatile signed __int32 **)(W32GetUserSessionState(v8, v7, v9) + 21040);
  if ( v3 == 2 )
  {
    _InterlockedOr(v11, 0x4000u);
    goto LABEL_8;
  }
  _InterlockedAnd(v11, 0xFFFFBFFF);
  if ( v3 != 1 )
  {
LABEL_8:
    _InterlockedAnd(*(volatile signed __int32 **)(W32GetUserSessionState(v11, v10, v12) + 21040), 0xFFFFDFFF);
    goto LABEL_9;
  }
  _InterlockedOr(*(volatile signed __int32 **)(W32GetUserSessionState(v11, v10, v12) + 21040), 0x2000u);
LABEL_9:
  RIMSetSystemInputMode(v3);
  InputBuffer = 28LL;
  if ( v3 )
  {
    v15 = (v3 != 1) + 1;
  }
  else
  {
    v15 = 0;
  }
  return ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0xCu, 0LL, 0);
}
