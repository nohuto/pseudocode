/*
 * XREFs of RtlWow64GetCpuAreaEnabledFeatures
 * Callers:
 *     <none>
 * Callees:
 *     RtlpRemoveArchDisallowedXStateFeatures
 */

unsigned __int64 __fastcall RtlWow64GetCpuAreaEnabledFeatures(int *a1)
{
  unsigned __int64 result; // rax
  int v3; // ecx
  int v4; // ecx
  int *v5; // r8
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v3 = *a1;
  if ( (v3 & 0x10000) != 0 )
  {
    v6 = SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures;
    RtlpRemoveArchDisallowedXStateFeatures(v3, &v6, a1);
    result = v6 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (v6 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
    {
      *v5 = v4 | 0x10040;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
