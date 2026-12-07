/*
 * XREFs of EtwUnregisterTraceGuids
 * Callers:
 *     <none>
 * Callees:
 *     EtwNotificationUnregister
 *     RtlFreeHeap_0
 *     RtlSetLastWin32Error
 */

__int64 __fastcall EtwUnregisterTraceGuids(REGHANDLE a1)
{
  LONG v1; // eax
  unsigned __int32 v2; // ebx
  PVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  v1 = EtwNotificationUnregister(a1, &Context);
  v2 = v1;
  if ( v1 )
  {
    RtlSetLastWin32Error(v1);
  }
  else
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Context);
  }
  return v2;
}
