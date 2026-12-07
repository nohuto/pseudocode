/*
 * XREFs of PopSetConnectedStandbyMarker
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopSetConnectedStandbyMarker(__int64 a1, int a2)
{
  __int64 v3; // rdi
  _QWORD *result; // rax

  if ( !PopBsdSkipLogging )
  {
    v3 = PopWnfCsEnterScenarioId;
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopBsdUpdateLock);
    unk_140E67780 |= 2u;
    unk_140E67828 = v3;
    unk_140E67782 = a2 & 0x3F | unk_140E67782 & 0xC0;
    unk_140E67827 = unk_140E67827 & 0xF0 | HIBYTE(a2) & 0xF;
    PopBsdHandleRequest(3);
    return PopReleaseRwLock((signed __int64 *)&PopBsdUpdateLock);
  }
  return result;
}
