/*
 * XREFs of VfBuildScatterGatherList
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

__int64 __fastcall VfBuildScatterGatherList(
        ULONG_PTR a1,
        __int64 a2,
        ULONG_PTR a3,
        unsigned __int64 a4,
        unsigned int a5,
        __int64 (__fastcall *a6)(),
        __int64 a7,
        char a8,
        __int64 a9,
        int a10)
{
  unsigned __int64 v10; // r13
  _QWORD *v11; // rdi
  _SLIST_ENTRY *v12; // r14
  ULONG_PTR v13; // rbp
  struct _LIST_ENTRY *AdapterInformationInternal; // rsi
  unsigned int v17; // ebx
  unsigned int v18; // eax
  unsigned int v19; // ebx
  _QWORD *v20; // rax
  __int64 (__fastcall *v21)(); // r12
  __int64 v22; // r15
  unsigned __int64 v23; // rdx
  _QWORD *v24; // rax
  char *MapRegisterFile; // rax
  _SLIST_ENTRY *v26; // rbx
  char v27; // cl
  __int64 v28; // rcx
  unsigned int v29; // eax
  unsigned int v30; // r9d
  _OWORD *v31; // rax
  int v32; // eax
  unsigned int v33; // ebx
  KIRQL v34; // al
  _QWORD **v35; // r9
  PVOID *v36; // rdx
  char v37[8]; // [rsp+20h] [rbp-88h]
  char v38; // [rsp+20h] [rbp-88h]
  char *v39; // [rsp+60h] [rbp-48h] BYREF
  __int64 RealDmaAdapter; // [rsp+68h] [rbp-40h]
  ULONG_PTR v42; // [rsp+C0h] [rbp+18h] BYREF
  unsigned __int64 v43; // [rsp+C8h] [rbp+20h] BYREF

  v43 = a4;
  v42 = a3;
  v10 = a4;
  v11 = 0LL;
  v12 = 0LL;
  v13 = a3;
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  if ( !AdapterInformationInternal )
  {
    goto LABEL_14;
  }
  VF_ASSERT_IRQL(2u);
  if ( !v13 )
  {
    return 3221225485LL;
  }
  _InterlockedIncrement((volatile signed __int32 *)&AdapterInformationInternal[12].Flink + 1);
  _InterlockedIncrement((volatile signed __int32 *)&AdapterInformationInternal[12].Blink);
  VERIFY_BUFFER_LOCKED(v13);
  v17 = a5;
  if ( LODWORD(AdapterInformationInternal[14].Flink) == 3 )
  {
    v18 = ViCheckMdlLength((__int64 *)v13, 0LL, a5);
    if ( v18 )
    {
      v19 = v18;
      ViHalPreprocessOptions(
        byte_140E0EBC0,
        "The provided MDL is not sufficient to satisfy the requested length",
        36LL,
        v18,
        0LL,
        0LL);
      VfReportIssueWithOptions(0xE6u, 0x24uLL, v19, 0LL, 0LL, byte_140E0EBC0);
      v17 = a5;
    }
  }
  if ( ViDoubleBufferDma
    && (v20 = ExAllocateFromNPagedLookasideList((PPAGED_LOOKASIDE_LIST)&ViHalWaitBlockLookaside), (v11 = v20) != 0LL) )
  {
    v21 = a6;
    v20[8] = 0LL;
    v22 = a7;
    *v20 = a7;
    v20[1] = v21;
    v20[7] = AdapterInformationInternal;
    v23 = ((v10 & 0xFFF) + 4095 + v17) >> 12;
    *((_DWORD *)v20 + 12) = v23;
    v24 = v20 + 9;
    v11[10] = v24;
    *v24 = v24;
    MapRegisterFile = ViAllocateMapRegisterFile((__int64)AdapterInformationInternal, v23);
    v39 = MapRegisterFile;
    v26 = (_SLIST_ENTRY *)MapRegisterFile;
    if ( !MapRegisterFile )
    {
LABEL_10:
      ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, v11);
      v11 = 0LL;
      goto LABEL_15;
    }
    v27 = a8;
    MapRegisterFile[25] = 1;
    v38 = v27;
    v11[2] = v11 + 13;
    v28 = (__int64)MapRegisterFile;
    v29 = a5;
    v30 = a5;
    v11[12] = v26;
    v11[3] = v10;
    *((_DWORD *)v11 + 8) = v29;
    if ( !(unsigned int)ViMapDoubleBuffer(v28, (PMDL)v13, v10, v30, v38) )
    {
      ViFreeMapRegisterFile((__int64)AdapterInformationInternal, v26);
      goto LABEL_10;
    }
    v31 = (_OWORD *)v11[2];
    v22 = (__int64)v11;
    v21 = ViScatterGatherCallback;
    *v31 = *(_OWORD *)v13;
    v31[1] = *(_OWORD *)(v13 + 16);
    v31[2] = *(_OWORD *)(v13 + 32);
    ViSwap((__int64 *)&v39, &v42, &v43);
    v10 = v43;
    v12 = v26;
    v13 = v42;
  }
  else
  {
LABEL_14:
    v22 = a7;
    v21 = a6;
  }
LABEL_15:
  *(_DWORD *)v37 = a5;
  v32 = guard_dispatch_icall_no_overrides(RealDmaAdapter, a2, v13, v10, *(_QWORD *)v37, v21, v22, a8, a9, a10);
  v33 = v32;
  if ( AdapterInformationInternal && v32 < 0 )
  {
    DECREMENT_SCATTER_GATHER_LISTS((__int64)AdapterInformationInternal);
    if ( v12 )
    {
      ViFreeMapRegisterFile((__int64)AdapterInformationInternal, v12);
    }
    if ( v11 )
    {
      v34 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&AdapterInformationInternal[6].Blink);
      v35 = (_QWORD **)v11[9];
      if ( v35[1] != v11 + 9 || (v36 = (PVOID *)v11[10], *v36 != v11 + 9) )
      {
        __fastfail(3u);
      }
      *v36 = v35;
      v35[1] = v36;
      KeReleaseSpinLock((PKSPIN_LOCK)&AdapterInformationInternal[6].Blink, v34);
      ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, v11);
    }
  }
  return v33;
}
