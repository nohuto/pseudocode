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
  __int64 v6; // r8
  _QWORD *v7; // rax
  __int64 *v8; // rbx
  SIZE_T v9; // r15
  __int64 v10; // rcx
  unsigned int *v11; // rbp
  __int64 v12; // rdx
  __int64 v13; // r8
  void *v14; // rdx
  __int64 v15; // rdi
  PVOID v16; // rax
  unsigned __int64 v17; // rbp
  __int64 v18; // rax
  __int64 v19; // rdi
  unsigned __int64 v20; // rdx
  __int64 v22; // rbx
  int v23; // ebp
  __int64 v24; // rcx
  __int64 v25; // rbx
  unsigned __int64 v26; // rdx
  __int64 v27; // rdi
  int v28; // eax
  unsigned __int64 v29; // r15
  __int64 v30; // r13
  char *v31; // rax
  char *v32; // rbx
  unsigned __int64 v33; // rax
  unsigned __int64 *v34; // r15
  _QWORD *Pool2; // rax
  _DWORD *v36; // rax
  unsigned __int64 i; // r12
  char v38; // r13
  void *v39; // r8
  int v40; // eax
  REGION_CORE *v41; // rcx
  char *v42; // rax
  __int64 v43; // r8
  int sizeScanAlloc; // eax
  REGION_CORE *v45; // rcx
  char *pScan; // rax
  __int64 v47; // r8
  char *v48; // rax
  char *v49; // rax
  __int64 *v50; // rcx
  _QWORD *v51; // rcx
  __int64 v52; // [rsp+40h] [rbp-108h]
  __int64 v53; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v54; // [rsp+58h] [rbp-F0h]
  __int128 v55; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v56; // [rsp+70h] [rbp-D8h]
  __int64 v57; // [rsp+78h] [rbp-D0h]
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
    v7 = qword_1402ACAE8;
    if ( qword_1402ACAE8 )
    {
      v22 = *qword_1402ACAE8;
      v23 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*qword_1402ACAE8 + 104LL))(v5 + 3, (unsigned int)v1);
      if ( !(*(unsigned int (__fastcall **)(_QWORD *))(v22 + 176))(v5 + 3) )
      {
        v30 = *(_QWORD *)(W32GetSessionState(v24) + 88);
        if ( v30 != -3736 )
        {
          GreAcquirePushLockExclusive((PULONG_PTR)(v30 + 3736));
        }
        v31 = (char *)PALLOCMEM(0x180000uLL, 0x706D7447u);
        v32 = v31;
        if ( v31 )
        {
          memmove(v31, *(const void **)(v30 + 1856), 0x180000uLL);
          *(_QWORD *)(v30 + 3752) = v32;
        }
        else
        {
          EngSetLastError(8u);
        }
        v33 = PALLOCMEM(0x40uLL, 0x6F736955u);
        *(_QWORD *)(v30 + 3744) = v33;
        if ( v33 )
        {
          v50 = *(__int64 **)(v30 + 4384);
          v56 = 0LL;
          v55 = 0LL;
          v57 = 0LL;
          if ( gdi::TypeIsolationFactory<NSInstrumentation::CLookAsideTypeIsolation<180224,704>,NSInstrumentation::CTypeIsolation<40960,160>,NSInstrumentation::CTypeIsolation<49152,192>,NSInstrumentation::CLookAsideTypeIsolation<36864,144>,NSInstrumentation::CTypeIsolation<81920,320>,NSInstrumentation::CTypeIsolation<909312,3552>,NSInstrumentation::CTypeIsolation<32768,128>>::Serialize(
                 v50,
                 (NSInstrumentation::Serializer *)&v55) )
          {
            v51 = *(_QWORD **)(v30 + 3744);
            v53 = v55;
            v54 = v56;
            gdi::DeserializedTypeIsolationFactory<NSInstrumentation::CDeserializedTypeIsolation<180224,704>,NSInstrumentation::CDeserializedTypeIsolation<40960,160>,NSInstrumentation::CDeserializedTypeIsolation<49152,192>,NSInstrumentation::CDeserializedTypeIsolation<36864,144>,NSInstrumentation::CDeserializedTypeIsolation<81920,320>,NSInstrumentation::CDeserializedTypeIsolation<909312,3552>,NSInstrumentation::CDeserializedTypeIsolation<32768,128>>::Deserialize(
              v51,
              (NSInstrumentation::Deserializer *)&v53);
          }
          NSInstrumentation::Serializer::~Serializer((void **)&v55);
        }
        LODWORD(v52) = 0;
        v53 = v30;
        DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, (__int64)(v5 + 3), 0LL, 0LL, 0LL, 0LL, v52);
        LOBYTE(v54) = 0;
        GrepCaptureLiveMemoryDump_::_2_::_lambda_1_::operator()(&v53);
        if ( v32 )
        {
          GreDeleteFastMutex(v32);
        }
        if ( v30 != -3736 )
        {
          GreReleasePushLockExclusive((PULONG_PTR)(v30 + 3736));
        }
      }
      if ( !v23 )
      {
        v25 = *(_QWORD *)(W32GetSessionState(v24) + 88);
        if ( v5 != *(_QWORD **)(v25 + 4264) )
        {
          if ( qword_1402ACAE8 )
          {
            (*(void (__fastcall **)(_QWORD *))(*qword_1402ACAE8 + 112LL))(v5 + 3);
          }
          else if ( v5[3] )
          {
            sizeScanAlloc = REGION_CORE::get_sizeScanAlloc((REGION_CORE *)(v5 + 3));
            v45 = (REGION_CORE *)(v5 + 3);
            if ( sizeScanAlloc == 112 )
            {
              pScan = (char *)REGION_CORE::get_pScan(v45);
              Win32FreeToPagedLookasideListImpl(*(char **)(v25 + 4240), pScan, v47);
            }
            else if ( (unsigned int)REGION_CORE::get_sizeScanAlloc(v45) > 0x70 )
            {
              v49 = (char *)REGION_CORE::get_pScan((REGION_CORE *)(v5 + 3));
              GreDeleteFastMutex(v49);
            }
            v5[3] = 0LL;
          }
          v26 = v5[14];
          if ( v26 )
          {
            ReleaseReferenceCountedObjectHandle(2u, v26);
            v5[14] = 0LL;
          }
          FreeIsolatedType<NSInstrumentation::CTypeIsolation<32768,128>>((unsigned __int64)v5);
        }
        return 0LL;
      }
      return (struct REGION *)v5;
    }
    v8 = v5 + 3;
    v5[5] = 0LL;
    v9 = (unsigned int)v1;
    v5[4] = v1;
    if ( v1 < v5[5] )
    {
      v5[5] = (unsigned int)v1;
      GrepCaptureLiveMemoryDump(0x190u, 64LL, 0LL, 0LL, 0LL, 0);
      v7 = qword_1402ACAE8;
    }
    if ( (_DWORD)v1 == 112 )
    {
      v10 = *(_QWORD *)(W32GetSessionState(v4) + 88);
      v11 = *(unsigned int **)(v10 + 4240);
      v15 = W32GetUserSessionState(v10, v12, v13) + 73296;
      if ( *((_BYTE *)v11 + 5) )
      {
        v34 = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(
                                    (_PAGED_LOOKASIDE_LIST *)(v11 + 4),
                                    v14);
        if ( v34 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v15 + 128));
          memset(BackTrace, 0, sizeof(BackTrace));
          RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 v15,
                 v34,
                 *((unsigned __int8 *)v11 + 4),
                 BackTrace) )
          {
            goto LABEL_52;
          }
          _InterlockedIncrement64((volatile signed __int64 *)(v15 + 136));
          NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(v11 + 4), v34, v39);
        }
      }
      else
      {
        if ( !*(_DWORD *)v15 || *(_DWORD *)v15 == 2 )
        {
          v16 = NSInstrumentation::PlatformAllocateFromPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(v11 + 4), v14);
          if ( v16 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(v15 + 112));
          }
          goto LABEL_11;
        }
        v34 = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(
                                    (_PAGED_LOOKASIDE_LIST *)(v11 + 4),
                                    v14);
        if ( v34 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v15 + 112));
          NSInstrumentation::CPointerHashTable::LookupInterlockedIncrement(
            *(NSInstrumentation::CPointerHashTable **)(v15 + 8),
            *v11);
          v4 = *v11;
          *v34 = v4;
