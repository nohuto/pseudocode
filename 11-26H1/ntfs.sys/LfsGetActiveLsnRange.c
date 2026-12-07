/*
 * XREFs of LfsGetActiveLsnRange
 * Callers:
 *     NtfsCheckpointVolume
 * Callees:
 *     LfsGetActiveLsnRangeInternal
 *     LfsReleaseLch
 */

void __fastcall LfsGetActiveLsnRange(__int64 a1, _QWORD *a2, unsigned __int64 *a3)
{
  if ( !a1 || *(_WORD *)a1 != 2049 )
  {
    ExRaiseStatus(STATUS_ACCESS_DENIED);
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  LfsGetActiveLsnRangeInternal(*(_QWORD *)(a1 + 24), a2, a3);
  LfsReleaseLch(a1);
}
