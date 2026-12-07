/*
 * XREFs of RaidAdapterFreeDumpInfo
 * Callers:
 *     RaidAdapterCreateDumpInfo
 *     RaUnitStorageFreeDumpInfo
 *     RaUnitStorageGetDumpInfoIoctl
 * Callees:
 *     <none>
 */

void __fastcall RaidAdapterFreeDumpInfo(PVOID *a1)
{
  _QWORD *v2; // rdi
  void *v3; // rcx

  v2 = (_QWORD *)*((_QWORD *)*a1 + 6);
  if ( v2 )
  {
    v3 = (void *)v2[7];
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'DCaR');
    }
    ExFreePoolWithTag(v2, 'DCaR');
  }
  ExFreePoolWithTag(*a1, 'DCaR');
  *a1 = 0LL;
}
