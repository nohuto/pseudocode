/*
 * XREFs of MiCauseOverCommitPopup
 * Callers:
 *     MiChargeCommitSlow
 *     MiCreateCommit
 *     MiPageFileNoFreeSpace
 * Callees:
 *     IoRaiseInformationalHardError
 */

char __fastcall MiCauseOverCommitPopup(__int64 a1)
{
  __int64 v1; // r9
  NTSTATUS v2; // r10d
  signed __int32 v3; // eax
  signed __int32 v4; // r8d

  v1 = 17232LL;
  v2 = STATUS_COMMITMENT_LIMIT;
  if ( *(_QWORD *)(a1 + 23448) != *(_QWORD *)(a1 + 17224) )
  {
    v2 = STATUS_COMMITMENT_MINIMUM;
    v1 = 17236LL;
  }
  v3 = *(_DWORD *)(v1 + a1);
  do
  {
    if ( v3 == -1 )
    {
      break;
    }
    v4 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + a1), v3 + 1, v3);
  }
  while ( v4 != v3 );
  if ( !v3 )
  {
    LOBYTE(v3) = IoRaiseInformationalHardError(v2, 0LL, 0LL);
  }
  return v3;
}
