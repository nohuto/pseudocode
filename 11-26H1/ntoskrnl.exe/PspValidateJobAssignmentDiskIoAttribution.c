/*
 * XREFs of PspValidateJobAssignmentDiskIoAttribution
 * Callers:
 *     PspAssignProcessToJob
 * Callees:
 *     PspIsSetJobIoAttribution
 */

bool __fastcall PspValidateJobAssignmentDiskIoAttribution(_EJOB *a1, _EJOB *a2, int a3)
{
  _EJOB *i; // rax

  if ( ((a3 - 4) & 0xFFFFFFFC) != 0 || a3 == 6 )
  {
    return 1;
  }
  if ( !a2->DiskIoAttributionRefCount )
  {
    for ( i = a2->ParentJob; i; i = i->ParentJob )
    {
      if ( i->DiskIoAttributionRefCount )
      {
        return !a1->DiskIoAttributionRefCount && !PspIsSetJobIoAttribution(a1, (__int64)a2, 0);
      }
    }
    return 1;
  }
  return !a1->DiskIoAttributionRefCount && !PspIsSetJobIoAttribution(a1, (__int64)a2, 0);
}
