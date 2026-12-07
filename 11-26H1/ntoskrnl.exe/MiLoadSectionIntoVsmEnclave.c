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
  __int64 v13; // rcx
  _DWORD *PoolMm; // rdi
  int v15; // esi
  int CurrentProcessorColor; // eax
  __int64 v18; // rsi
  __int64 v19; // r15
  __int64 v20; // r15
  __int64 v21; // r13
  __int64 v22; // rsi
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  char *v25; // [rsp+30h] [rbp-51h]
  _WORD v26[2]; // [rsp+50h] [rbp-31h] BYREF
  int v27; // [rsp+54h] [rbp-2Dh] BYREF
  __int64 v28; // [rsp+58h] [rbp-29h] BYREF
  int v29[2]; // [rsp+60h] [rbp-21h] BYREF
  __int64 v30; // [rsp+68h] [rbp-19h]
  unsigned __int64 v31; // [rsp+70h] [rbp-11h]
  char v32; // [rsp+D0h] [rbp+4Fh] BYREF

  v28 = 0LL;
  v27 = 0;
  v26[0] = 0;
  *a7 = 0LL;
  v10 = *(_QWORD *)(BugCheckParameter2 + 80);
  CurrentThread = KeGetCurrentThread();
  *(_QWORD *)v29 = 0LL;
  v32 = 0;
  v30 = v10;
  MiUnlockVad((__int64)CurrentThread, BugCheckParameter2);
  v28 = 0LL;
  if ( a5 < 0x10 )
  {
    PoolMm = 0LL;
    v15 = -1073741820;
LABEL_3:
    MiLockVad((__int64)CurrentThread, BugCheckParameter2);
    goto LABEL_4;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor(v13);
  PoolMm = ExAllocatePoolMm(256LL, 48LL, 1296395597LL, CurrentProcessorColor | 0x80000000);
  if ( !PoolMm )
  {
    v15 = -1073741670;
    goto LABEL_3;
  }
  v15 = MiMapImageForEnclaveUse(*a6, a3, a2, &v28, (__int64 *)v29);
  if ( v15 < 0 )
  {
    goto LABEL_3;
  }
  v18 = *(_QWORD *)v29;
  v19 = *(unsigned int *)(**(_QWORD **)v29 + 8LL);
  MiLockVad((__int64)CurrentThread, BugCheckParameter2);
  if ( (unsigned int)MiVadDeleted(BugCheckParameter2)
    || (v31 = a4 + (v19 << 12) - 1, MiComputePageCommitment(a4, v31, BugCheckParameter2, 0LL, 0LL)) )
  {
    v15 = -1073741800;
  }
  else
  {
    v20 = v18 + 128;
    v21 = *(_QWORD *)(v18 + 136) << 9;
    v27 = 0;
    while ( v20 )
    {
      v15 = MiCommitExistingVad(
              BugCheckParameter2,
              a4 + (((*(_QWORD *)(v20 + 8) << 9) - v21) & 0xFFFFFFFFFFFFF000uLL),
              (unsigned __int64)*(unsigned int *)(v20 + 44) << 12,
              4u,
              0LL,
              0,
              0,
              0LL,
              (__int64)&v27,
              v26);
      if ( v15 < 0 )
      {
        goto LABEL_24;
      }
      v20 = *(_QWORD *)(v20 + 16);
    }
    v22 = *(_QWORD *)v29;
    MiPrefetchControlArea(*(__int64 *)v29, *(signed __int64 *)&RtlpInterceptorRoutines, 0LL, 1u, 0, 0xFFFFFFFF, v25);
    v15 = VslLoadEnclaveModule(
            *(_QWORD *)(v30 + 24),
            a4,
            *(_QWORD *)((*(_QWORD *)(v22 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 64),
            v28,
            (struct _MDL *)a6,
            a5,
            &v32,
            PoolMm + 9,
            PoolMm + 10);
    if ( v15 < 0 )
    {
LABEL_24:
      MiDecommitRegion(BugCheckParameter2, a4, v31);
      goto LABEL_4;
    }
    if ( v32 )
    {
      PoolMm[8] = 2;
      *((_QWORD *)PoolMm + 2) = a4;
      v23 = *(_QWORD **)(BugCheckParameter2 + 96);
      if ( *v23 != BugCheckParameter2 + 88 )
      {
        __fastfail(3u);
      }
      *((_QWORD *)PoolMm + 1) = v23;
      *(_QWORD *)PoolMm = BugCheckParameter2 + 88;
      *v23 = PoolMm;
      v24 = a7;
      *(_QWORD *)(BugCheckParameter2 + 96) = PoolMm;
      *v24 = PoolMm;
      PoolMm = 0LL;
    }
  }
LABEL_4:
  MiUnlockAndDereferenceVad(BugCheckParameter2);
  if ( v28 )
  {
    MiUnmapImageForEnclaveUse(v28);
  }
  if ( PoolMm )
  {
    ExFreePoolWithTag(PoolMm, 0);
  }
  return (unsigned int)v15;
}
