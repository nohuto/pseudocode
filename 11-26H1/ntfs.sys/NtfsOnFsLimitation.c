/*
 * XREFs of NtfsOnFsLimitation
 * Callers:
 *     NtfsExtendedCompleteRequestInternal
 * Callees:
 *     NtfsPostSpecial
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsOnFsLimitation(__int64 a1)
{
  __int64 v2; // rdx
  _QWORD *v3; // rcx

  v2 = *(_QWORD *)(a1 + 104);
  v3 = *(_QWORD **)(a1 + 488);
  if ( v3 )
  {
    if ( *(_DWORD *)v3 == 2 )
    {
      *(_QWORD *)(a1 + 488) = 0LL;
      if ( v2 )
      {
        NtfsPostSpecial(a1, v2, (__int64 (__fastcall *)(int))NtfsFsLimitationWorker, v3, 28);
        v3 = 0LL;
      }
    }
    else
    {
      v3 = 0LL;
    }
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
}
