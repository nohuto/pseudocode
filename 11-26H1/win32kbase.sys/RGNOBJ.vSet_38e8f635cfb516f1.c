/*
 * XREFs of ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 * Callers:
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ?bSet@RGNOBJ@@QEAAHKPEAU_RECTL@@@Z
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?GrepSetDCOwnerEx@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?iReduce@RGNMEMOBJ@@QEAAJAEAVRGNOBJ@@@Z
 *     ?MulEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     EngCreateClip
 *     GreCombineRgn
 *     GreCreateRectRgn
 *     GreIntersectVisRect
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreValidateVisrgn
 *     NtGdiCreateRectRgn
 * Callees:
 *     ??1Serializer@NSInstrumentation@@QEAA@XZ
 *     ?Deserialize@?$DeserializedTypeIsolationFactory@V?$CDeserializedTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@V?$CDeserializedTypeIsolation@$0KAAA@$0KA@@2@V?$CDeserializedTypeIsolation@$0MAAA@$0MA@@2@V?$CDeserializedTypeIsolation@$0JAAA@$0JA@@2@V?$CDeserializedTypeIsolation@$0BEAAA@$0BEA@@2@V?$CDeserializedTypeIsolation@$0NOAAA@$0NOA@@2@V?$CDeserializedTypeIsolation@$0IAAA@$0IA@@2@@gdi@@SA_NPEAPEAEAEAVDeserializer@NSInstrumentation@@@Z
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?GreAcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?GreReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?Serialize@?$TypeIsolationFactory@V?$CLookAsideTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@V?$CTypeIsolation@$0KAAA@$0KA@@2@V?$CTypeIsolation@$0MAAA@$0MA@@2@V?$CLookAsideTypeIsolation@$0JAAA@$0JA@@2@V?$CTypeIsolation@$0BEAAA@$0BEA@@2@V?$CTypeIsolation@$0NOAAA@$0NOA@@2@V?$CTypeIsolation@$0IAAA@$0IA@@2@@gdi@@SA_NPEAPEAEAEAVSerializer@NSInstrumentation@@@Z
 *     ?set_sizeScan@REGION_CORE@@IEAAXK@Z
 *     ?vSet@RGNCOREOBJ@@QEAAXXZ
 *     _GrepCaptureLiveMemoryDump_::_2_::_lambda_1_::operator()
 *     _guard_dispatch_icall
 *     EngSetLastError
 *     GreDeleteFastMutex
 *     memmove
 *     PALLOCMEM
 */

