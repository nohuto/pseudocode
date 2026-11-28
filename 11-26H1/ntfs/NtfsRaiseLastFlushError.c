/*
 * XREFs of NtfsRaiseLastFlushError @ 0x14003F5B4
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x14005A640 (memset.c)
 *     LfsQueryLogFileInformation @ 0x140227EAC (LfsQueryLogFileInformation.c)
 */

void __fastcall __noreturn NtfsRaiseLastFlushError(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  int v4[4]; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v5[20]; // [rsp+40h] [rbp-68h] BYREF

  memset(v5, 0, sizeof(v5));
  v2 = *(_QWORD *)(a1 + 104);
  v4[0] = 80;
  LfsQueryLogFileInformation(*(_QWORD *)(v2 + 232), v5, v4);
  v3 = v5[17];
  if ( NtfsStatusDebugFlags
    && v5[17]
    && v5[17] != 294
    && v5[17] - 298 > 1
    && v5[17] < 0xFFFFFFED
    && v5[17] != -1073741608
    && v5[17] != -1073741802
    && v5[17] != -1073741807
    && v5[17] + 2147483643 > 1
    && v5[17] != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v5[17], 0x1611A8u);
  }
  NtfsRaiseStatusInternal(a1, v3, 0LL, 0LL, 1446312LL);
}
