/*
 * XREFs of EtwWriteEndScenario
 * Callers:
 *     PnpCompleteSystemStartProcess
 *     PopDiagTracePowerTransitionEnd
 *     PopGracefulShutdown
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwGetProviderIdFromHandle
 *     EtwWrite
 *     WdipSemDisableScenario
 */

NTSTATUS __fastcall EtwWriteEndScenario(
        ULONG_PTR *RegHandle,
        PCEVENT_DESCRIPTOR EventDescriptor,
        GUID *ActivityId,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  NTSTATUS result; // eax
  __int128 v10; // [rsp+30h] [rbp-58h] BYREF

  v10 = 0LL;
  if ( !EventDescriptor || !ActivityId )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !EtwEventEnabled((REGHANDLE)RegHandle, EventDescriptor) )
  {
    return STATUS_INVALID_HANDLE;
  }
  result = EtwGetProviderIdFromHandle(RegHandle, 0, &v10);
  if ( result >= 0 )
  {
    if ( ActivityId->Data1
      || ActivityId->Data2
      || ActivityId->Data3
      || ActivityId->Data4[0]
      || ActivityId->Data4[1]
      || ActivityId->Data4[2]
      || ActivityId->Data4[3]
      || ActivityId->Data4[4]
      || ActivityId->Data4[5]
      || ActivityId->Data4[6]
      || ActivityId->Data4[7] )
    {
      if ( WdipSemEnabled )
      {
        WdipSemDisableScenario(&v10, EventDescriptor->Id, ActivityId);
      }
    }
    return EtwWrite((REGHANDLE)RegHandle, EventDescriptor, ActivityId, UserDataCount, UserData);
  }
  return result;
}
