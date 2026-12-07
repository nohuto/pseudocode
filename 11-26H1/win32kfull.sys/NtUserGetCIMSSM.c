/*
 * XREFs of NtUserGetCIMSSM
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?_GetCurrentInputMessageSource@@YAHHPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetCIMSSM(volatile void *Destination)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int CurrentInputMessageSource; // ebx
  INPUT_MESSAGE_DEVICE_TYPE deviceType; // edx
  __int64 CurrentProcessWow64Process; // rax
  struct tagINPUT_MESSAGE_SOURCE Source; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  Source = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(&v9, 1LL);
  if ( Destination && (unsigned int)_GetCurrentInputMessageSource(0, &Source) && !*(_QWORD *)&Source )
  {
    CurrentInputMessageSource = _GetCurrentInputMessageSource(1, &Source);
    if ( CurrentInputMessageSource )
    {
      deviceType = Source.deviceType;
      if ( ((Source.deviceType - 18) & 0xFFFFFFEF) == 0 )
      {
        deviceType = IMDT_MOUSE;
      }
      Source.deviceType = deviceType;
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
      ProbeForWrite(Destination, 8uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
      RtlCopyVolatileMemory(Destination, &Source, 8uLL);
    }
  }
  else
  {
    UserSetLastError(87);
    CurrentInputMessageSource = 0;
  }
  UserSessionSwitchLeaveCrit(v3, v2);
  return CurrentInputMessageSource;
}
