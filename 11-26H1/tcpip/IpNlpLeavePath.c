/*
 * XREFs of IpNlpLeavePath @ 0x14006D730
 * Callers:
 *     <none>
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     PplFreeToLookasideListProcessor @ 0x140014DC0 (PplFreeToLookasideListProcessor.c)
 *     IppCleanupPathForReuse @ 0x14006CF4C (IppCleanupPathForReuse.c)
 *     Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline @ 0x14014F224 (Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline.c)
 */

void __fastcall IpNlpLeavePath(unsigned __int16 **a1)
{
  unsigned __int16 *v1; // rbx
  __int64 v2; // rdx
  signed __int64 v3; // rax
  bool v4; // cc
  signed __int64 v5; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rcx

  v1 = *a1;
  v2 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  *((_DWORD *)v1 + 26) = (v2 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v2) >> 1)) >> 8;
  v3 = _InterlockedExchangeAdd64((volatile signed __int64 *)v1 + 11, 0xFFFFFFFFFFFFFFFFuLL);
  v4 = v3 <= 1;
  v5 = v3 - 1;
  if ( v4 )
  {
    if ( v5 )
      __fastfail(0xEu);
    v8 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)v1 + 8LL) + 40LL);
    IppCleanupPathForReuse((__int64)v1);
    if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline(v9);
    v7 = *(_QWORD *)(v8 + 20160);
    if ( IsEnabledDeviceUsageNoInline )
      PplFreeToLookasideListProcessor(v7, v1, v1[104]);
    else
      PplFreeToLookasideList(v7, v1);
  }
}
