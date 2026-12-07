/*
 * XREFs of IopLiveDumpTraceIoCaptureLiveDumpEntry
 * Callers:
 *     IoCaptureLiveDump
 * Callees:
 *     __security_check_cookie
 *     IopLiveDumpTraceEventGeneric
 */

char __fastcall IopLiveDumpTraceIoCaptureLiveDumpEntry(unsigned int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _QWORD v6[5]; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v7[5]; // [rsp+48h] [rbp-38h] BYREF

  v7[1] = a2;
  v6[0] = L"BugcheckCode";
  v7[2] = a3;
  v6[1] = L"BugCheckParameter1";
  v7[3] = a4;
  v6[2] = L"BugCheckParameter2";
  v6[3] = L"BugCheckParameter3";
  v6[4] = L"BugCheckParameter4";
  v7[0] = a1;
  v7[4] = a5;
  return IopLiveDumpTraceEventGeneric(L"IopCaptureLiveDumpEntry", 5u, (__int64)v6, (__int64)v7);
}
