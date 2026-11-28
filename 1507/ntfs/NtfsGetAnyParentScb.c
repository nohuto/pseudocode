/*
 * XREFs of NtfsGetAnyParentScb @ 0x1C001B098
 * Callers:
 *     NtfsNotifyFilterReportChange @ 0x1C00F0A30 (NtfsNotifyFilterReportChange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetAnyParentScb(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // r8
  _QWORD *i; // rcx

  v2 = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 8LL));
  v3 = *(_QWORD *)(a1 + 168);
  for ( i = *(_QWORD **)(v3 + 40); i != (_QWORD *)(v3 + 40); i = (_QWORD *)*i )
  {
    if ( (*((_DWORD *)i - 11) & 2) == 0 )
    {
      v2 = *(i - 3);
      break;
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
  return v2;
}
