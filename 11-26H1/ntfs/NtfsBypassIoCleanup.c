/*
 * XREFs of NtfsBypassIoCleanup @ 0x1400C3E28
 * Callers:
 *     NtfsBypassIoDismountCleanup @ 0x1400C3E9C (NtfsBypassIoDismountCleanup.c)
 *     NtfsBypassIoInit @ 0x1400C3FC0 (NtfsBypassIoInit.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 */

void __fastcall NtfsBypassIoCleanup(_UNICODE_STRING *P)
{
  __int64 v2; // rcx

  RtlFreeUnicodeString(P + 4);
  RtlFreeUnicodeString(P + 5);
  RtlFreeUnicodeString(P + 6);
  v2 = *(_QWORD *)&P[3].Length;
  *(_QWORD *)&P[3].Length = 0LL;
  if ( v2 )
    ((void (*)(void))P[3].Buffer)();
  ExFreePoolWithTag(P, 0);
}
