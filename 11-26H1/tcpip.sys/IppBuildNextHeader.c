/*
 * XREFs of IppBuildNextHeader
 * Callers:
 *     IppPacketizeDatagramsForHeaderBuild
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     NetioGetDataBufferIfSafe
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
  char *DataBufferIfSafe; // rax
  char *v11; // rsi
  int IsEnabledDeviceUsageNoInline; // eax

  result = NdisRetreatNetBufferDataStart(NetBuffer, DataOffsetDelta, DataBackFill, 0LL);
  if ( result >= 0 )
  {
    DataBufferIfSafe = NetioGetDataBufferIfSafe((__int64)NetBuffer, DataOffsetDelta, *(unsigned __int16 *)(a3 + 42));
    v11 = DataBufferIfSafe;
    if ( DataBufferIfSafe )
    {
      memmove(DataBufferIfSafe, Src, DataOffsetDelta);
      (*(void (__fastcall **)(__int64, char *, PNET_BUFFER))(a3 + 256))(a4, v11, NetBuffer);
      return 0;
    }
    else
    {
      if ( (Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline();
      }
      if ( IsEnabledDeviceUsageNoInline )
      {
        NdisAdvanceNetBufferDataStart(NetBuffer, DataOffsetDelta, 1u, 0LL);
      }
      return -1073741670;
    }
  }
  return result;
}
