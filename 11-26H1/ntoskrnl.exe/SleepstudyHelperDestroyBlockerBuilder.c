/*
 * XREFs of SleepstudyHelperDestroyBlockerBuilder
 * Callers:
 *     PopPowerRequestStatsCreateSleepstudyBlocker
 *     PopUserShutdownInitializeSleepstudyDiagnostics
 *     SleepstudyHelper_RegisterComponentEx
 *     SleepstudyHelper_RegisterPdoWithParentGuid
 *     SleepstudyHelper_RegisterPdoWithParentHandle
 *     SleepstudyHelper_RegisterPdoWithParentPdo
 *     SleepstudyHelperBuildBlocker
 *     SleepstudyHelperCreateBlockerFromComponent
 *     SleepstudyHelperCreateBlockerFromDevice
 *     SleepstudyHelperCreateBlockerFromGuid
 * Callees:
 *     CmpFreeTransientPoolWithTag
 *     SshpDereferenceBlocker
 */

__int64 __fastcall SleepstudyHelperDestroyBlockerBuilder(__int64 *a1)
{
  __int64 v2; // rax
  void *v3; // rcx
  ULONG v4; // edi
  void *v5; // rcx
  void *v6; // rcx
  KSPIN_LOCK *v7; // rcx

  if ( !a1 )
  {
    return 3221225485LL;
  }
  v2 = *a1;
  v3 = (void *)a1[7];
  v4 = *(_DWORD *)(v2 + 24);
  if ( v3 )
  {
    *((_DWORD *)a1 + 12) = 0;
    CmpFreeTransientPoolWithTag(v3, v4);
    a1[7] = 0LL;
  }
  v5 = (void *)a1[8];
  if ( v5 )
  {
    CmpFreeTransientPoolWithTag(v5, v4);
  }
  v6 = (void *)a1[9];
  if ( v6 )
  {
    CmpFreeTransientPoolWithTag(v6, v4);
  }
  v7 = (KSPIN_LOCK *)a1[10];
  if ( v7 )
  {
    SshpDereferenceBlocker(v7, 1, 1);
  }
  CmpFreeTransientPoolWithTag(a1, v4);
  return 0LL;
}
