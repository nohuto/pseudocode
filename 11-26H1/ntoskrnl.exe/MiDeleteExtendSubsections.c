/*
 * XREFs of MiDeleteExtendSubsections
 * Callers:
 *     MiExtendSection
 * Callees:
 *     MiDecrementSubsectionViewCount
 *     MiDeleteSubsection
 *     MiDeleteSubsectionPages
 *     MiGetControlAreaPartition
 *     MiPrepareDataFileSubsectionForDeletion
 *     MiReturnCrossPartitionSectionCharges
 */

void __fastcall MiDeleteExtendSubsections(__int64 a1)
{
  ULONG_PTR v1; // rbx
  __int64 v2; // rsi
  unsigned __int64 v3; // rdi
  ULONG_PTR v4; // rbp
  __int64 ControlAreaPartition; // rax

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    v2 = *(_QWORD *)v1;
    v3 = 0LL;
    do
    {
      v4 = *(_QWORD *)(v1 + 16);
      if ( (*(_DWORD *)(v1 + 48) & 0x3FFFFFFF) != 0 )
      {
        v3 += MiDecrementSubsectionViewCount(v1, 12);
      }
      else if ( *(_QWORD *)(v1 + 8) )
      {
        MiDecrementSubsectionViewCount(v1, 0);
      }
      MiPrepareDataFileSubsectionForDeletion((__int64 *)v1, 0);
      MiDeleteSubsectionPages((__int64 *)v1, 32);
      MiDeleteSubsection((void *)v1);
      v1 = v4;
    }
    while ( v4 );
    if ( v3 )
    {
      ControlAreaPartition = MiGetControlAreaPartition(v2);
      MiReturnCrossPartitionSectionCharges(ControlAreaPartition, 1, v3);
    }
  }
}
