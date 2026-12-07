/*
 * XREFs of NtfsCheckpointForLogFileFullCallout
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCheckpointVolume
 *     NtfsCleanupFailedTransaction
 *     NtfsCleanupIrpContext
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsCheckpointForLogFileFullCallout(__int64 *Parameter)
{
  __int64 v1; // rdi
  _DWORD *v2; // rsi
  __int64 QuadPart; // rbx

  v1 = *Parameter;
  *(_DWORD *)(v1 + 24) = 0;
  v2 = (_DWORD *)(v1 + 4);
  if ( *(_QWORD *)(v1 + 104) )
  {
    if ( (*v2 & 0x80000) != 0 )
    {
      QuadPart = NtfsLarge0.QuadPart;
    }
    else
    {
      QuadPart = *(_QWORD *)(v1 + 200);
    }
    PsEnterPriorityRegion();
    NtfsCheckpointVolume((unsigned int *)v1, *(_QWORD *)(v1 + 104), 0, 1, 0, 0, QuadPart);
    *v2 &= ~0x80000u;
    PsLeavePriorityRegion();
  }
  *v2 |= 0x400u;
  NtfsCleanupIrpContext(v1, 1);
  *(LARGE_INTEGER *)(v1 + 200) = NtfsLarge0;
}
