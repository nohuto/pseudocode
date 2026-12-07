/*
 * XREFs of WdipSemWriteTimeoutEvent
 * Callers:
 *     WdipSemLogTimeoutInformation
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

NTSTATUS __fastcall WdipSemWriteTimeoutEvent(ULONGLONG a1, __int16 a2, const GUID *a3)
{
  REGHANDLE v4; // rdi
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-38h] BYREF
  __int16 *v7; // [rsp+40h] [rbp-28h]
  __int64 v8; // [rsp+48h] [rbp-20h]
  __int16 v9; // [rsp+78h] [rbp+10h] BYREF

  v9 = a2;
  if ( !a1 || !a3 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = WdipSemRegHandle;
  UserData.Ptr = a1;
  *(_QWORD *)&UserData.Size = 16LL;
  v7 = &v9;
  v8 = 2LL;
  if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_SCENARIO_TIMEOUT) )
  {
    return EtwWrite(v4, &WDI_SEM_EVENT_SCENARIO_TIMEOUT, a3, 2u, &UserData);
  }
  else
  {
    return STATUS_INVALID_HANDLE;
  }
}
