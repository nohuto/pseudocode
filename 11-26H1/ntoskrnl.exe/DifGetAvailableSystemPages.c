/*
 * XREFs of DifGetAvailableSystemPages
 * Callers:
 *     DifRegisterObjectTracking
 *     VfLwSPEntry
 * Callees:
 *     memset_0
 *     MmCreatePartition
 *     MmManagePartitionMemoryInformation
 */

__int64 DifGetAvailableSystemPages()
{
  __int64 v0; // rbx

  if ( DifIsVolatileMode )
  {
    return *(_QWORD *)(*(_QWORD *)qword_140E2EF88 + 22464LL);
  }
  v0 = 0LL;
  if ( DifpSystemPartition || (int)MmCreatePartition(&DifpSystemPartition, 1) >= 0 && DifpSystemPartition )
  {
    memset_0(&DifpSPMemoryInfo, 0, 0xF8uLL);
    dword_140E28664 = -1;
    dword_140E28668 = -1;
    if ( (int)MmManagePartitionMemoryInformation((ULONG_PTR **)&DifpSystemPartition, &DifpSPMemoryInfo, 0xF8u, 0) >= 0 )
    {
      return qword_140E28698;
    }
  }
  return v0;
}
