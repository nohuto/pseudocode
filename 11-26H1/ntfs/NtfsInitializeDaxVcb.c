/*
 * XREFs of NtfsInitializeDaxVcb @ 0x1400501A8
 * Callers:
 *     NtfsUpdateVcbFromGptAttributes @ 0x1401D8BF0 (NtfsUpdateVcbFromGptAttributes.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140001EA8 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     FsLibGetAddressRangesForSingleVolumeExtent @ 0x14011D2EC (FsLibGetAddressRangesForSingleVolumeExtent.c)
 */

void __fastcall NtfsInitializeDaxVcb(__int64 a1, _QWORD *a2)
{
  PVOID PoolWithTag; // r15
  signed int AddressRangesForSingleVolumeExtent; // eax
  unsigned int v6; // ebx
  PVOID v7; // rbx
  __int64 v8; // rcx
  void *v9; // rax
  void *v10; // r12
  signed __int32 NonVolatileToken; // eax
  __int64 v12; // rcx
  __int64 v13[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v14; // [rsp+60h] [rbp-38h]

  *(_OWORD *)v13 = 0LL;
  v14 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x48uLL, 0x7346744Eu);
  LODWORD(v13[0]) = 1;
  AddressRangesForSingleVolumeExtent = FsLibGetAddressRangesForSingleVolumeExtent(
                                         a2[28],
                                         (__int64)PoolWithTag,
                                         72,
                                         (__int64)v13,
                                         24);
  v6 = AddressRangesForSingleVolumeExtent;
  if ( AddressRangesForSingleVolumeExtent < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)AddressRangesForSingleVolumeExtent < 0xFFFFFFED
      && AddressRangesForSingleVolumeExtent != -1073741802
      && (unsigned int)(AddressRangesForSingleVolumeExtent + 2147483643) > 1
      && AddressRangesForSingleVolumeExtent != -1073741807
      && AddressRangesForSingleVolumeExtent != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, AddressRangesForSingleVolumeExtent, 0x2203FDu);
    }
    NtfsRaiseStatusInternal(a1, v6, 0LL, 0LL, 2229245LL);
  }
  if ( HIDWORD(v13[0]) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0x22040Au);
    NtfsRaiseStatusInternal(a1, 3221226650LL, 0LL, 0LL, 2229258LL);
  }
  v7 = ExAllocatePoolWithTag((POOL_TYPE)528, 0x30uLL, 0x7346744Eu);
  *(_OWORD *)v7 = 0LL;
  *((_OWORD *)v7 + 1) = 0LL;
  *((_OWORD *)v7 + 2) = 0LL;
  v8 = v13[1] << 12;
  *((_QWORD *)v7 + 3) = v13[1] << 12;
  a2[69] = v8;
  v9 = (void *)MmMapIoSpaceEx(*((_QWORD *)v7 + 3), 4096LL, 4LL);
  v10 = v9;
  if ( !v9 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x22041Bu);
    NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 2229275LL);
  }
  NonVolatileToken = RtlGetNonVolatileToken(v9, 0x1000uLL, (PVOID *)v7 + 4);
  if ( NonVolatileToken < 0 )
  {
    if ( !a1 || (v12 = *(unsigned int *)(a1 + 16), (v12 & 0x100000) == 0) )
    {
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
        McTemplateU0pd_EtwWriteTransfer(v12, (__int64)&strucsup_c1067, (__int64)a2, NonVolatileToken);
    }
    *((_QWORD *)v7 + 4) = -1LL;
  }
  KeInitializeEvent((PRKEVENT)v7, NotificationEvent, 1u);
  a2[179] = v7;
  ExFreePoolWithTag(PoolWithTag, 0);
  MmUnmapIoSpace(v10, 0x1000uLL);
}
