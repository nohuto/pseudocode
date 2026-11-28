/*
 * XREFs of NtfsRaiseLastFlushError @ 0x1C0039A5C
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00CF610 (NtfsCommitCurrentTransaction.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     LfsQueryLogFileInformation @ 0x1C00F2BC0 (LfsQueryLogFileInformation.c)
 */

void __fastcall __noreturn NtfsRaiseLastFlushError(__int64 a1)
{
  int v2[4]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v3[68]; // [rsp+40h] [rbp-68h] BYREF
  NTSTATUS v4; // [rsp+84h] [rbp-24h]

  v2[0] = 80;
  LfsQueryLogFileInformation(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 216LL), v3, v2);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    if ( v4 )
      NtfsStatusTraceAndDebugInternal(a1, v4, 1446235);
  }
  NtfsRaiseStatusInternal(a1, v4, 0, 0, 1446235LL);
}
