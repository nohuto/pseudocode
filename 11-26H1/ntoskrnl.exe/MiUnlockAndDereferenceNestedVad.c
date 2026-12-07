/*
 * XREFs of MiUnlockAndDereferenceNestedVad
 * Callers:
 *     MiHandleInsertedDataVad
 *     MiReserveUserMemoryFinishVad
 * Callees:
 *     ExFreePoolWithTag
 *     Feature_2227935547__private_IsEnabledNoReportingNoInline
 *     MiDereferenceVad
 *     MiUnlockNestedVad
 */

void __fastcall MiUnlockAndDereferenceNestedVad(ULONG_PTR BugCheckParameter2)
{
  int v2; // edi

  if ( (unsigned int)Feature_2227935547__private_IsEnabledNoReportingNoInline() )
  {
    MiUnlockNestedVad(BugCheckParameter2);
    v2 = MiDereferenceVad(BugCheckParameter2);
  }
  else
  {
    v2 = MiDereferenceVad(BugCheckParameter2);
    MiUnlockNestedVad(BugCheckParameter2);
  }
  if ( v2 )
  {
    ExFreePoolWithTag((PVOID)BugCheckParameter2, 0);
  }
}