LABEL_52:
          v16 = v34 + 2;
LABEL_11:
          *v8 = (__int64)v16;
          v17 = (unsigned __int64)v5;
LABEL_12:
          v7 = qword_1402ACAE8;
          goto LABEL_13;
        }
      }
      v16 = 0LL;
      goto LABEL_11;
    }
    v17 = (unsigned __int64)v5;
    if ( (unsigned int)v1 <= 0x70 )
    {
LABEL_13:
      if ( v7 )
      {
        v18 = (*(__int64 (__fastcall **)(_QWORD *))(*v7 + 208LL))(v5 + 3);
      }
      else
      {
        v18 = *v8;
      }
      if ( !v18 )
      {
        v19 = *(_QWORD *)(W32GetSessionState(v4) + 88);
        if ( v17 != *(_QWORD *)(v19 + 4264) )
        {
          if ( qword_1402ACAE8 )
          {
            (*(void (__fastcall **)(__int64 *))(*qword_1402ACAE8 + 112LL))(v8);
          }
          else if ( *v8 )
          {
            v40 = REGION_CORE::get_sizeScanAlloc((REGION_CORE *)(v5 + 3));
            v41 = (REGION_CORE *)(v5 + 3);
            if ( v40 == 112 )
            {
              v42 = (char *)REGION_CORE::get_pScan(v41);
              Win32FreeToPagedLookasideListImpl(*(char **)(v19 + 4240), v42, v43);
            }
            else if ( (unsigned int)REGION_CORE::get_sizeScanAlloc(v41) > 0x70 )
            {
              v48 = (char *)REGION_CORE::get_pScan((REGION_CORE *)(v5 + 3));
              GreDeleteFastMutex(v48);
            }
            *v8 = 0LL;
          }
          v20 = *(_QWORD *)(v17 + 112);
          if ( v20 )
          {
            ReleaseReferenceCountedObjectHandle(2u, v20);
            *(_QWORD *)(v17 + 112) = 0LL;
          }
          FreeIsolatedType<NSInstrumentation::CTypeIsolation<32768,128>>(v17);
        }
        return 0LL;
      }
      return (struct REGION *)v5;
    }
    v27 = W32GetUserSessionState(v4, v3, v6) + 73296;
    v28 = *(_DWORD *)v27;
    if ( !*(_DWORD *)v27 )
    {
      goto LABEL_34;
    }
    if ( v28 == 1 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
             (NSInstrumentation::CLeakTrackingAllocator *)v27,
             0x6E637347u)
        && v9 + 16 >= v9 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v9 + 16, 'ncsG');
        v29 = (unsigned __int64)Pool2;
        if ( !Pool2
          || (_InterlockedIncrement64((volatile signed __int64 *)(v27 + 112)),
              *Pool2 = 1852011335LL,
              v29 = (unsigned __int64)(Pool2 + 2),
              Pool2 == (_QWORD *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *(NSInstrumentation::CPointerHashTable **)(v27 + 8),
            0x6E637347uLL);
          *v8 = v29;
          goto LABEL_12;
        }
        goto LABEL_36;
      }
    }
    else if ( v28 == 2 )
    {
      if ( (*(_DWORD *)(v27 + 80) & 0x6E637347) != 0x6E637347 )
      {
LABEL_34:
        v29 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v9, 'ncsG');
        if ( v29 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v27 + 112));
        }
        goto LABEL_36;
      }
      v36 = (_DWORD *)(v27 + 48);
      for ( i = 0LL; ; ++i )
      {
        if ( i >= *(unsigned int *)(v27 + 84) )
        {
          goto LABEL_34;
        }
        if ( *v36 == 1852011335 )
        {
          break;
        }
        ++v36;
      }
      v38 = 0;
      if ( v9 < 0x1000 || (v9 & 0xFFF) != 0 )
      {
        v38 = 1;
        v9 += 16LL;
      }
      v29 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v9, 'ncsG');
      if ( v29 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v27 + 128));
        memset(BackTrace, 0, sizeof(BackTrace));
        RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
        if ( v38 && (v29 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 v27,
                 (unsigned __int64 *)v29,
                 i,
                 BackTrace) )
          {
            *v8 = v29 + 16;
            goto LABEL_12;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(v27, v29, i, BackTrace) )
        {
          goto LABEL_36;
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v27 + 136));
        _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>((PVOID)v29);
      }
    }
    v29 = 0LL;
LABEL_36:
    *v8 = v29;
    goto LABEL_12;
  }
  return (struct REGION *)v5;
}
