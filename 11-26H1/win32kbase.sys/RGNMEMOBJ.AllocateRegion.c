/*
 * XREFs of ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 * Callers:
 *     ??0RGNMEMOBJTMP@@QEAA@K@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ?bFastFill@RGNMEMOBJ@@AEAAHAEAVEPATHOBJ@@JPEAU_POINTFIX@@@Z
 *     ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     GreCombineRgn
 *     GreCreateRectRgnIndirect
 *     GreExtCreateRegion
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_2af9a864ca5eb776d3057466a2e51944_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0IAAA@$0IA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ??1Serializer@NSInstrumentation@@QEAA@XZ
 *     ?Allocate@?$CTypeIsolation@$0IAAA@$0IA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Deserialize@?$DeserializedTypeIsolationFactory@V?$CDeserializedTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@V?$CDeserializedTypeIsolation@$0KAAA@$0KA@@2@V?$CDeserializedTypeIsolation@$0MAAA@$0MA@@2@V?$CDeserializedTypeIsolation@$0JAAA@$0JA@@2@V?$CDeserializedTypeIsolation@$0BEAAA@$0BEA@@2@V?$CDeserializedTypeIsolation@$0NOAAA@$0NOA@@2@V?$CDeserializedTypeIsolation@$0IAAA@$0IA@@2@@gdi@@SA_NPEAPEAEAEAVDeserializer@NSInstrumentation@@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?get_sizeScanAlloc@REGION_CORE@@IEBAKXZ
 *     ?GreAcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?GreReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?LookupInterlockedIncrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?PlatformAllocateFromPagedLookasideList@NSInstrumentation@@YAPEAXPEAX@Z
 *     ?PlatformFreeToPagedLookasideList@NSInstrumentation@@YAXPEAX0@Z
 *     ?ReleaseReferenceCountedObjectHandle@@YAXW4ReferenceTrackerCountedType@@PEAX@Z
 *     ?Serialize@?$TypeIsolationFactory@V?$CLookAsideTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@V?$CTypeIsolation@$0KAAA@$0KA@@2@V?$CTypeIsolation@$0MAAA@$0MA@@2@V?$CLookAsideTypeIsolation@$0JAAA@$0JA@@2@V?$CTypeIsolation@$0BEAAA@$0BEA@@2@V?$CTypeIsolation@$0NOAAA@$0NOA@@2@V?$CTypeIsolation@$0IAAA@$0IA@@2@@gdi@@SA_NPEAPEAEAEAVSerializer@NSInstrumentation@@@Z
 *     ?Win32FreeToPagedLookasideListImpl@@YAXPEAX0@Z
 *     _GrepCaptureLiveMemoryDump_::_2_::_lambda_1_::operator()
 *     _guard_dispatch_icall
 *     EngSetLastError
 *     GreDeleteFastMutex
 *     memmove
 *     memset
 *     PALLOCMEM
 */

struct REGION *__fastcall RGNMEMOBJ::AllocateRegion(SIZE_T NumberOfBytes)
{
  unsigned __int64 v1; // rdi
  __int64 *v2; // rcx
  __int64 v3; // rdx
  unsigned __int64 v4; // rcx
  _QWORD *v5; // rsi
  _QWORD *v6; // rax
  __int64 *v7; // rbx
  SIZE_T v8; // r15
  __int64 v9; // rcx
  unsigned int *v10; // rbp
  __int64 v11; // rdx
  void *v12; // rdx
  __int64 v13; // rdi
  PVOID v14; // rax
  unsigned __int64 v15; // rbp
  __int64 v16; // rax
  __int64 v17; // rdi
  unsigned __int64 v18; // rdx
  __int64 v20; // rbx
  int v21; // ebp
  __int64 v22; // rcx
  __int64 v23; // rbx
  unsigned __int64 v24; // rdx
  __int64 v25; // rdi
  int v26; // eax
  unsigned __int64 v27; // r15
  __int64 v28; // r13
  char *v29; // rax
  char *v30; // rbx
  unsigned __int64 v31; // rax
  unsigned __int64 *v32; // r15
  _QWORD *Pool2; // rax
  _DWORD *v34; // rax
  unsigned __int64 i; // r12
  char v36; // r13
  void *v37; // r8
  int v38; // eax
  REGION_CORE *v39; // rcx
  char *v40; // rax
  __int64 v41; // r8
  int sizeScanAlloc; // eax
  REGION_CORE *v43; // rcx
  char *pScan; // rax
  __int64 v45; // r8
  char *v46; // rax
  char *v47; // rax
  __int64 *v48; // rcx
  _QWORD *v49; // rcx
  __int64 v50; // [rsp+40h] [rbp-108h]
  __int64 v51; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v52; // [rsp+58h] [rbp-F0h]
  __int128 v53; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v54; // [rsp+70h] [rbp-D8h]
  __int64 v55; // [rsp+78h] [rbp-D0h]
  __m128i BackTrace[10]; // [rsp+80h] [rbp-C8h] BYREF

