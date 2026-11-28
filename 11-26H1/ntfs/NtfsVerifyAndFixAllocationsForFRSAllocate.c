/*
 * XREFs of NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1400F1FCC
 * Callers:
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400ED028 (NtfsProcessRepairVerbFRSAllocate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1400B9FA0 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairVolumeBitmap @ 0x1400F19CC (NtfsRepairVolumeBitmap.c)
 *     NtfsRunIsClearOrSet @ 0x140148EB0 (NtfsRunIsClearOrSet.c)
 *     NtfsRepairLogAddMsg @ 0x14021B6A0 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsVerifyAndFixAllocationsForFRSAllocate(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // r13
  __int64 v10; // r12
  unsigned int v11; // r15d
  int v12; // ebx
  int IsClearOrSet; // eax
  unsigned int v14; // r13d
  __int64 v15; // r13
  int v16; // eax
  int v17; // eax
  _WORD *v18; // rbx
  size_t v19; // rax
  size_t v20; // rdi
  _WORD *PoolWithTag; // rax
  _WORD *v22; // rdi
  __int64 v24; // [rsp+20h] [rbp-B8h]
  __int64 v25; // [rsp+28h] [rbp-B0h]
  char v26; // [rsp+50h] [rbp-88h]
  _WORD v27[2]; // [rsp+54h] [rbp-84h] BYREF
  char v28; // [rsp+58h] [rbp-80h]
  int v29; // [rsp+5Ch] [rbp-7Ch]
  __int64 v30; // [rsp+60h] [rbp-78h] BYREF
  __int64 v31; // [rsp+68h] [rbp-70h]
  int v32; // [rsp+70h] [rbp-68h]
  unsigned int v33; // [rsp+74h] [rbp-64h]
  __int64 v34; // [rsp+78h] [rbp-60h] BYREF
  __int64 v35; // [rsp+80h] [rbp-58h]
  __int64 v36; // [rsp+88h] [rbp-50h]
  __int64 v37; // [rsp+90h] [rbp-48h]

  v9 = *(_QWORD *)(a1 + 104);
  v35 = v9;
  v37 = v9;
  v31 = *a4;
  v10 = *a5;
  v34 = *a5;
  v11 = a6;
  v30 = 0LL;
  v26 = 0;
  v12 = 0;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v9 + 72), 0);
  while ( 1 )
  {
    IsClearOrSet = NtfsRunIsClearOrSet(a1, v9, v10, v11, 0, (__int64)&v30);
    if ( IsClearOrSet == -1073741791 )
    {
      *(_QWORD *)(a8 + 96) |= 0x40000000uLL;
      *(_QWORD *)(a7 + 112) |= 0xA000uLL;
      v14 = v30 - v10;
    }
    else
    {
      if ( IsClearOrSet == -1073741738 )
      {
        *(_QWORD *)(a8 + 96) |= 0x40000000uLL;
        *(_QWORD *)(a7 + 112) |= 0xA000uLL;
        NtfsRepairCheckpointCurrentTransaction(a1, a7, a8);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x2E1AEAu);
        NtfsRaiseStatusInternal(a1, 3221225864LL, 0LL, 0LL, 3021546LL);
      }
      if ( IsClearOrSet < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E1AEFu);
        NtfsRaiseStatusInternal(a1, 3221227528LL, 0LL, 0LL, 3021551LL);
      }
      v14 = v11;
    }
    if ( v14 )
    {
      v29 = v12 + 1;
      v32 = v12 + 1;
      if ( (unsigned int)(v12 + 1) > 0x80 )
      {
        v29 = 0;
        v32 = 0;
        *(_DWORD *)(a8 + 12) |= 1u;
        *(_QWORD *)(a7 + 112) |= 0x400uLL;
        NtfsRepairCheckpointCurrentTransaction(a1, a7, a8);
      }
      NtfsRepairVolumeBitmap(a1, &v34, v14);
      v26 = 1;
      v28 = 1;
      v31 += v14;
      v36 = v31;
      v10 += v14;
      v34 = v10;
      v11 -= v14;
      v33 = v11;
      v12 = v29;
    }
    v15 = v35;
    if ( !v11 )
      break;
    v16 = NtfsRunIsClearOrSet(a1, v35, v10, v11, 1, (__int64)&v30);
    if ( v16 != -1073741779 )
    {
      if ( v16 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E1B52u);
        NtfsRaiseStatusInternal(a1, 3221227528LL, 0LL, 0LL, 3021650LL);
      }
      break;
    }
    v17 = v30 - v10;
    v31 += (unsigned int)(v30 - v10);
    v36 = v31;
    v10 += (unsigned int)(v30 - v10);
    v34 = v10;
    v11 -= v17;
    v33 = v11;
    LODWORD(v9) = v35;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v15 + 72) + 184LL), 0);
  if ( v26 && a8 )
  {
    v27[0] = 0;
    v18 = 0LL;
    v19 = *(unsigned __int8 *)(a3 + 9);
    *(_DWORD *)(a8 + 12) |= 1u;
    if ( (_BYTE)v19 )
    {
      v20 = v19;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 2 * v19 + 2, 0x4846744Eu);
      v18 = PoolWithTag;
      if ( PoolWithTag )
      {
        memmove(PoolWithTag, (const void *)(a3 + *(unsigned __int16 *)(a3 + 10)), v20 * 2);
        v18[v20] = 0;
      }
    }
    v22 = v27;
    if ( v18 )
      v22 = v18;
    *(_QWORD *)(a8 + 96) |= 0x10000000uLL;
    LODWORD(v25) = *(unsigned __int16 *)(a3 + 14);
    LODWORD(v24) = *(_DWORD *)a3;
    NtfsRepairLogAddMsg(a8, 26026LL, L"%I64x%x%x%ls%I64x%I64x%x", *a2, v24, v25, v22, *a4, *a5, a6);
    if ( v22 != v27 )
      ExFreePoolWithTag(v22, 0);
  }
  return 1;
}
