/*
 * XREFs of IppInitializeSessionState @ 0x1400B7B34
 * Callers:
 *     InetInitializeSessionInformationAf @ 0x1400B79A0 (InetInitializeSessionInformationAf.c)
 *     IpNlpInitializeSessionInfo @ 0x1400B7A90 (IpNlpInitializeSessionInfo.c)
 *     IppInspectInjectRawSend @ 0x1400B7BD0 (IppInspectInjectRawSend.c)
 *     IppInspectInitializeRawSendSessionInfo @ 0x14018D8E0 (IppInspectInitializeRawSendSessionInfo.c)
 *     IppStartSessionManager @ 0x14018DDB0 (IppStartSessionManager.c)
 *     Ipv4pStartNextHeaderProcessor @ 0x1401A5260 (Ipv4pStartNextHeaderProcessor.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1401A8EB0 (Ipv6pStartNextHeaderProcessor.c)
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14015C83C (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IppInitializeSessionState(__int64 a1)
{
  int IsEnabledDeviceUsageNoInline; // eax

  memset((void *)a1, 0, 0x80uLL);
  *(_WORD *)(a1 + 42) = -1;
  *(_WORD *)(a1 + 40) = -1;
  *(_DWORD *)(a1 + 44) = 130;
  *(_BYTE *)(a1 + 48) = 10;
  *(_DWORD *)(a1 + 108) = -1;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
    *(_BYTE *)(a1 + 49) = -1;
  *(_QWORD *)(a1 + 96) = a1 + 88;
  *(_QWORD *)(a1 + 88) = a1 + 88;
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 112));
  *(_DWORD *)(a1 + 120) = 0;
}