  v1 = (unsigned int)NumberOfBytes;
  v2 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(NumberOfBytes) + 88) + 4384LL) + 56LL);
  if ( !v2 )
  {
    return 0LL;
  }
  v5 = (_QWORD *)NSInstrumentation::CTypeIsolation<32768,128>::Allocate(v2);
  if ( v5 )
  {
    v6 = qword_1402ACAE8;
    if ( qword_1402ACAE8 )
    {
      v20 = *qword_1402ACAE8;
      v21 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*qword_1402ACAE8 + 104LL))(v5 + 3, (unsigned int)v1);
      if ( !(*(unsigned int (__fastcall **)(_QWORD *))(v20 + 176))(v5 + 3) )
      {
        v28 = *(_QWORD *)(W32GetSessionState(v22) + 88);
        if ( v28 != -3736 )
        {
          GreAcquirePushLockExclusive((PULONG_PTR)(v28 + 3736));
        }
        v29 = (char *)PALLOCMEM(0x180000uLL, 0x706D7447u);
        v30 = v29;
        if ( v29 )
        {
          memmove(v29, *(const void **)(v28 + 1856), 0x180000uLL);
          *(_QWORD *)(v28 + 3752) = v30;
        }
        else
        {
          EngSetLastError(8u);
        }
        v31 = PALLOCMEM(0x40uLL, 0x6F736955u);
        *(_QWORD *)(v28 + 3744) = v31;
        if ( v31 )
        {
          v48 = *(__int64 **)(v28 + 4384);
          v54 = 0LL;
          v53 = 0LL;
          v55 = 0LL;
          if ( gdi::TypeIsolationFactory<NSInstrumentation::CLookAsideTypeIsolation<180224,704>,NSInstrumentation::CTypeIsolation<40960,160>,NSInstrumentation::CTypeIsolation<49152,192>,NSInstrumentation::CLookAsideTypeIsolation<36864,144>,NSInstrumentation::CTypeIsolation<81920,320>,NSInstrumentation::CTypeIsolation<909312,3552>,NSInstrumentation::CTypeIsolation<32768,128>>::Serialize(
                 v48,
                 (NSInstrumentation::Serializer *)&v53) )
          {
            v49 = *(_QWORD **)(v28 + 3744);
            v51 = v53;
            v52 = v54;
            gdi::DeserializedTypeIsolationFactory<NSInstrumentation::CDeserializedTypeIsolation<180224,704>,NSInstrumentation::CDeserializedTypeIsolation<40960,160>,NSInstrumentation::CDeserializedTypeIsolation<49152,192>,NSInstrumentation::CDeserializedTypeIsolation<36864,144>,NSInstrumentation::CDeserializedTypeIsolation<81920,320>,NSInstrumentation::CDeserializedTypeIsolation<909312,3552>,NSInstrumentation::CDeserializedTypeIsolation<32768,128>>::Deserialize(
              v49,
              (NSInstrumentation::Deserializer *)&v51);
          }
          NSInstrumentation::Serializer::~Serializer((void **)&v53);
        }
        LODWORD(v50) = 0;
        v51 = v28;
        DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, (__int64)(v5 + 3), 0LL, 0LL, 0LL, 0LL, v50);
        LOBYTE(v52) = 0;
        GrepCaptureLiveMemoryDump_::_2_::_lambda_1_::operator()(&v51);
        if ( v30 )
        {
          GreDeleteFastMutex(v30);
        }
        if ( v28 != -3736 )
        {
          GreReleasePushLockExclusive((PULONG_PTR)(v28 + 3736));
        }
      }
      if ( !v21 )
      {
        v23 = *(_QWORD *)(W32GetSessionState(v22) + 88);
        if ( v5 != *(_QWORD **)(v23 + 4264) )
        {
          if ( qword_1402ACAE8 )
          {
            (*(void (__fastcall **)(_QWORD *))(*qword_1402ACAE8 + 112LL))(v5 + 3);
          }
          else if ( v5[3] )
          {
            sizeScanAlloc = REGION_CORE::get_sizeScanAlloc((REGION_CORE *)(v5 + 3));
            v43 = (REGION_CORE *)(v5 + 3);
            if ( sizeScanAlloc == 112 )
            {
              pScan = (char *)REGION_CORE::get_pScan(v43);
              Win32FreeToPagedLookasideListImpl(*(char **)(v23 + 4240), pScan, v45);
            }
            else if ( (unsigned int)REGION_CORE::get_sizeScanAlloc(v43) > 0x70 )
            {
              v47 = (char *)REGION_CORE::get_pScan((REGION_CORE *)(v5 + 3));
              GreDeleteFastMutex(v47);
            }
            v5[3] = 0LL;
          }
          v24 = v5[14];
          if ( v24 )
          {
            ReleaseReferenceCountedObjectHandle(2u, v24);
            v5[14] = 0LL;
          }
          FreeIsolatedType<NSInstrumentation::CTypeIsolation<32768,128>>((unsigned __int64)v5);
        }
        return 0LL;
      }
      return (struct REGION *)v5;
    }
    v7 = v5 + 3;
    v5[5] = 0LL;
    v8 = (unsigned int)v1;
    v5[4] = v1;
    if ( v1 < v5[5] )
    {
      v5[5] = (unsigned int)v1;
      GrepCaptureLiveMemoryDump(0x190u, 64LL, 0LL, 0LL, 0LL, 0);
      v6 = qword_1402ACAE8;
    }
    if ( (_DWORD)v1 == 112 )
    {
      v9 = *(_QWORD *)(W32GetSessionState(v4) + 88);
      v10 = *(unsigned int **)(v9 + 4240);
      v13 = W32GetUserSessionState(v9, v11) + 73296;
      if ( *((_BYTE *)v10 + 5) )
      {
        v32 = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(
                                    (_PAGED_LOOKASIDE_LIST *)(v10 + 4),
                                    v12);
        if ( v32 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v13 + 128));
          memset(BackTrace, 0, sizeof(BackTrace));
          RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 v13,
                 v32,
                 *((unsigned __int8 *)v10 + 4),
                 BackTrace) )
          {
            goto LABEL_52;
          }
          _InterlockedIncrement64((volatile signed __int64 *)(v13 + 136));
          NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(v10 + 4), v32, v37);
        }
      }
      else
      {
        if ( !*(_DWORD *)v13 || *(_DWORD *)v13 == 2 )
        {
          v14 = NSInstrumentation::PlatformAllocateFromPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(v10 + 4), v12);
          if ( v14 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(v13 + 112));
          }
          goto LABEL_11;
        }
        v32 = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(
                                    (_PAGED_LOOKASIDE_LIST *)(v10 + 4),
                                    v12);
        if ( v32 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v13 + 112));
          NSInstrumentation::CPointerHashTable::LookupInterlockedIncrement(
            *(NSInstrumentation::CPointerHashTable **)(v13 + 8),
            *v10);
          v4 = *v10;
          *v32 = v4;
