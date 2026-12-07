/*
 * XREFs of PopEtAggregateKeyCopyFromProcess
 * Callers:
 *     PopEtProcessSnapshotCreate
 * Callees:
 *     PopEtAggregateKeyCopy
 *     PsGetProcessId
 */

void __fastcall PopEtAggregateKeyCopyFromProcess(__int64 *a1, struct _KPROCESS *a2, __int64 a3)
{
  struct _LIST_ENTRY *Flink; // r9
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 CycleTime; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  Flink = a2[3].ProcessListEntry.Flink;
  CycleTime = 0LL;
  v8 = 0LL;
  v6 = *(_OWORD *)&Flink[28].Blink;
  if ( (*(_DWORD *)(a3 + 8) & 1) != 0 )
  {
    LODWORD(v8) = (unsigned int)PsGetProcessId(a2);
    CycleTime = a2[3].CycleTime;
  }
  PopEtAggregateKeyCopy(a1, &v6);
}
