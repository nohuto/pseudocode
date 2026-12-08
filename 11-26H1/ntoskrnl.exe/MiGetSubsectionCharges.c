/*
 * XREFs of MiGetSubsectionCharges
 * Callers:
 *     MiChargeSegmentCommit
 *     MiChargeSubsectionProtos
 *     MiCreatePrototypePtes
 *     MiGetAllSubsectionCharges
 *     MiReferenceActiveSubsection
 *     MiUpdateLastSubsectionSize
 * Callees:
 *     MiChargeCommit
 *     MiChargeResident
 *     MiGetCrossPartitionCharges
 *     MiReturnCommit
 *     MiReturnCrossPartitionCharges
 */

__int64 __fastcall MiGetSubsectionCharges(__int64 a1, unsigned __int64 a2)
{
  _BOOL8 v3; // rsi
  ULONG_PTR *v4; // rdi
  __int64 result; // rax
  unsigned int v6; // ebp

  v3 = *(_QWORD *)(*(_QWORD *)a1 + 64LL) != 0LL;
  v4 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(*(_QWORD *)a1 + 60LL) & 0x3FF));
  result = MiGetCrossPartitionCharges((__int64)v4, 0, *(_QWORD *)(*(_QWORD *)a1 + 64LL) != 0LL, a2);
  if ( (int)result >= 0 )
  {
    if ( v3 && !(unsigned int)MiChargeCommit(v4, a2, 0) )
    {
      v6 = -1073741523;
LABEL_9:
      MiReturnCrossPartitionCharges((__int64)v4, 0, v3, a2);
      return v6;
    }
    if ( !(unsigned int)MiChargeResident(v4, a2, 0LL) )
    {
      if ( v3 )
      {
        MiReturnCommit((__int64)v4, a2, 0);
      }
      v6 = -1073741801;
      goto LABEL_9;
    }
    return 0LL;
  }
  return result;
}
