/*
 * XREFs of _anonymous_namespace_::ScrubDelegatedWindow_tagWND___
 * Callers:
 *     ?ScrubDelegateThreadWindows@DelegationAPI@@YAXPEAUtagTHREADINFO@@@Z
 *     CleanupInputDelegation
 * Callees:
 *     _anonymous_namespace_::ScrubDelegateThread
 *     ClearDelegationCapture
 *     IsClearDelegationCaptureSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall anonymous_namespace_::ScrubDelegatedWindow_tagWND___(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax
  __int64 v4; // rcx

  v1 = *(_QWORD *)(a1 + 264);
  if ( v1 )
  {
    v3 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 264) = 0LL;
    *(_DWORD *)(a1 + 260) = 0;
    --*(_DWORD *)(v3 + 1528);
    --*(_DWORD *)(v1 + 1528);
    if ( (int)IsClearDelegationCaptureSupported(0xFFFFFFFFLL) >= 0 )
    {
      v4 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 464LL);
      if ( *(_QWORD *)(v4 + 160) == a1 )
      {
        ClearDelegationCapture(v4);
      }
    }
    if ( !*(_DWORD *)(v1 + 1528) )
    {
      anonymous_namespace_::ScrubDelegateThread(v1);
      return 1;
    }
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 39);
  }
  return 0;
}