LABEL_52:
          v14 = v32 + 2;
LABEL_11:
          *v7 = (__int64)v14;
          v15 = (unsigned __int64)v5;
LABEL_12:
          v6 = qword_1402ACAE8;
          goto LABEL_13;
        }
      }
      v14 = 0LL;
      goto LABEL_11;
    }
    v15 = (unsigned __int64)v5;
    if ( (unsigned int)v1 <= 0x70 )
    {
LABEL_13:
      if ( v6 )
      {
        v16 = (*(__int64 (__fastcall **)(_QWORD *))(*v6 + 208LL))(v5 + 3);
      }
      else
      {
        v16 = *v7;
      }
      if ( !v16 )
      {
        v17 = *(_QWORD *)(W32GetSessionState(v4) + 88);
        if ( v15 != *(_QWORD *)(v17 + 4264) )
        {
          if ( qword_1402ACAE8 )
          {
            (*(void (__fastcall **)(__int64 *))(*qword_1402ACAE8 + 112LL))(v7);
          }
          else if ( *v7 )
          {
            v38 = REGION_CORE::get_sizeScanAlloc((REGION_CORE *)(v5 + 3));
            v39 = (REGION_CORE *)(v5 + 3);
            if ( v38 == 112 )
            {
              v40 = (char *)REGION_CORE::get_pScan(v39);
              Win32FreeToPagedLookasideListImpl(*(char **)(v17 + 4240), v40, v41);
            }
            else if ( (unsigned int)REGION_CORE::get_sizeScanAlloc(v39) > 0x70 )
            {
              v46 = (char *)REGION_CORE::get_pScan((REGION_CORE *)(v5 + 3));
              GreDeleteFastMutex(v46);
            }
            *v7 = 0LL;
          }
          v18 = *(_QWORD *)(v15 + 112);
          if ( v18 )
          {
            ReleaseReferenceCountedObjectHandle(2u, v18);
            *(_QWORD *)(v15 + 112) = 0LL;
          }
          FreeIsolatedType<NSInstrumentation::CTypeIsolation<32768,128>>(v15);
        }
        return 0LL;
      }
      return (struct REGION *)v5;
    }
    v25 = W32GetUserSessionState(v4, v3) + 73296;
    v26 = *(_DWORD *)v25;
    if ( !*(_DWORD *)v25 )
    {
      goto LABEL_34;
    }
    if ( v26 == 1 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
             (NSInstrumentation::CLeakTrackingAllocator *)v25,
             0x6E637347u)
        && v8 + 16 >= v8 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v8 + 16, 'ncsG');
        v27 = (unsigned __int64)Pool2;
        if ( !Pool2
          || (_InterlockedIncrement64((volatile signed __int64 *)(v25 + 112)),
              *Pool2 = 1852011335LL,
              v27 = (unsigned __int64)(Pool2 + 2),
              Pool2 == (_QWORD *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *(NSInstrumentation::CPointerHashTable **)(v25 + 8),
            0x6E637347uLL);
          *v7 = v27;
          goto LABEL_12;
        }
        goto LABEL_36;
      }
    }
    else if ( v26 == 2 )
    {
      if ( (*(_DWORD *)(v25 + 80) & 0x6E637347) != 0x6E637347 )
      {
LABEL_34:
        v27 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v8, 'ncsG');
        if ( v27 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v25 + 112));
        }
        goto LABEL_36;
      }
      v34 = (_DWORD *)(v25 + 48);
      for ( i = 0LL; ; ++i )
      {
        if ( i >= *(unsigned int *)(v25 + 84) )
        {
          goto LABEL_34;
        }
        if ( *v34 == 1852011335 )
        {
          break;
        }
        ++v34;
      }
      v36 = 0;
      if ( v8 < 0x1000 || (v8 & 0xFFF) != 0 )
      {
        v36 = 1;
        v8 += 16LL;
      }
      v27 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v8, 'ncsG');
      if ( v27 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v25 + 128));
        memset(BackTrace, 0, sizeof(BackTrace));
        RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
        if ( v36 && (v27 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 v25,
                 (unsigned __int64 *)v27,
                 i,
                 BackTrace) )
          {
            *v7 = v27 + 16;
            goto LABEL_12;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(v25, v27, i, BackTrace) )
        {
          goto LABEL_36;
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v25 + 136));
        _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>((PVOID)v27);
      }
    }
    v27 = 0LL;
LABEL_36:
    *v7 = v27;
    goto LABEL_12;
  }
  return (struct REGION *)v5;
}
