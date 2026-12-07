/*
 * XREFs of PpmCheckContinueExecution
 * Callers:
 *     PpmCheckPhaseComplete
 *     PpmPerfAction
 * Callees:
 *     ?RtlpSubtractAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     KeFindFirstSetRightAffinityEx
 *     KeQuerySystemAllowedCpuSetAffinity
 *     KiInsertQueueDpc
 *     memset_0
 *     PoCopyDeepIdleMask
 */

__int64 PpmCheckContinueExecution()
{
  __int64 Number; // rdx
  unsigned int v1; // ecx
  __int64 v2; // r8
  int v4; // eax
  struct _KAFFINITY_EX *v5; // rcx
  struct _KAFFINITY_EX v6; // [rsp+30h] [rbp-128h] BYREF

  memset_0(&v6.8, 0, sizeof(v6.8));
  KeQuerySystemAllowedCpuSetAffinity();
  Number = KeGetCurrentPrcb()->Number;
  v1 = *((_DWORD *)KiGlobalState + Number);
  v2 = v1 >> 6;
  if ( (unsigned int)v2 >= PpmCachedSystemAllowedCpuSet.Count
    || ((PpmCachedSystemAllowedCpuSet.Bitmap[v2] >> v1) & 1) == 0 )
  {
    *(_QWORD *)&v6.Count = 2097153LL;
    memset_0(&v6.8, 0, sizeof(v6.8));
    PoCopyDeepIdleMask(&v6.Count);
    v4 = RtlpSubtractAffinityEx(&PpmCachedSystemAllowedCpuSet, &v6, &v6, v6.Size);
    v5 = &v6;
    if ( !v4 )
    {
      v5 = &PpmCachedSystemAllowedCpuSet;
    }
    LOWORD(Number) = KeFindFirstSetRightAffinityEx(&v5->Count);
  }
  if ( !qword_140F10578 )
  {
    word_140F10542 = Number + 2048;
  }
  return KiInsertQueueDpc((ULONG_PTR)&PpmCheckDpc, 0LL, 0LL, 0LL, 0);
}
