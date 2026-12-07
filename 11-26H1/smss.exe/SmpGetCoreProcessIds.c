/*
 * XREFs of SmpGetCoreProcessIds
 * Callers:
 *     SmpStartCsr
 *     wmain
 * Callees:
 *     <none>
 */

__int64 __fastcall SmpGetCoreProcessIds(unsigned int a1, _QWORD *a2)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rdx

  v3 = SmpCoreProcessIds + 40LL * a1;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(v3 + 8));
  while ( !*(_DWORD *)(v3 + 4) )
  {
    RtlSleepConditionVariableSRW((PRTL_CONDITION_VARIABLE)(v3 + 16), (PRTL_SRWLOCK)(v3 + 8), 0LL, 1u);
  }
  if ( *(_QWORD *)(v3 + 32) )
  {
    v4 = 0;
    v5 = 0LL;
    do
    {
      while ( 1 )
      {
        v6 = *(volatile signed __int32 **)(v3 + 8 * v5 + 24);
        a2[v5] = v6;
        if ( (_DWORD)v5 || !*a2 )
        {
          break;
        }
        _InterlockedIncrement(v6);
        v5 = 1LL;
      }
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < 2 );
  }
  else
  {
    v4 = -1073741823;
  }
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v3 + 8));
  return v4;
}
