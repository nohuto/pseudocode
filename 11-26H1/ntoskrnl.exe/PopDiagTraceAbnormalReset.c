/*
 * XREFs of PopDiagTraceAbnormalReset
 * Callers:
 *     PoInitSystem
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     Feature_WerOfflineDumpTriggerAlways__private_IsEnabledDeviceUsageNoInline
 *     PopReadRegKeyValue
 *     ZwUpdateWnfStateData
 */

char __fastcall PopDiagTraceAbnormalReset(int a1)
{
  int IsEnabledDeviceUsageNoInline; // eax
  _WNF_STATE_NAME StateName; // [rsp+40h] [rbp-28h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-20h] BYREF
  int v5; // [rsp+70h] [rbp+8h] BYREF

  v5 = a1;
  IsEnabledDeviceUsageNoInline = Feature_WerOfflineDumpTriggerAlways__private_IsEnabledDeviceUsageNoInline();
  if ( !IsEnabledDeviceUsageNoInline )
  {
    if ( (_DWORD)PoOffCrashConfigTable )
    {
      if ( DWORD1(PoOffCrashConfigTable) )
      {
        if ( DWORD2(PoOffCrashConfigTable) )
        {
          StateName.Data[0] = 0;
          LOBYTE(IsEnabledDeviceUsageNoInline) = PopReadRegKeyValue(
                                                   L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CrashControl",
                                                   L"EnableOfflineDumps",
                                                   4uLL,
                                                   4,
                                                   &StateName);
          if ( StateName.Data[0] )
          {
            StateName = (_WNF_STATE_NAME)0x41940B3AA3BC2075LL;
            LOBYTE(IsEnabledDeviceUsageNoInline) = ZwUpdateWnfStateData(&StateName, 0LL, 0, 0LL, 0LL, 0, 0);
          }
        }
      }
    }
  }
  if ( PopDiagHandleRegistered )
  {
    LOBYTE(IsEnabledDeviceUsageNoInline) = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_ABNORMAL_RESET);
    if ( (_BYTE)IsEnabledDeviceUsageNoInline )
    {
      UserData.Ptr = (ULONGLONG)&v5;
      *(_QWORD *)&UserData.Size = 4LL;
      LOBYTE(IsEnabledDeviceUsageNoInline) = EtwWriteEx(
                                               PopDiagHandle,
                                               &POP_ETW_EVENT_ABNORMAL_RESET,
                                               0LL,
                                               0,
                                               0LL,
                                               0LL,
                                               1u,
                                               &UserData);
    }
  }
  return IsEnabledDeviceUsageNoInline;
}
