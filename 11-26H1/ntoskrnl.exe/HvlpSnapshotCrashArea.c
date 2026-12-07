/*
 * XREFs of HvlpSnapshotCrashArea
 * Callers:
 *     HvlCollectLivedump
 *     HvlCrashdumpCallbackRoutine
 *     HvlSkCrashdumpCallbackRoutine
 * Callees:
 *     memmove
 */

void *HvlpSnapshotCrashArea()
{
  void *result; // rax

  if ( HvlpOfflineDumpFeatureEnabled && qword_140F87FA0 )
  {
    if ( *(_QWORD *)&HvlpLocalCrashdumpArea )
    {
      return memmove(*(void **)&HvlpLocalCrashdumpArea, qword_140F87FA0, (unsigned int)HvlpCrashDumpAreaSize);
    }
  }
  return result;
}
