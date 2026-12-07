/*
 * XREFs of RtlWow64GetCpuAreaEnabledFeatures
 * Callers:
 *     PspWow64GetContextThread
 *     PspWow64InitThread
 *     PspWow64ReadOrWriteThreadCpuArea
 *     PspWow64SetContextThread
 *     PspWow64SetupCpuArea
 * Callees:
 *     RtlpRemoveArchDisallowedXStateFeatures
 */

unsigned __int64 __fastcall RtlWow64GetCpuAreaEnabledFeatures(int *a1)
{
  unsigned __int64 result; // rax
  int v2; // ecx
  int v3; // ecx
  int *v4; // r8
  unsigned __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v2 = *a1;
  if ( (v2 & 0x10000) != 0 )
  {
    v5 = SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures;
    RtlpRemoveArchDisallowedXStateFeatures(v2, &v5);
    result = v5 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (v5 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
    {
      *v4 = v3 | 0x10040;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
