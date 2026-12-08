/*
 * XREFs of LdrpDetectDetour
 * Callers:
 *     LdrpEnableParallelLoading
 *     LdrpLoadDllInternal
 * Callees:
 *     LdrpLogInternal
 *     TpReleaseWork
 *     TpWaitForWork
 *     ZwQueryInformationThread
 */

void LdrpDetectDetour()
{
  _QWORD *v0; // r8
  unsigned int i; // ecx
  _QWORD *v2; // rdx
  __int64 v3; // rax
  int ThreadInformation; // [rsp+40h] [rbp+8h] BYREF

  ThreadInformation = 0;
  if ( !LdrpDetourExist )
  {
    v0 = &LdrpThunkSignature;
    for ( i = 0; i < 5; ++i )
    {
      v2 = (_QWORD *)LdrpCriticalLoaderFunctions[i];
      v3 = *v0 - *v2;
      if ( *v0 == *v2 )
      {
        v3 = v0[1] - v2[1];
      }
      if ( v3 )
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrmap.c",
          4380LL,
          "LdrpDetectDetour",
          2,
          "!!! Detour detected, disable parallel loading\n");
        LdrpDetourExist = 1;
        break;
      }
      v0 += 2;
    }
    if ( ZwQueryInformationThread(
           (HANDLE)0xFFFFFFFFFFFFFFFELL,
           ThreadDynamicCodePolicyInfo,
           &ThreadInformation,
           4u,
           0LL) >= 0
      && ThreadInformation == 1 )
    {
      LdrpDetourExist = 1;
    }
    else if ( !LdrpDetourExist )
    {
      return;
    }
    if ( LdrpMapAndSnapWork )
    {
      TpWaitForWork(LdrpMapAndSnapWork, 1u);
      TpReleaseWork(LdrpMapAndSnapWork);
      LdrpMapAndSnapWork = 0LL;
    }
  }
}
