/*
 * XREFs of IppBuildFirstHeader @ 0x1400DB4E0
 * Callers:
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1400DB1E0 (IppPacketizeDatagramsForHeaderBuild.c)
 * Callees:
 *     NetioGetDataBufferIfSafe @ 0x1400DD2C0 (NetioGetDataBufferIfSafe.c)
 *     Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline @ 0x14018CC24 (Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppBuildFirstHeader(
        ULONG DataBackFill,
        PNET_BUFFER NetBuffer,
        __int64 a3,
        __int64 a4,
        char **a5,
        ULONG DataOffsetDelta,
        char a7)
{
  NDIS_STATUS v10; // ebx
  bool v11; // di
  int v12; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *DataBufferIfSafe; // rsi
  int v18; // eax
  int v19; // eax
  ULONG BugCheckOnFailure; // [rsp+20h] [rbp-48h]

  v10 = NdisRetreatNetBufferDataStart(NetBuffer, DataOffsetDelta, DataBackFill, 0LL);
  if ( v10 < 0 )
  {
    v11 = 0;
    goto LABEL_3;
  }
  if ( (Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline();
  v11 = IsEnabledDeviceUsageNoInline != 0;
  if ( (*(_BYTE *)(a4 + 184) & 2) != 0 )
  {
    CurrentMdl = NetBuffer->CurrentMdl;
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    else
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    DataBufferIfSafe = &MappedSystemVa[NetBuffer->CurrentMdlOffset];
    memmove(DataBufferIfSafe, *(const void **)(a4 + 64), DataOffsetDelta);
    LOBYTE(BugCheckOnFailure) = a7;
    (*(void (__fastcall **)(__int64, char *, PNET_BUFFER, _QWORD, ULONG))(a3 + 240))(
      a4,
      DataBufferIfSafe,
      NetBuffer,
      DataOffsetDelta,
      BugCheckOnFailure);
LABEL_24:
    *a5 = DataBufferIfSafe;
    goto LABEL_25;
  }
  DataBufferIfSafe = (char *)NetioGetDataBufferIfSafe(NetBuffer, DataOffsetDelta, *(unsigned __int16 *)(a3 + 42));
  if ( DataBufferIfSafe )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, char *, PNET_BUFFER, _QWORD, char))(a3 + 248))(
            a4,
            DataBufferIfSafe,
            NetBuffer,
            DataOffsetDelta,
            a7);
    if ( v10 < 0 )
    {
LABEL_3:
      if ( (Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 0x10) != 0 )
        v12 = Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 1;
      else
        v12 = Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline();
      if ( !v12 )
        return (unsigned int)v10;
      goto LABEL_25;
    }
    goto LABEL_24;
  }
  if ( (Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 0x10) != 0 )
    v18 = Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 1;
  else
    v18 = Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline();
  if ( !v18 )
    return 3221225626LL;
  v10 = -1073741670;
LABEL_25:
  if ( (Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 0x10) != 0 )
    v19 = Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 1;
  else
    v19 = Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline();
  if ( !v19 )
    return 0LL;
  if ( v10 < 0 && v11 )
    NdisAdvanceNetBufferDataStart(NetBuffer, DataOffsetDelta, 1u, 0LL);
  return (unsigned int)v10;
}
