/*
 * XREFs of NtUserGetCurrentInputMessageSource
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?_GetCurrentInputMessageSource@@YAHHPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSetLastError
 */

BOOL NtUserGetCurrentInputMessageSource(INPUT_MESSAGE_SOURCE *InputMessageSource)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int CurrentInputMessageSource; // ebx
  struct tagTHREADINFO *v5; // rax
  int v6; // eax
  __int64 CurrentProcessWow64Process; // rax
  struct tagINPUT_MESSAGE_SOURCE Source; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  Source = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(&v10, 1LL);
  if ( InputMessageSource )
  {
    CurrentInputMessageSource = _GetCurrentInputMessageSource(0, &Source);
    if ( CurrentInputMessageSource )
    {
      if ( Source.deviceType == 34
        || Source.deviceType == (IMDT_TOUCHPAD|IMDT_MOUSE)
        && (v5 = PtiCurrent(), v6 = IsTouchpadCapable((__int64)v5, 0LL), Source.deviceType = IMDT_TOUCHPAD, !v6) )
      {
        Source.deviceType = IMDT_MOUSE;
      }
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
      ProbeForWrite(InputMessageSource, 8uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
      RtlCopyVolatileMemory(InputMessageSource, &Source, 8uLL);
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
