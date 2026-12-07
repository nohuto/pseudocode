/*
 * XREFs of VfGetScatterGatherList
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DECREMENT_SCATTER_GATHER_LISTS
 *     ExAllocateFromNPagedLookasideList
 *     ExFreeToNPagedLookasideList
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     VERIFY_BUFFER_LOCKED
 *     VF_ASSERT_IRQL
 *     VfReportIssueWithOptions
 *     ViAllocateMapRegisterFile
 *     ViCheckMdlLength
 *     ViFreeMapRegisterFile
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 *     ViHalPreprocessOptions
 *     ViMapDoubleBuffer
 *     ViSwap
 */

__int64 __fastcall VfGetScatterGatherList(
        ULONG_PTR a1,
        __int64 a2,
        ULONG_PTR a3,
        unsigned __int64 a4,
        unsigned int a5,
        __int64 (__fastcall *a6)(),
        __int64 a7,
        char a8)
{
  unsigned __int64 v8; // r15
  _QWORD *v9; // rdi
  ULONG_PTR v10; // rbp
  struct _LIST_ENTRY *AdapterInformationInternal; // rax
  unsigned int v13; // r14d
  __int64 v14; // rsi
  unsigned int v16; // eax
  unsigned int v17; // ebx
  _QWORD *v18; // rax
  __int64 (__fastcall *v19)(); // r13
  int v20; // ecx
  __int64 v21; // r12
  ULONG_PTR v22; // r8
  _QWORD *v23; // rax
  unsigned int v24; // edx
  unsigned int v25; // r9d
  int v26; // r10d
  int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // edx
  char *MapRegisterFile; // rax
  _SLIST_ENTRY *v31; // rbx
  _OWORD *v32; // rax
  int v33; // eax
  unsigned int v34; // ebx
  KIRQL v35; // al
  __int64 v36; // r9
  _QWORD *v37; // rdx
  char v38[8]; // [rsp+20h] [rbp-88h]
  char v39; // [rsp+20h] [rbp-88h]
  _SLIST_ENTRY *v40; // [rsp+50h] [rbp-58h]
  char *v41; // [rsp+58h] [rbp-50h] BYREF
  __int64 RealDmaAdapter; // [rsp+60h] [rbp-48h]
  ULONG_PTR v44; // [rsp+C0h] [rbp+18h] BYREF
  unsigned __int64 v45; // [rsp+C8h] [rbp+20h] BYREF

  v45 = a4;
  v44 = a3;
  v8 = a4;
  v9 = 0LL;
  v40 = 0LL;
  v10 = a3;
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  v13 = a5;
  v14 = (__int64)AdapterInformationInternal;
  if ( !AdapterInformationInternal )
  {
    goto LABEL_20;
  }
  VF_ASSERT_IRQL(2u);
  if ( !v10 )
  {
    return 3221225485LL;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v14 + 196));
  _InterlockedIncrement((volatile signed __int32 *)(v14 + 200));
  VERIFY_BUFFER_LOCKED(v10);
  if ( *(_DWORD *)(v14 + 224) == 3 )
  {
    v16 = ViCheckMdlLength((__int64 *)v10, 0LL, v13);
    if ( v16 )
    {
      v17 = v16;
      ViHalPreprocessOptions(
        byte_140E0EBBC,
        "The provided MDL is not sufficient to satisfy the requested length",
        36LL,
        v16,
        0LL,
        0LL);
      VfReportIssueWithOptions(0xE6u, 0x24uLL, v17, 0LL, 0LL, byte_140E0EBBC);
    }
  }
  if ( ViDoubleBufferDma
    && (v18 = ExAllocateFromNPagedLookasideList((PPAGED_LOOKASIDE_LIST)&ViHalWaitBlockLookaside), (v9 = v18) != 0LL) )
  {
    v19 = a6;
    v18[8] = 0LL;
    v20 = v8 & 0xFFF;
    v21 = a7;
    v22 = v10;
    *v18 = a7;
    v18[1] = v19;
    v23 = v18 + 9;
    v9[10] = v23;
    *v23 = v23;
    v24 = *(_DWORD *)(v10 + 32) + *(_DWORD *)(v10 + 44) + *(_DWORD *)(v10 + 40) - v8;
    v25 = v24;
    v26 = 0;
    while ( v24 < v13 )
    {
      v22 = *(_QWORD *)v22;
      if ( !v22 )
      {
        break;
      }
      v27 = v20 + 4095;
      v20 = *(_DWORD *)(v22 + 44);
      v28 = v25 + v27;
      v25 = *(_DWORD *)(v22 + 40);
      v26 += v28 >> 12;
      v24 += v25;
    }
    if ( v24 + 4096 < v20 + v13 )
    {
      DECREMENT_SCATTER_GATHER_LISTS(v14);
      ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, v9);
      return 3221225507LL;
    }
    v9[7] = v14;
    v29 = v26 + ((v13 + v20 + v25 - v24 + 4095) >> 12);
    *((_DWORD *)v9 + 12) = v29;
    MapRegisterFile = ViAllocateMapRegisterFile(v14, v29);
    v41 = MapRegisterFile;
    v31 = (_SLIST_ENTRY *)MapRegisterFile;
    if ( !MapRegisterFile )
    {
      goto LABEL_16;
    }
    MapRegisterFile[25] = 1;
    v9[12] = MapRegisterFile;
    v9[2] = v9 + 13;
    v39 = a8;
    v9[3] = v8;
    *((_DWORD *)v9 + 8) = v13;
    if ( !(unsigned int)ViMapDoubleBuffer((__int64)MapRegisterFile, (PMDL)v10, v8, v13, v39) )
    {
      ViFreeMapRegisterFile(v14, v31);
LABEL_16:
      ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, v9);
      v9 = 0LL;
      goto LABEL_21;
    }
    v32 = (_OWORD *)v9[2];
    v21 = (__int64)v9;
    v19 = ViScatterGatherCallback;
    *v32 = *(_OWORD *)v10;
    v32[1] = *(_OWORD *)(v10 + 16);
    v32[2] = *(_OWORD *)(v10 + 32);
    ViSwap((__int64 *)&v41, &v44, &v45);
    v8 = v45;
    v10 = v44;
    v40 = v31;
  }
  else
  {
LABEL_20:
    v21 = a7;
    v19 = a6;
  }
LABEL_21:
  *(_DWORD *)v38 = v13;
  v33 = guard_dispatch_icall_no_overrides(RealDmaAdapter, a2, v10, v8, *(_QWORD *)v38, v19, v21, a8);
  v34 = v33;
  if ( v14 && v33 < 0 )
  {
    DECREMENT_SCATTER_GATHER_LISTS(v14);
    if ( v40 )
    {
      ViFreeMapRegisterFile(v14, v40);
    }
    if ( v9 )
    {
      v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v14 + 104));
      v36 = v9[9];
      if ( *(_QWORD **)(v36 + 8) != v9 + 9 || (v37 = (_QWORD *)v9[10], (_QWORD *)*v37 != v9 + 9) )
      {
        __fastfail(3u);
      }
      *v37 = v36;
      *(_QWORD *)(v36 + 8) = v37;
      KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 104), v35);
      ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, v9);
    }
  }
  return v34;
}
