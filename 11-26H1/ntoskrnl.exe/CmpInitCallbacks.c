/*
 * XREFs of CmpInitCallbacks
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     CmInitializeProcessorCallbacks
 *     ExInitializeSystemLookasideList
 *     RtlInitUnicodeString
 *     RtlRaiseStatus
 */

__int64 CmpInitCallbacks()
{
  __int64 result; // rax
  __int64 i; // rbx

  CmpCallBackCount = 0;
  qword_140EFC768 = (__int64)&CallbackListHead;
  CallbackListHead = (__int64)&CallbackListHead;
  CmpCallbackListLock = 0LL;
  CmpContextListLock = 0LL;
  CallbackListDeleteEvent = 0LL;
  RtlInitUnicodeString(&CmLegacyAltitude, L"425000");
  CmpCallbackCookie = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( ((unsigned __int8)&CmpCallbackContextSList & 0xF) != 0 )
  {
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  CmpCallbackContextSList = 0LL;
  ExInitializeSystemLookasideList((__int64)&CmpCallbackContextLookasideList, 1, 48, 1768115523, 64);
  result = (unsigned int)KeNumberProcessors_0;
  for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
  {
    CmInitializeProcessorCallbacks(KiProcessorBlock[i]);
    result = (unsigned int)KeNumberProcessors_0;
  }
  return result;
}
