/*
 * XREFs of MiHotRemovePartitionPageRun
 * Callers:
 *     MiActOnPartitionNodePages
 * Callees:
 *     MiRemovePhysicalMemory
 */

__int64 __fastcall MiHotRemovePartitionPageRun(ULONG_PTR BugCheckParameter2, __int64 a2, int a3, int a4, __int16 a5)
{
  int v5; // r8d

  if ( a3 == 3 )
  {
    v5 = 32800;
    if ( a4 )
    {
      v5 = 33056;
    }
  }
  else
  {
    v5 = 524320;
  }
  if ( (a5 & 0x100) != 0 )
  {
    v5 |= 0x40000u;
  }
  else if ( ((*(_QWORD *)(48 * BugCheckParameter2 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FF) == (_WORD)MiSystemPartition
         && (a5 & 6) != 6 )
  {
    v5 |= 0x200000u;
  }
  return MiRemovePhysicalMemory(BugCheckParameter2, a2, v5);
}
