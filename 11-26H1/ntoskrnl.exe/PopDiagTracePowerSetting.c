/*
 * XREFs of PopDiagTracePowerSetting
 * Callers:
 *     PopRundownPowerSettings
 *     PopTracePowerSettingChange
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

char __fastcall PopDiagTracePowerSetting(char a1, ULONGLONG a2, int a3, __int64 a4)
{
  const EVENT_DESCRIPTOR *v4; // rax
  const EVENT_DESCRIPTOR *v6; // rbx
  int v9; // [rsp+30h] [rbp-29h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-19h] BYREF
  int *v11; // [rsp+50h] [rbp-9h]
  __int64 v12; // [rsp+58h] [rbp-1h]
  __int64 v13; // [rsp+60h] [rbp+7h]
  int v14; // [rsp+68h] [rbp+Fh]
  int v15; // [rsp+6Ch] [rbp+13h]
  int *v16; // [rsp+70h] [rbp+17h]
  __int64 v17; // [rsp+78h] [rbp+1Fh]
  int v18; // [rsp+D0h] [rbp+77h] BYREF

  v18 = a3;
  v9 = 0;
  v4 = &POP_ETW_EVENT_POWER_SETTING_CHANGE;
  v6 = (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_POWER_SETTING_RUNDOWN;
  if ( !a1 )
  {
    v6 = &POP_ETW_EVENT_POWER_SETTING_CHANGE;
  }
  if ( PopDiagHandleRegistered )
  {
    LOBYTE(v4) = EtwEventEnabled(PopDiagHandle, v6);
    if ( (_BYTE)v4 )
    {
      v11 = &v18;
      v14 = v18;
      v9 = 0;
      v16 = &v9;
      UserData.Ptr = a2;
      *(_QWORD *)&UserData.Size = 16LL;
      v12 = 4LL;
      v13 = a4;
      v15 = 0;
      v17 = 4LL;
      LOBYTE(v4) = EtwWrite(PopDiagHandle, v6, 0LL, 4u, &UserData);
    }
  }
  return (char)v4;
}
