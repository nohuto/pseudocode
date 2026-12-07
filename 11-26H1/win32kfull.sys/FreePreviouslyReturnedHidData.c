/*
 * XREFs of ?FreePreviouslyReturnedHidData@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?FreeSavedMessageInfoHandles@@YAXPEAUtagTHREADINFO@@@Z
 * Callees:
 *     FreeHidData
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall FreePreviouslyReturnedHidData(struct tagTHREADINFO *a1)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)a1 + 142);
  if ( v2 )
  {
    *((_QWORD *)a1 + 142) = 0LL;
    if ( a1 == *(struct tagTHREADINFO **)(v2 + 16) )
    {
      FreeHidData(v2);
    }
    else
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2879);
    }
  }
}
