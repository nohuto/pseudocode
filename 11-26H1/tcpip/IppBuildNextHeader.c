/*
 * XREFs of IppBuildNextHeader @ 0x1400DB7B8
 * Callers:
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1400DB1E0 (IppPacketizeDatagramsForHeaderBuild.c)
 * Callees:
 *     NetioGetDataBufferIfSafe @ 0x1400DD2C0 (NetioGetDataBufferIfSafe.c)
 *     Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline @ 0x14018CC24 (Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

NDIS_STATUS __fastcall IppBuildNextHeader(
        ULONG DataBackFill,
        PNET_BUFFER NetBuffer,
        __int64 a3,
        __int64 a4,
        void *Src,
        ULONG DataOffsetDelta)
{
  NDIS_STATUS result; // eax
  void *DataBufferIfSafe; // rax
  void *v11; // rsi
  int IsEnabledDeviceUsageNoInline; // eax

  result = NdisRetreatNetBufferDataStart(NetBuffer, DataOffsetDelta, DataBackFill, 0LL);
  if ( result >= 0 )
  {
    DataBufferIfSafe = (void *)NetioGetDataBufferIfSafe(NetBuffer, DataOffsetDelta, *(unsigned __int16 *)(a3 + 42));
    v11 = DataBufferIfSafe;
    if ( DataBufferIfSafe )
    {
      memmove(DataBufferIfSafe, Src, DataOffsetDelta);
      (*(void (__fastcall **)(__int64, void *, PNET_BUFFER))(a3 + 256))(a4, v11, NetBuffer);
      return 0;
    }
    else
    {
      if ( (Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline();
      if ( IsEnabledDeviceUsageNoInline )
        NdisAdvanceNetBufferDataStart(NetBuffer, DataOffsetDelta, 1u, 0LL);
      return -1073741670;
    }
  }
  return result;
}
