/*
 * XREFs of ?DxgkCleanupTelemetry@@YAXXZ
 * Callers:
 *     DxgkUnload
 * Callees:
 *     TlgUnregisterAggregateProvider
 */

void DxgkCleanupTelemetry(void)
{
  REGHANDLE v0; // rcx
  REGHANDLE v1; // rcx
  REGHANDLE v2; // rcx
  REGHANDLE v3; // rcx

  TlgUnregisterAggregateProvider((__int64)&dword_1401685B8);
  v0 = qword_1401685A0;
  qword_1401685A0 = 0LL;
  dword_140168580 = 0;
  EtwUnregister(v0);
  v1 = qword_140168568;
  qword_140168568 = 0LL;
  dword_140168548 = 0;
  EtwUnregister(v1);
  v2 = RegHandle;
  RegHandle = 0LL;
  dword_1401685F0 = 0;
  EtwUnregister(v2);
  TlgUnregisterAggregateProvider((__int64)&dword_140168660);
  v3 = qword_140168648;
  qword_140168648 = 0LL;
  dword_140168628 = 0;
  EtwUnregister(v3);
}
