/*
 * XREFs of ExStartRecordingIRTimerExpiries
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpGetIRTimerDesc
 */

void ExStartRecordingIRTimerExpiries()
{
  unsigned int v0; // edx
  wchar_t **IRTimerDesc; // rax
  int v2; // edx
  int v3; // r8d
  int v4; // r8d
  PVOID Pool2; // rax
  void *v6; // rcx

  v0 = 0;
  do
  {
    IRTimerDesc = ExpGetIRTimerDesc(v0);
    v0 = v2 + 1;
    v4 = *((unsigned __int8 *)IRTimerDesc + 16) + v3;
  }
  while ( v0 < 0x14 );
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(4 * v4), 'iTxE');
  if ( Pool2 )
  {
    v6 = (void *)_InterlockedExchange64(&ExpIRTimerExpiryCounts, (__int64)Pool2);
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 'iTxE');
    }
  }
}
