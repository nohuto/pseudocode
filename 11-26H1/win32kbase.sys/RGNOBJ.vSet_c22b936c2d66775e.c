/*
 * XREFs of ?vSet@RGNOBJ@@QEAAXXZ
 * Callers:
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?iReduce@RGNMEMOBJ@@QEAAJAEAVRGNOBJ@@@Z
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     GreCombineRgn
 *     GreCreateRectRgnIndirect
 * Callees:
 *     ??1Serializer@NSInstrumentation@@QEAA@XZ
 *     ?Deserialize@?$DeserializedTypeIsolationFactory@V?$CDeserializedTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@V?$CDeserializedTypeIsolation@$0KAAA@$0KA@@2@V?$CDeserializedTypeIsolation@$0MAAA@$0MA@@2@V?$CDeserializedTypeIsolation@$0JAAA@$0JA@@2@V?$CDeserializedTypeIsolation@$0BEAAA@$0BEA@@2@V?$CDeserializedTypeIsolation@$0NOAAA@$0NOA@@2@V?$CDeserializedTypeIsolation@$0IAAA@$0IA@@2@@gdi@@SA_NPEAPEAEAEAVDeserializer@NSInstrumentation@@@Z
 *     ?GreAcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?GreReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?RustOnZeroSizedScanCallback@@YAXXZ
 *     ?Serialize@?$TypeIsolationFactory@V?$CLookAsideTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@V?$CTypeIsolation@$0KAAA@$0KA@@2@V?$CTypeIsolation@$0MAAA@$0MA@@2@V?$CLookAsideTypeIsolation@$0JAAA@$0JA@@2@V?$CTypeIsolation@$0BEAAA@$0BEA@@2@V?$CTypeIsolation@$0NOAAA@$0NOA@@2@V?$CTypeIsolation@$0IAAA@$0IA@@2@@gdi@@SA_NPEAPEAEAEAVSerializer@NSInstrumentation@@@Z
 *     _GrepCaptureLiveMemoryDump_::_2_::_lambda_1_::operator()
 *     _guard_dispatch_icall
 *     EngSetLastError
 *     GreDeleteFastMutex
 *     memmove
 *     PALLOCMEM
 */

void __fastcall RGNOBJ::vSet(RGNOBJ *this)
{
  _QWORD *v1; // rdx
  __int64 v2; // r8
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rdi
  unsigned __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rsi
  char *v13; // rax
  char *v14; // rdi
  unsigned __int64 v15; // rax
  __int64 *v16; // rcx
  _QWORD *v17; // rcx
  __int64 v18; // [rsp+40h] [rbp-40h]
  __int64 v19; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h]
  __int128 v21; // [rsp+60h] [rbp-20h] BYREF
  __int64 v22; // [rsp+70h] [rbp-10h]
  __int64 v23; // [rsp+78h] [rbp-8h]

  v1 = qword_1402ACAE8;
  v2 = *(_QWORD *)this;
  v3 = *(_QWORD *)this + 24LL;
  if ( qword_1402ACAE8 )
  {
    v8 = *qword_1402ACAE8;
    v9 = -v2;
    v10 = v3 & -(__int64)(v9 != 0);
    (*(void (__fastcall **)(__int64, _QWORD *, __int64))(*qword_1402ACAE8 + 120LL))(v10, qword_1402ACAE8, v9);
    if ( !(*(unsigned int (__fastcall **)(__int64))(v8 + 176))(v10) )
    {
      v12 = *(_QWORD *)(W32GetSessionState(v11) + 88);
      if ( v12 != -3736 )
      {
        GreAcquirePushLockExclusive((PULONG_PTR)(v12 + 3736));
      }
      v13 = (char *)PALLOCMEM(0x180000uLL, 0x706D7447u);
      v14 = v13;
      if ( v13 )
      {
        memmove(v13, *(const void **)(v12 + 1856), 0x180000uLL);
        *(_QWORD *)(v12 + 3752) = v14;
      }
      else
      {
        EngSetLastError(8u);
      }
      v15 = PALLOCMEM(0x40uLL, 0x6F736955u);
      *(_QWORD *)(v12 + 3744) = v15;
      if ( v15 )
      {
        v16 = *(__int64 **)(v12 + 4384);
        v22 = 0LL;
        v21 = 0LL;
        v23 = 0LL;
        if ( gdi::TypeIsolationFactory<NSInstrumentation::CLookAsideTypeIsolation<180224,704>,NSInstrumentation::CTypeIsolation<40960,160>,NSInstrumentation::CTypeIsolation<49152,192>,NSInstrumentation::CLookAsideTypeIsolation<36864,144>,NSInstrumentation::CTypeIsolation<81920,320>,NSInstrumentation::CTypeIsolation<909312,3552>,NSInstrumentation::CTypeIsolation<32768,128>>::Serialize(
               v16,
               (NSInstrumentation::Serializer *)&v21) )
        {
          v17 = *(_QWORD **)(v12 + 3744);
          v19 = v21;
          v20 = v22;
          gdi::DeserializedTypeIsolationFactory<NSInstrumentation::CDeserializedTypeIsolation<180224,704>,NSInstrumentation::CDeserializedTypeIsolation<40960,160>,NSInstrumentation::CDeserializedTypeIsolation<49152,192>,NSInstrumentation::CDeserializedTypeIsolation<36864,144>,NSInstrumentation::CDeserializedTypeIsolation<81920,320>,NSInstrumentation::CDeserializedTypeIsolation<909312,3552>,NSInstrumentation::CDeserializedTypeIsolation<32768,128>>::Deserialize(
            v17,
            (NSInstrumentation::Deserializer *)&v19);
        }
        NSInstrumentation::Serializer::~Serializer((void **)&v21);
      }
      LODWORD(v18) = 0;
      v19 = v12;
      DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, v10, 0LL, 0LL, 0LL, 0LL, v18);
      LOBYTE(v20) = 0;
      GrepCaptureLiveMemoryDump_::_2_::_lambda_1_::operator()(&v19);
      if ( v14 )
      {
        GreDeleteFastMutex(v14);
      }
      if ( v12 != -3736 )
      {
        GreReleasePushLockExclusive((PULONG_PTR)(v12 + 3736));
      }
    }
  }
  else
  {
    v4 = -v2;
    v5 = v3 & -(__int64)(v4 != 0);
    v6 = *(_QWORD *)(v5 + 8);
    *(_QWORD *)(v5 + 0x10) = 16LL;
    if ( v6 < 0x10 )
    {
      *(_QWORD *)((v3 & -(__int64)(v4 != 0)) + 0x10) = v6;
      RustOnZeroSizedScanCallback();
      v1 = qword_1402ACAE8;
    }
    *(_DWORD *)(v5 + 24) = 1;
    *(_OWORD *)(v5 + 28) = 0LL;
    if ( v1 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64))(*v1 + 208LL))(v5);
    }
    else
    {
      v7 = *(_QWORD *)v5;
    }
    *(_DWORD *)v7 = 0;
    *(_DWORD *)(v7 + 4) = 0x80000000;
    *(_QWORD *)(v7 + 8) = 0x7FFFFFFFLL;
  }
}
