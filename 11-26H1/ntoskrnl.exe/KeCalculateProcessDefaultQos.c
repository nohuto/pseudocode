/*
 * XREFs of KeCalculateProcessDefaultQos
 * Callers:
 *     PspProcessQosChangeNotificationWorker
 *     PspQueryProcessDefaultQos
 * Callees:
 *     Feature_DisableSystemThreadsQosPolicy__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall KeCalculateProcessDefaultQos(__int64 a1)
{
  int v1; // ebx
  unsigned int v3; // edx
  int IsEnabledDeviceUsageNoInline; // eax

  v1 = *(char *)(a1 + 144);
  v3 = KiProcessPolicyToQosMappingTable[(*(_DWORD *)(a1 + 136) >> 7) & 0xF];
  if ( v3 == 7 )
  {
    if ( (char)v1 >= 15 )
    {
      return 0;
    }
    if ( (KiDynamicHeteroCpuPolicyMask & 2) == 0 )
    {
      return 6;
    }
    if ( v1 >= KiDynamicHeteroCpuPolicyImportantPriority )
    {
      return 0;
    }
    IsEnabledDeviceUsageNoInline = Feature_DisableSystemThreadsQosPolicy__private_IsEnabledDeviceUsageNoInline();
    v3 = 0;
    if ( IsEnabledDeviceUsageNoInline || (*(_DWORD *)(a1 + 1532) & 0x1000) == 0 || (char)v1 < 8 )
    {
      return 6;
    }
  }
  return v3;
}
