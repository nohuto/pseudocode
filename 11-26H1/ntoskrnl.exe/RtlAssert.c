/*
 * XREFs of RtlAssert
 * Callers:
 *     KseDriverUnloadImage
 *     KsepEngineInitialize
 *     KsepEngineReadFlags
 *     KsepGetShimCallbacksForDriver
 *     KsepRegistryCreateKey
 *     KsepRegistryOpenKey
 *     KsepRegistryQueryDWORD
 *     KsepRegistryQuerySZ
 *     KsepRegistryQueryValue
 *     KsepStringConcatenate
 *     KsepStringDuplicate
 *     KsepStringDuplicateUnicode
 *     KsepStringFree
 *     KsepStringSplitMultiString
 *     KsepStringTransform
 *     KseShimDatabaseBootInitialize
 *     KseShimDatabaseClose
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     DbgPrompt
 *     RtlCaptureContext
 *     RtlpTerminateCurrentProcess
 *     ZwTerminateThread
 */

void __stdcall RtlAssert(PVOID VoidFailedAssertion, PVOID VoidFileName, ULONG LineNumber, PSTR MutableMessage)
{
  bool v8; // zf
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  CHAR Response[16]; // [rsp+40h] [rbp-518h] BYREF
  _CONTEXT ContextRecord; // [rsp+50h] [rbp-508h] BYREF

  RtlCaptureContext(&ContextRecord);
  if ( !MutableMessage )
  {
    MutableMessage = (PSTR)&File;
  }
  while ( 1 )
  {
    DbgPrintEx(
      0x65u,
      0,
      "\n*** Assertion failed: %s%s\n***   Source File: %s, line %ld\n\n",
      MutableMessage,
      (const char *)VoidFailedAssertion,
      (const char *)VoidFileName,
      LineNumber);
    if ( (SharedUserData.KdDebuggerEnabled & 3) != 3 )
    {
      break;
    }
    if ( !DbgPrompt(
            "Break repeatedly, break Once, Ignore, terminate Process, or terminate Thread (boipt)? ",
            Response,
            2u) )
    {
      __debugbreak();
LABEL_17:
      RtlpTerminateCurrentProcess();
      return;
    }
    if ( Response[0] > 98 )
    {
      v8 = Response[0] == 105;
      v9 = Response[0] - 105;
    }
    else
    {
      if ( Response[0] == 98 || Response[0] == 66 )
      {
        goto LABEL_15;
      }
      v9 = Response[0] - 73;
      v8 = Response[0] == 73;
    }
    if ( v8 )
    {
      return;
    }
    v10 = v9 - 6;
    if ( !v10 )
    {
LABEL_15:
      DbgPrintEx(0x65u, 0, "Execute '.cxr %p' to dump context\n", &ContextRecord);
      __debugbreak();
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      goto LABEL_17;
    }
    if ( v11 == 4 )
    {
      ZwTerminateThread((HANDLE)0xFFFFFFFFFFFFFFFELL, STATUS_UNSUCCESSFUL);
    }
  }
}
