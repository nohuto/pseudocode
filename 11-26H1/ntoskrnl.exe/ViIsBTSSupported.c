/*
 * XREFs of ViIsBTSSupported
 * Callers:
 *     VfBranchTracingPluginEntry
 * Callees:
 *     __security_check_cookie
 *     DbgPrint
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 */

__int64 ViIsBTSSupported()
{
  struct _KPRCB *CurrentPrcb; // rdi
  __int64 v1; // rbx
  unsigned int v2; // ecx
  struct _KPRCB *v3; // rcx
  char CpuType; // al
  __int64 result; // rax
  _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-38h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+30h] [rbp-28h] BYREF

  CurrentPrcb = KeGetCurrentPrcb();
  v1 = 0LL;
  Affinity = 0LL;
  PreviousAffinity = 0LL;
  while ( (unsigned int)v1 < (unsigned int)KeNumberProcessors_0 )
  {
    v2 = *((_DWORD *)KiGlobalState + v1);
    Affinity.Reserved[1] = 0;
    Affinity.Reserved[2] = 0;
    *(_DWORD *)&Affinity.Group = (unsigned __int16)(v2 >> 6);
    Affinity.Mask = 1LL << v2;
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
    v3 = KeGetCurrentPrcb();
    if ( v3->CpuVendor != 2 || (CpuType = CurrentPrcb->CpuType, CpuType != 15) && CpuType != 6 )
    {
      DbgPrint("This is a non-BTS processor - no branch tracing will occur.\n");
LABEL_10:
      KeRevertToUserGroupAffinityThread(&PreviousAffinity);
      return 0LL;
    }
    if ( (v3->FeatureBits & 0x200) == 0 || (__readmsr(0x1A0u) & 0x800) != 0 )
    {
      goto LABEL_10;
    }
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
    v1 = (unsigned int)(v1 + 1);
  }
  result = 1LL;
  VfBTSProcessorFamily = CurrentPrcb->CpuType;
  VfBTSSupported = 1;
  return result;
}