void __fastcall RGNOBJ::vSet(RGNOBJ *this, const struct _RECTL *const a2)
{
  __int64 v2; // r8
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // rcx
  unsigned int (__fastcall **v7)(const struct REGION_CORE *); // rbx
  __int64 v8; // r14
  char *v9; // rax
  char *v10; // rbx
  unsigned __int64 v11; // rax
  __int64 *v12; // rcx
  _QWORD *v13; // rcx
  struct SCAN *pScan; // rax
  _DWORD *v15; // r8
  struct SCAN *v16; // rax
  char *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // [rsp+40h] [rbp-58h]
  __int64 v20; // [rsp+50h] [rbp-48h] BYREF
  __int64 v21; // [rsp+58h] [rbp-40h]
  __int128 v22; // [rsp+60h] [rbp-38h] BYREF
  __int64 v23; // [rsp+70h] [rbp-28h]
  __int64 v24; // [rsp+78h] [rbp-20h]
  __int64 v25; // [rsp+B0h] [rbp+18h] BYREF

  v2 = *(_QWORD *)this;
  v4 = *(_QWORD *)this + 24LL;
  if ( qword_1402ACAE8 )
  {
    v5 = *qword_1402ACAE8;
    if ( !v2 )
    {
      v4 = 0LL;
    }
    (*(void (__fastcall **)(__int64))(v5 + 136))(v4);
    if ( !(*(unsigned int (__fastcall **)(__int64))(v5 + 176))(v4) )
    {
      v8 = *(_QWORD *)(W32GetSessionState(v6) + 88);
      if ( v8 != -3736 )
      {
        GreAcquirePushLockExclusive((PULONG_PTR)(v8 + 3736));
      }
      v9 = (char *)PALLOCMEM(0x180000uLL, 0x706D7447u);
      v10 = v9;
      if ( v9 )
      {
        memmove(v9, *(const void **)(v8 + 1856), 0x180000uLL);
        *(_QWORD *)(v8 + 3752) = v10;
      }
      else
      {
        EngSetLastError(8u);
      }
      v11 = PALLOCMEM(0x40uLL, 0x6F736955u);
      *(_QWORD *)(v8 + 3744) = v11;
      if ( v11 )
      {
        v12 = *(__int64 **)(v8 + 4384);
        v23 = 0LL;
        v22 = 0LL;
        v24 = 0LL;
        if ( gdi::TypeIsolationFactory<NSInstrumentation::CLookAsideTypeIsolation<180224,704>,NSInstrumentation::CTypeIsolation<40960,160>,NSInstrumentation::CTypeIsolation<49152,192>,NSInstrumentation::CLookAsideTypeIsolation<36864,144>,NSInstrumentation::CTypeIsolation<81920,320>,NSInstrumentation::CTypeIsolation<909312,3552>,NSInstrumentation::CTypeIsolation<32768,128>>::Serialize(
               v12,
               (NSInstrumentation::Serializer *)&v22) )
        {
          v13 = *(_QWORD **)(v8 + 3744);
          v20 = v22;
          v21 = v23;
          gdi::DeserializedTypeIsolationFactory<NSInstrumentation::CDeserializedTypeIsolation<180224,704>,NSInstrumentation::CDeserializedTypeIsolation<40960,160>,NSInstrumentation::CDeserializedTypeIsolation<49152,192>,NSInstrumentation::CDeserializedTypeIsolation<36864,144>,NSInstrumentation::CDeserializedTypeIsolation<81920,320>,NSInstrumentation::CDeserializedTypeIsolation<909312,3552>,NSInstrumentation::CDeserializedTypeIsolation<32768,128>>::Deserialize(
            v13,
            (NSInstrumentation::Deserializer *)&v20);
        }
        NSInstrumentation::Serializer::~Serializer((void **)&v22);
      }
      LODWORD(v19) = 0;
      v20 = v8;
      DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, v4, 0LL, 0LL, 0LL, 0LL, v19);
      LOBYTE(v21) = 0;
      GrepCaptureLiveMemoryDump_::_2_::_lambda_1_::operator()(&v20);
      if ( v10 )
      {
        GreDeleteFastMutex(v10);
      }
      if ( v8 != -3736 )
      {
        GreReleasePushLockExclusive((PULONG_PTR)(v8 + 3736));
      }
    }
  }
  else
  {
    if ( !v2 )
    {
      v4 = 0LL;
    }
    v25 = v4;
    if ( qword_1402ACAE8 )
    {
      v7 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
      (*(void (__fastcall **)(__int64))(*qword_1402ACAE8 + 136LL))(v4);
      RgnCaptureLiveMemoryDumpOnZeroSizedScan(v7, (const struct REGION_CORE *)v4);
    }
    else if ( a2->left == a2->right || a2->top == a2->bottom )
    {
      RGNCOREOBJ::vSet((RGNCOREOBJ *)&v25);
    }
    else
    {
      *(struct _RECTL *)(v4 + 28) = *a2;
      if ( (unsigned int)REGION_CORE::get_sizeScan((REGION_CORE *)v4) == 56 )
      {
        pScan = REGION_CORE::get_pScan((REGION_CORE *)v4);
        *((_DWORD *)pScan + 2) = a2->top;
        v15 = (_DWORD *)((char *)pScan + (unsigned int)(4 * *(_DWORD *)pScan + 16));
        v15[1] = a2->top;
        v15[2] = a2->bottom;
        v15[3] = a2->left;
        v15[4] = a2->right;
        *(_DWORD *)((char *)v15 + (unsigned int)(4 * *v15 + 16) + 4) = a2->bottom;
      }
      else
      {
        REGION_CORE::set_sizeScan((REGION_CORE *)v4, 0x38u);
        *(_DWORD *)(v4 + 24) = 3;
        v16 = REGION_CORE::get_pScan((REGION_CORE *)v4);
        *(_DWORD *)v16 = 0;
        v17 = (char *)v16 + 16;
        *((_DWORD *)v16 + 1) = 0x80000000;
        *((_DWORD *)v16 + 2) = a2->top;
        *((_DWORD *)v16 + 3) = 0;
        *((_DWORD *)v16 + 4) = 2;
        *((_DWORD *)v16 + 5) = a2->top;
        *((_DWORD *)v16 + 6) = a2->bottom;
        *((_DWORD *)v16 + 7) = a2->left;
        *((_DWORD *)v16 + 8) = a2->right;
        *((_DWORD *)v16 + 9) = 2;
        v18 = (unsigned int)(4 * *((_DWORD *)v16 + 4) + 16);
        *(_DWORD *)&v17[v18] = 0;
        *(_DWORD *)&v17[(unsigned int)v18 + 4] = a2->bottom;
        *(_QWORD *)&v17[(unsigned int)v18 + 8] = 0x7FFFFFFFLL;
      }
    }
  }
}
