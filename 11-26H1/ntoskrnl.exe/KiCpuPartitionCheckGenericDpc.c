/*
 * XREFs of KiCpuPartitionCheckGenericDpc
 * Callers:
 *     KeGenericCallDpc
 *     KeGenericCallDpcEx
 *     KeSwapDirectoryTableBase
 * Callees:
 *     EtwTraceCpuPartitionGenericDpcViolation
 */

void __fastcall KiCpuPartitionCheckGenericDpc(__int64 a1)
{
  unsigned __int16 Count; // r9
  struct _KAFFINITY_EX *v2; // r8
  unsigned __int16 i; // dx

  Count = **(_WORD **)KiSystemCpuPartition;
  if ( Count >= KeActiveProcessors.Count )
  {
    v2 = *(struct _KAFFINITY_EX **)KiSystemCpuPartition;
    Count = KeActiveProcessors.Count;
  }
  else
  {
    v2 = &KeActiveProcessors;
  }
  for ( i = 0; i < Count; ++i )
  {
    if ( *(_QWORD *)(*(_QWORD *)KiSystemCpuPartition + 8LL * i + 8) != KeActiveProcessors.Bitmap[i] )
    {
LABEL_11:
      EtwTraceCpuPartitionGenericDpcViolation(a1);
      return;
    }
  }
  while ( i < v2->Count )
  {
    if ( v2->Bitmap[i] )
    {
      goto LABEL_11;
    }
    ++i;
  }
}
