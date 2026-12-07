/*
 * XREFs of MiChargeSubsectionProtos
 * Callers:
 *     MiGetAllSubsectionCharges
 * Callees:
 *     MiDecrementSubsectionViewCount
 *     MiGetControlAreaPartition
 *     MiGetSubsectionCharges
 *     MiIncrementSubsectionViewCount
 *     MiReturnCrossPartitionSectionCharges
 */

__int64 __fastcall MiChargeSubsectionProtos(__int64 *BugCheckParameter2)
{
  __int64 v1; // rsi
  ULONG_PTR i; // rbx
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdi
  __int64 result; // rax
  __int64 ControlAreaPartition; // rax

  v1 = *BugCheckParameter2;
  for ( i = (ULONG_PTR)BugCheckParameter2; ; i = *(_QWORD *)(i + 16) )
  {
    if ( !i )
    {
      return 0LL;
    }
    v3 = (unsigned int)(*(_DWORD *)(i + 44) - *(_DWORD *)(i + 52));
    v4 = (unsigned int)v3;
    result = MiGetSubsectionCharges(i, v3);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( (int)MiIncrementSubsectionViewCount((__int64 *)i, 1052LL) <= 1 )
    {
      break;
    }
    MiDecrementSubsectionViewCount(i, 0);
  }
  if ( (_DWORD)v4 )
  {
    ControlAreaPartition = MiGetControlAreaPartition(v1);
    MiReturnCrossPartitionSectionCharges(ControlAreaPartition, 1, v4);
  }
  return 3221227019LL;
}
