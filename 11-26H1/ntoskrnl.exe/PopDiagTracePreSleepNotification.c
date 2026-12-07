/*
 * XREFs of PopDiagTracePreSleepNotification
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     __security_check_cookie
 *     EtwWrite
 *     Feature_2643880248__private_IsEnabledDeviceUsageNoInline
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 *     SshSessionManagerTracePreSleepNotification
 */

__int64 __fastcall PopDiagTracePreSleepNotification(int a1, int a2, int a3, int a4, char a5, __int64 a6, __int64 a7)
{
  __int64 v8; // r14
  __int64 v9; // r12
  char v10; // si
  char v11; // di
  char v12; // bl
  int v14; // [rsp+50h] [rbp-71h] BYREF
  int v15; // [rsp+58h] [rbp-69h] BYREF
  int v16; // [rsp+60h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-51h] BYREF
  int *v18; // [rsp+80h] [rbp-41h]
  __int64 v19; // [rsp+88h] [rbp-39h]
  int *v20; // [rsp+90h] [rbp-31h]
  __int64 v21; // [rsp+98h] [rbp-29h]
  int *v22; // [rsp+A0h] [rbp-21h]
  __int64 v23; // [rsp+A8h] [rbp-19h]
  char *v24; // [rsp+B0h] [rbp-11h]
  __int64 v25; // [rsp+B8h] [rbp-9h]
  int v26; // [rsp+128h] [rbp+67h] BYREF

  v26 = a4;
  v8 = a6;
  v9 = a7;
  v16 = a1;
  v15 = a2;
  v14 = 0;
  if ( PopDiagHandleRegistered )
  {
    UserData.Ptr = (ULONGLONG)&v16;
    v14 = a3;
    v18 = &v15;
    *(_QWORD *)&UserData.Size = 4LL;
    v20 = &v14;
    v19 = 4LL;
    v22 = &v26;
    v24 = &a5;
    v21 = 4LL;
    v23 = 4LL;
    v25 = 4LL;
    EtwWrite(PopDiagHandle, &POP_ETW_EVENT_PRESLEEP_NOTIFICATION3, 0LL, 5u, &UserData);
  }
  if ( !(unsigned int)Feature_2643880248__private_IsEnabledDeviceUsageNoInline() )
  {
    PopAcquirePolicyLock();
  }
  v10 = PopLidOpened != 0;
  if ( PopConsoleExternalDisplayConnected )
  {
    v11 = 1;
    v12 = PopUsb4DisplayPresent != 0 ? 3 : 1;
  }
  else if ( PopUsb4DisplayPresent )
  {
    v11 = 1;
    v12 = 2;
  }
  else
  {
    v11 = 0;
    v12 = 0;
  }
  if ( !(unsigned int)Feature_2643880248__private_IsEnabledDeviceUsageNoInline() )
  {
    PopReleasePolicyLock();
  }
  return SshSessionManagerTracePreSleepNotification(
           v16,
           v15,
           a3,
           *(_DWORD *)(v8 + 12),
           *(_DWORD *)(v8 + 8),
           v10,
           v9,
           v11,
           v12);
}
