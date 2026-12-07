/*
 * XREFs of DisableUserkTraceLogging
 * Callers:
 *     <none>
 * Callees:
 *     TlgUnregisterAggregateProvider
 */

NTSTATUS DisableUserkTraceLogging()
{
  REGHANDLE v0; // rcx
  REGHANDLE v1; // rcx
  REGHANDLE v2; // rcx
  REGHANDLE v3; // rcx
  REGHANDLE v4; // rcx

  v0 = qword_1403B0B18;
  qword_1403B0B18 = 0LL;
  dword_1403B0AF8 = 0;
  EtwUnregister(v0);
  TlgUnregisterAggregateProvider();
  v1 = RegHandle;
  RegHandle = 0LL;
  dword_1403B0AC0 = 0;
  EtwUnregister(v1);
  v2 = qword_1403B0B88;
  qword_1403B0B88 = 0LL;
  dword_1403B0B68 = 0;
  EtwUnregister(v2);
  v3 = qword_1403B0B50;
  qword_1403B0B50 = 0LL;
  dword_1403B0B30 = 0;
  EtwUnregister(v3);
  v4 = qword_1403B0A70;
  qword_1403B0A70 = 0LL;
  dword_1403B0A50 = 0;
  return EtwUnregister(v4);
}
