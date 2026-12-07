/*
 * XREFs of RtlpHpLfhContextUpdateFreeCommitCount
 * Callers:
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhOwnerRunMaintenance
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentFree
 *     RtlpHpLfhSubsegmentReformatAsMulti
 *     RtlpHpLfhSubsegmentReformatAsSingle
 * Callees:
 *     RtlpHpEnvCompactionSchedule
 */

char __fastcall RtlpHpLfhContextUpdateFreeCommitCount(__int64 *a1, __int64 a2, signed __int64 a3)
{
  __int64 v3; // rax
  unsigned __int64 v4; // rdx
  __int64 v5; // rcx

  v3 = *((__int16 *)a1 + 33);
  _InterlockedAdd64((__int64 *)((char *)a1 + v3 + 24), a3);
  if ( a3 > 0 )
  {
    v4 = (unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6;
    LOBYTE(v3) = *((_BYTE *)a1 + v4 + 92);
    if ( !(_BYTE)v3 )
    {
      *((_BYTE *)a1 + v4 + 92) = 1;
      v5 = *a1;
      if ( *(_BYTE *)(*(_QWORD *)(v5 + 56) + 1LL) == 1 )
      {
        LODWORD(v3) = ExpHpGCScheduledNonPaged;
      }
      else
      {
        LODWORD(v3) = ExpHpGCScheduledPaged;
      }
      if ( !(_DWORD)v3 )
      {
        LOBYTE(v3) = RtlpHpEnvCompactionSchedule(*(_QWORD *)(v5 + 56));
      }
    }
  }
  return v3;
}
