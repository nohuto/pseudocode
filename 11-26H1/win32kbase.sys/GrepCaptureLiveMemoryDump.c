/*
 * XREFs of ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 * Callers:
 *     ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??0HANDLELOCK@@QEAA@IW4HandleLockOptions@@@Z
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??0HANDLELOCK@@QEAA@PEAVOBJECT@@W4HandleLockOptions@@@Z
 *     ??1SURFMEM@@QEAA@XZ
 *     ??1ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?AllocateRegionCore@RGNCOREMEMOBJ@@SAPEAVREGION_CORE@@K@Z
 *     ?assertDhpdev@SURFACE@@QEAA_NXZ
 *     ?bCopy@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?bCopy@RGNOBJAPI@@QEAAHAEAVRGNOBJ@@@Z
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHH@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 *     ?bMerge@RGNCOREOBJ@@QEAA_NAEAV1@0E@Z
 *     ?bMerge@RGNOBJ@@QEAAHAEAV1@0E@Z
 *     ?bOffset@RGNOBJ@@QEAAHPEBU_POINTL@@@Z
 *     ?GrepCloseCurrentProcessPreserveObjectReference@@YAHXZ
 *     ?HmgLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?HmgpComputeHandleValue@@YAPEAUHOBJ__@@PEBVOBJECT@@IQEAVENTRYOBJ@@@Z
 *     ?HmgpThreadUnrestrictHandle@@YAXI@Z
 *     ?HmgShareLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?hSetup@ENTRYOBJ@@SAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@EGI@Z
 *     ?MulEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEBGKPEAPEAUHSURF__@@KPEAU_GDIINFO@@KPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     ?RustOnZeroSizedScanCallback@@YAXXZ
 *     ?set_sizeScanAlloc@REGION_CORE@@IEAAXK@Z
 *     ?vCleanupRedirectionSurface@@YAXPEAVSURFACE@@_N@Z
 *     ?vFreeKernelSection@@YAXPEAX@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vMarkSurfacesWithHDEV@@YAXPEAUHDEV__@@@Z
 *     ?vSet@RGNCOREOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNCOREOBJ@@QEAAXXZ
 *     bDynamicProcessAllDriverRealizations
 *     GreCreateDisplayDC
 *     HmgSafeNextObjt
 * Callees:
 *     ??1Serializer@NSInstrumentation@@QEAA@XZ
 *     ?Deserialize@?$DeserializedTypeIsolationFactory@V?$CDeserializedTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@V?$CDeserializedTypeIsolation@$0KAAA@$0KA@@2@V?$CDeserializedTypeIsolation@$0MAAA@$0MA@@2@V?$CDeserializedTypeIsolation@$0JAAA@$0JA@@2@V?$CDeserializedTypeIsolation@$0BEAAA@$0BEA@@2@V?$CDeserializedTypeIsolation@$0NOAAA@$0NOA@@2@V?$CDeserializedTypeIsolation@$0IAAA@$0IA@@2@@gdi@@SA_NPEAPEAEAEAVDeserializer@NSInstrumentation@@@Z
 *     ?GreAcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?GreReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?Serialize@?$TypeIsolationFactory@V?$CLookAsideTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@V?$CTypeIsolation@$0KAAA@$0KA@@2@V?$CTypeIsolation@$0MAAA@$0MA@@2@V?$CLookAsideTypeIsolation@$0JAAA@$0JA@@2@V?$CTypeIsolation@$0BEAAA@$0BEA@@2@V?$CTypeIsolation@$0NOAAA@$0NOA@@2@V?$CTypeIsolation@$0IAAA@$0IA@@2@@gdi@@SA_NPEAPEAEAEAVSerializer@NSInstrumentation@@@Z
 *     _GrepCaptureLiveMemoryDump_::_2_::_lambda_1_::operator()
 *     EngSetLastError
 *     GreDeleteFastMutex
 *     memmove
 *     PALLOCMEM
 */

void __fastcall GrepCaptureLiveMemoryDump(unsigned int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v10; // rsi
  char *v11; // rax
  char *v12; // rdi
  unsigned __int64 v13; // rax
  __int64 *v14; // rcx
  _QWORD *v15; // rcx
  __int64 v16; // [rsp+40h] [rbp-40h]
  __int64 v17; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+58h] [rbp-28h]
  __int128 v19; // [rsp+60h] [rbp-20h] BYREF
  __int64 v20; // [rsp+70h] [rbp-10h]
  __int64 v21; // [rsp+78h] [rbp-8h]

  v10 = *(_QWORD *)(W32GetSessionState() + 88);
  if ( v10 != -3736 )
  {
    GreAcquirePushLockExclusive((PULONG_PTR)(v10 + 3736));
  }
  v11 = (char *)PALLOCMEM(0x180000uLL, 0x706D7447u);
  v12 = v11;
  if ( v11 )
  {
    memmove(v11, *(const void **)(v10 + 1856), 0x180000uLL);
    *(_QWORD *)(v10 + 3752) = v12;
  }
  else
  {
    EngSetLastError(8u);
  }
  v13 = PALLOCMEM(0x40uLL, 0x6F736955u);
  *(_QWORD *)(v10 + 3744) = v13;
  if ( v13 )
  {
    v14 = *(__int64 **)(v10 + 4384);
    v20 = 0LL;
    v19 = 0LL;
    v21 = 0LL;
    if ( gdi::TypeIsolationFactory<NSInstrumentation::CLookAsideTypeIsolation<180224,704>,NSInstrumentation::CTypeIsolation<40960,160>,NSInstrumentation::CTypeIsolation<49152,192>,NSInstrumentation::CLookAsideTypeIsolation<36864,144>,NSInstrumentation::CTypeIsolation<81920,320>,NSInstrumentation::CTypeIsolation<909312,3552>,NSInstrumentation::CTypeIsolation<32768,128>>::Serialize(
           v14,
           (NSInstrumentation::Serializer *)&v19) )
    {
      v15 = *(_QWORD **)(v10 + 3744);
      v17 = v19;
      v18 = v20;
      gdi::DeserializedTypeIsolationFactory<NSInstrumentation::CDeserializedTypeIsolation<180224,704>,NSInstrumentation::CDeserializedTypeIsolation<40960,160>,NSInstrumentation::CDeserializedTypeIsolation<49152,192>,NSInstrumentation::CDeserializedTypeIsolation<36864,144>,NSInstrumentation::CDeserializedTypeIsolation<81920,320>,NSInstrumentation::CDeserializedTypeIsolation<909312,3552>,NSInstrumentation::CDeserializedTypeIsolation<32768,128>>::Deserialize(
        v15,
        (NSInstrumentation::Deserializer *)&v17);
    }
    NSInstrumentation::Serializer::~Serializer((void **)&v19);
  }
  v17 = v10;
  LODWORD(v16) = (a6 & 1) != 0;
  DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", a1, a2, a3, a4, a5, 0LL, 0LL, v16);
  LOBYTE(v18) = 0;
  GrepCaptureLiveMemoryDump_::_2_::_lambda_1_::operator()(&v17);
  if ( v12 )
  {
    GreDeleteFastMutex(v12);
  }
  if ( v10 != -3736 )
  {
    GreReleasePushLockExclusive((PULONG_PTR)(v10 + 3736));
  }
}
