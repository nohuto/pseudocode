/*
 * XREFs of WfpAlepInsertEntryIntoLruList @ 0x1C0148EB4
 * Callers:
 *     WfpAleActivatePendedEndpoint @ 0x1C0148CE0 (WfpAleActivatePendedEndpoint.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpAlepInsertEntryIntoLruList(__int64 a1, __int64 a2)
{
  bool v2; // zf
  __int64 v3; // r8
  KSPIN_LOCK *v5; // rcx

  v2 = (*(_BYTE *)(a1 + 452) & 2) == 0;
  v3 = a1 + 464;
  v5 = &LruContext;
  if ( !v2 )
    v5 = &LruContextLoose;
  WfpInsertEntryLru(v5, a2, v3);
  return WfpAleIncrementWaitRefEx(a1 + 104, 1);
}
