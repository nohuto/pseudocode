/*
 * XREFs of Ipv6pStartNsip @ 0x14014F400
 * Callers:
 *     <none>
 * Callees:
 *     IppStartNsip @ 0x14014F450 (IppStartNsip.c)
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline @ 0x14014F91C (Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall Ipv6pStartNsip(__int64 a1, __int64 a2)
{
  int IsEnabledDeviceUsageNoInline; // eax

  if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline(a1, a2);
  if ( IsEnabledDeviceUsageNoInline )
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 19520) + 8LL) + 3448LL) |= 2u;
  return IppStartNsip(a1);
}
