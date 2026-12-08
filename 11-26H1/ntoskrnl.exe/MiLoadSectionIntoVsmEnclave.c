/*
 * XREFs of MiLoadSectionIntoVsmEnclave
 * Callers:
 *     NtLoadEnclaveData
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiCommitExistingVad
 *     MiComputePageCommitment
 *     MiDecommitRegion
 *     MiLockVad
 *     MiMapImageForEnclaveUse
 *     MiPrefetchControlArea
 *     MiUnlockAndDereferenceVad
 *     MiUnlockVad
 *     MiUnmapImageForEnclaveUse
 *     MiVadDeleted
 *     MmGetCurrentProcessorColor
 *     VslLoadEnclaveModule
 */

__int64 __fastcall MiLoadSectionIntoVsmEnclave(
        ULONG_PTR BugCheckParameter2,
        char a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned int a5,
        ULONG_PTR *a6,
        _QWORD *a7)
{
  __int64 v10; // rax
  struct _KTHREAD *CurrentThread; // rbx
  _DWORD *PoolMm; // rdi
  int v14; // esi
  int CurrentProcessorColor; // eax
  __int64 v17; // rsi
  __int64 v18; // r15
  __int64 v19; // r15
  __int64 v20; // r13
  __int64 v21; // rsi
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  char *v24; // [rsp+30h] [rbp-51h]
  _WORD v25[2]; // [rsp+50h] [rbp-31h] BYREF
  int v26; // [rsp+54h] [rbp-2Dh] BYREF
  __int64 v27; // [rsp+58h] [rbp-29h] BYREF
  int v28[2]; // [rsp+60h] [rbp-21h] BYREF
  __int64 v29; // [rsp+68h] [rbp-19h]
  unsigned __int64 v30; // [rsp+70h] [rbp-11h]
  char v31; // [rsp+D0h] [rbp+4Fh] BYREF

  v27 = 0LL;
  v26 = 0;
  v25[0] = 0;
  *a7 = 0LL;
  v10 = *(_QWORD *)(BugCheckParameter2 + 80);
  CurrentThread = KeGetCurrentThread();
  *(_QWORD *)v28 = 0LL;
  v31 = 0;
  v29 = v10;
  MiUnlockVad((__int64)CurrentThread, BugCheckParameter2);
  v27 = 0LL;
  if ( a5 < 0x10 )
  {
    PoolMm = 0LL;
    v14 = -1073741820;
LABEL_3:
    MiLockVad((__int64)CurrentThread, BugCheckParameter2);
    goto LABEL_4;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor();
  PoolMm = ExAllocatePoolMm(256LL, 48LL, 1296395597LL, CurrentProcessorColor | 0x80000000);
  if ( !PoolMm )
  {
    v14 = -1073741670;
    goto LABEL_3;
  }
  v14 = MiMapImageForEnclaveUse(*a6, a3, a2, &v27, (__int64 *)v28);
  if ( v14 < 0 )
  {
    goto LABEL_3;
  }
  v17 = *(_QWORD *)v28;
  v18 = *(unsigned int *)(**(_QWORD **)v28 + 8LL);
  MiLockVad((__int64)CurrentThread, BugCheckParameter2);
  if ( (unsigned int)MiVadDeleted(BugCheckParameter2)
    || (v30 = a4 + (v18 << 12) - 1, MiComputePageCommitment(a4, v30, BugCheckParameter2, 0LL, 0LL)) )
  {
    v14 = -1073741800;
  }
  else
  {
    v19 = v17 + 128;
    v20 = *(_QWORD *)(v17 + 136) << 9;
    v26 = 0;
    while ( v19 )
    {
      v14 = MiCommitExistingVad(
              BugCheckParameter2,
              a4 + (((*(_QWORD *)(v19 + 8) << 9) - v20) & 0xFFFFFFFFFFFFF000uLL),
              (unsigned __int64)*(unsigned int *)(v19 + 44) << 12,
              4u,
              0LL,
              0,
              0,
              0LL,
              (__int64)&v26,
              v25);
      if ( v14 < 0 )
      {
        goto LABEL_24;
      }
      v19 = *(_QWORD *)(v19 + 16);
    }
    v21 = *(_QWORD *)v28;
    MiPrefetchControlArea(*(__int64 *)v28, *(signed __int64 *)&RtlpInterceptorRoutines, 0LL, 1u, 0, 0xFFFFFFFF, v24);
    v14 = VslLoadEnclaveModule(
            *(_QWORD *)(v29 + 24),
            a4,
            *(_QWORD *)((*(_QWORD *)(v21 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 64),
            v27,
            (struct _MDL *)a6,
            a5,
            &v31,
            PoolMm + 9,
            PoolMm + 10);
    if ( v14 < 0 )
    {
LABEL_24:
      MiDecommitRegion(BugCheckParameter2, a4);
      goto LABEL_4;
    }
    if ( v31 )
    {
      PoolMm[8] = 2;
      *((_QWORD *)PoolMm + 2) = a4;
      v22 = *(_QWORD **)(BugCheckParameter2 + 96);
      if ( *v22 != BugCheckParameter2 + 88 )
      {
        __fastfail(3u);
      }
      *((_QWORD *)PoolMm + 1) = v22;
      *(_QWORD *)PoolMm = BugCheckParameter2 + 88;
      *v22 = PoolMm;
      v23 = a7;
      *(_QWORD *)(BugCheckParameter2 + 96) = PoolMm;
      *v23 = PoolMm;
      PoolMm = 0LL;
    }
  }
LABEL_4:
  MiUnlockAndDereferenceVad(BugCheckParameter2);
  if ( v27 )
  {
    MiUnmapImageForEnclaveUse(v27);
  }
  if ( PoolMm )
  {
    ExFreePoolWithTag(PoolMm, 0);
  }
  return (unsigned int)v14;
}
