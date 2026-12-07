/*
 * XREFs of _anonymous_namespace_::ScrubDelegatedWindow_tagBWND___
 * Callers:
 *     ?ScrubDelegateThreadWindows@DelegationAPI@@YAXPEAUtagTHREADINFO@@@Z
 *     CleanupInputDelegation
 * Callees:
 *     _anonymous_namespace_::ScrubDelegateThread
 *     ClearDelegationCapture
 *     IsClearDelegationCaptureSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall anonymous_namespace_::ScrubDelegatedWindow_tagBWND___(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  if ( !v1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 39);
    return 0;
  }
  v4 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = 0;
  --*(_DWORD *)(v4 + 1528);
  --*(_DWORD *)(v1 + 1528);
  if ( (int)IsClearDelegationCaptureSupported(0xFFFFFFFFLL) >= 0 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 464LL);
    if ( *(_QWORD *)(v5 + 160) == a1 )
    {
      ClearDelegationCapture(v5);
    }
  }
  if ( *(_DWORD *)(v1 + 1528) )
  {
    return 0;
  }
  anonymous_namespace_::ScrubDelegateThread(v1);
  return 1;
}
