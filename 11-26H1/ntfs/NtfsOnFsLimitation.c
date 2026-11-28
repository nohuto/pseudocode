/*
 * XREFs of NtfsOnFsLimitation @ 0x1400BC7E8
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostSpecial @ 0x140259264 (NtfsPostSpecial.c)
 */

void __fastcall NtfsOnFsLimitation(__int64 a1)
{
  __int64 v2; // rdx
  _DWORD *v3; // rcx

  v2 = *(_QWORD *)(a1 + 104);
  v3 = *(_DWORD **)(a1 + 488);
  if ( v3 )
  {
    if ( *v3 == 2 )
    {
      *(_QWORD *)(a1 + 488) = 0LL;
      if ( v2 )
      {
        NtfsPostSpecial(a1, v2, (unsigned int)NtfsFsLimitationWorker, (_DWORD)v3, 28);
        v3 = 0LL;
      }
    }
    else
    {
      v3 = 0LL;
    }
  }
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
}
