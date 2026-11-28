/*
 * XREFs of WfpIsEqualSecurityDescriptor @ 0x1C014A7AC
 * Callers:
 *     WfpCreateProcessNotifyRoutine @ 0x1C0003C44 (WfpCreateProcessNotifyRoutine.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0005A5C (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C014AFCC (WfpSetVpnTriggerSecurityDescriptor.c)
 * Callees:
 *     <none>
 */

bool __fastcall WfpIsEqualSecurityDescriptor(__int64 a1, __int64 a2)
{
  char v2; // bl

  v2 = 0;
  if ( *(_DWORD *)(qword_1C01CA1A8 + 32) == *(_DWORD *)(a2 + 32) )
    return RtlCompareMemory(
             *(const void **)(qword_1C01CA1A8 + 16),
             *(const void **)(a2 + 16),
             *(int *)(qword_1C01CA1A8 + 32)) != 0;
  return v2;
}
