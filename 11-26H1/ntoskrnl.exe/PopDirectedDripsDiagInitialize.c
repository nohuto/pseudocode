/*
 * XREFs of PopDirectedDripsDiagInitialize
 * Callers:
 *     PopDirectedDripsInitializePhase0
 *     PopDirectedDripsInitializePhase3
 * Callees:
 *     memset_0
 *     RtlInitUnicodeString
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

void __fastcall PopDirectedDripsDiagInitialize(int a1)
{
  if ( a1 )
  {
    if ( a1 == 3 )
    {
      PopDirectedDripsDiagTraceHandleRegistered = (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
                                                         (__int64)&dword_140FD7920,
                                                         0LL,
                                                         0LL) >= 0;
    }
  }
  else
  {
    RtlInitUnicodeString(&PopDirectedDripsDiagEmptyString, &word_140D1ADA0);
    PopDirectedDripsDiagLock = 0LL;
    memset_0(&PopDirectedDripsDiagSessionContext, 0, 0x250uLL);
    qword_140F0BD68 = (__int64)&PopDirectedDripsDiagSessionContext;
    qword_140F0BD78 = (__int64)&qword_140F0BD70;
    qword_140F0BD70 = &qword_140F0BD70;
    PopDirectedDripsDiagSessionContext = &PopDirectedDripsDiagSessionContext;
    qword_140F0BD90 = 0LL;
    dword_140F0BFA0 = 1;
    dword_140F0BFA4 = 1;
  }
}
