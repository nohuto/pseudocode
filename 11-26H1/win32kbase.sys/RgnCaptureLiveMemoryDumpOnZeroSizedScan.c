/*
 * XREFs of ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 * Callers:
 *     ??0RGNCOREMEMOBJ@@QEAA@XZ
 *     ?AddRect@CRegion@@UEAAJAEBUtagRECT@@@Z
 *     ?bCopy@RGNCOREOBJ@@QEAA_NAEBV1@@Z
 *     ?bExpand@RGNOBJ@@QEAAHK@Z
 *     ?bSet@RGNOBJ@@QEAAHKPEAU_RECTL@@@Z
 *     ?bUpload@RGNCOREOBJ@@QEAAHPEBJK@Z
 *     ?Combine@CRegion@@UEAAJAEBUIRegion@@W4CombineMode@2@@Z
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 *     ?InitializeFromRect@CRegion@@IEAAJAEBUtagRECT@@@Z
 *     ?iReduce@RGNMEMOBJ@@QEAAJAEAVRGNOBJ@@@Z
 *     ?RegionCore_bOffset@Win32kRS@@YAHPEAVREGION_CORE@@PEBU_POINTL@@@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     ?set_sizeScan@REGION_CORE@@IEAAXK@Z
 *     ?UploadForFloodFill@RGNCOREOBJ@@QEAAJPEBJKPEAJK@Z
 *     ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 *     ?vCopy@RGNOBJ@@QEAAXAEAV1@@Z
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ?vInit@RGNMEMOBJ@@QEAAXXZ
 *     ?vScale@RGNOBJ@@QEAAXVPOINTFL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXXZ
 *     ?vTighten@RGNOBJ@@QEAAXXZ
 *     _RGNOBJ::iCombine_::_2_::_lambda_1_::operator()
 *     GreCombineRgn
 *     GreCreateRectRgnIndirect
 *     GreExtCreateRegion
 *     GreOffsetRgn
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetRectRgn
 *     RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___
 *     RGNCOREOBJ::iCombine_RGNCOREOBJ__RGNCOREOBJ::iCombine_::_2_::_lambda_1___
 *     SetOrCreateRectRgnIndirectPublic
 *     SetRectRgnIndirect
 * Callees:
 *     ??1Serializer@NSInstrumentation@@QEAA@XZ
 *     ?Deserialize@?$DeserializedTypeIsolationFactory@V?$CDeserializedTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@V?$CDeserializedTypeIsolation@$0KAAA@$0KA@@2@V?$CDeserializedTypeIsolation@$0MAAA@$0MA@@2@V?$CDeserializedTypeIsolation@$0JAAA@$0JA@@2@V?$CDeserializedTypeIsolation@$0BEAAA@$0BEA@@2@V?$CDeserializedTypeIsolation@$0NOAAA@$0NOA@@2@V?$CDeserializedTypeIsolation@$0IAAA@$0IA@@2@@gdi@@SA_NPEAPEAEAEAVDeserializer@NSInstrumentation@@@Z
 *     ?GreAcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?GreReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?Serialize@?$TypeIsolationFactory@V?$CLookAsideTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@V?$CTypeIsolation@$0KAAA@$0KA@@2@V?$CTypeIsolation@$0MAAA@$0MA@@2@V?$CLookAsideTypeIsolation@$0JAAA@$0JA@@2@V?$CTypeIsolation@$0BEAAA@$0BEA@@2@V?$CTypeIsolation@$0NOAAA@$0NOA@@2@V?$CTypeIsolation@$0IAAA@$0IA@@2@@gdi@@SA_NPEAPEAEAEAVSerializer@NSInstrumentation@@@Z
 *     _GrepCaptureLiveMemoryDump_::_2_::_lambda_1_::operator()
 *     _guard_dispatch_icall
 *     EngSetLastError
 *     GreDeleteFastMutex
 *     memmove
 *     PALLOCMEM
 */

void __fastcall RgnCaptureLiveMemoryDumpOnZeroSizedScan(
        unsigned int (__fastcall **a1)(const struct REGION_CORE *),
        const struct REGION_CORE *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rbp
  char *v5; // rax
  char *v6; // rbx
  unsigned __int64 v7; // rax
  __int64 *v8; // rcx
  _QWORD *v9; // rcx
  __int64 v10; // [rsp+40h] [rbp-48h]
  __int64 v11; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+58h] [rbp-30h]
  __int128 v13; // [rsp+60h] [rbp-28h] BYREF
  __int64 v14; // [rsp+70h] [rbp-18h]
  __int64 v15; // [rsp+78h] [rbp-10h]

  if ( !a1[22](a2) )
  {
    v4 = *(_QWORD *)(W32GetSessionState(v3) + 88);
    if ( v4 != -3736 )
    {
      GreAcquirePushLockExclusive((PULONG_PTR)(v4 + 3736));
    }
    v5 = (char *)PALLOCMEM(0x180000uLL, 0x706D7447u);
    v6 = v5;
    if ( v5 )
    {
      memmove(v5, *(const void **)(v4 + 1856), 0x180000uLL);
      *(_QWORD *)(v4 + 3752) = v6;
    }
    else
    {
      EngSetLastError(8u);
    }
    v7 = PALLOCMEM(0x40uLL, 0x6F736955u);
    *(_QWORD *)(v4 + 3744) = v7;
    if ( v7 )
    {
      v8 = *(__int64 **)(v4 + 4384);
      v14 = 0LL;
      v13 = 0LL;
      v15 = 0LL;
      if ( gdi::TypeIsolationFactory<NSInstrumentation::CLookAsideTypeIsolation<180224,704>,NSInstrumentation::CTypeIsolation<40960,160>,NSInstrumentation::CTypeIsolation<49152,192>,NSInstrumentation::CLookAsideTypeIsolation<36864,144>,NSInstrumentation::CTypeIsolation<81920,320>,NSInstrumentation::CTypeIsolation<909312,3552>,NSInstrumentation::CTypeIsolation<32768,128>>::Serialize(
             v8,
             (NSInstrumentation::Serializer *)&v13) )
      {
        v9 = *(_QWORD **)(v4 + 3744);
        v11 = v13;
        v12 = v14;
        gdi::DeserializedTypeIsolationFactory<NSInstrumentation::CDeserializedTypeIsolation<180224,704>,NSInstrumentation::CDeserializedTypeIsolation<40960,160>,NSInstrumentation::CDeserializedTypeIsolation<49152,192>,NSInstrumentation::CDeserializedTypeIsolation<36864,144>,NSInstrumentation::CDeserializedTypeIsolation<81920,320>,NSInstrumentation::CDeserializedTypeIsolation<909312,3552>,NSInstrumentation::CDeserializedTypeIsolation<32768,128>>::Deserialize(
          v9,
          (NSInstrumentation::Deserializer *)&v11);
      }
      NSInstrumentation::Serializer::~Serializer((void **)&v13);
    }
    LODWORD(v10) = 0;
    v11 = v4;
    DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, (__int64)a2, 0LL, 0LL, 0LL, 0LL, v10);
    LOBYTE(v12) = 0;
    GrepCaptureLiveMemoryDump_::_2_::_lambda_1_::operator()(&v11);
    if ( v6 )
    {
      GreDeleteFastMutex(v6);
    }
    if ( v4 != -3736 )
    {
      GreReleasePushLockExclusive((PULONG_PTR)(v4 + 3736));
    }
  }
}
