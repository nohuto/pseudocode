/*
 * XREFs of RtlpHpLfhSubsegmentCreate
 * Callers:
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlpCalculateSubsegmentSizeIndex
 *     RtlpHpLfhBucketComputeNewSubsegmentBlockCount
 *     RtlpHpLfhSubsegmentComputeCommitUnit
 *     RtlpHpLfhSubsegmentInitialize
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpLogHeapSubSegmentActivate
 *     RtlpLogHeapSubSegmentAlloc
 *     RtlpLogHeapSubSegmentInitialize
 */

__int64 __fastcall RtlpHpLfhSubsegmentCreate(__int64 a1, unsigned __int8 *a2, int a3)
{
  unsigned __int64 v6; // r12
  unsigned int v7; // eax
  int v8; // ecx
  unsigned int v9; // eax
  unsigned int v10; // edx
  unsigned int v11; // r8d
  unsigned int v12; // r14d
  __int64 v13; // rbp
  unsigned int v14; // ebx
  __int64 v15; // rcx
  int (__fastcall *v16)(__int64, __int64, _QWORD, int *); // rax
  unsigned int v18; // eax
  unsigned int v19; // r9d
  unsigned int v20; // eax
  int v21; // edx
  unsigned __int64 v22; // rbx
  void **TlsExpansionSlots; // rcx
  signed __int32 v24[8]; // [rsp+0h] [rbp-78h] BYREF
  int v25; // [rsp+80h] [rbp+8h] BYREF
  int v26; // [rsp+88h] [rbp+10h] BYREF
  int v27; // [rsp+98h] [rbp+20h] BYREF

  v27 = 0;
  v25 = 0;
  v6 = (unsigned __int16)RtlpBucketBlockSizes[(*a2 >> 1) + 1];
  v7 = RtlpHpLfhBucketComputeNewSubsegmentBlockCount(a2, a3);
  v8 = (8 * (((unsigned __int64)v7 + 31) >> 5) + 79) & 0xFFFFFFF0;
  v9 = RtlpCalculateSubsegmentSizeIndex(v8 + 2 * ((v8 + v7 * (unsigned int)v6 + 4095) >> 12) + v7 * v6);
  if ( v9 <= 0xC )
  {
    LOBYTE(v9) = 12;
  }
  v12 = 1 << v9;
  if ( v10 <= v11 >> 6 )
  {
    v18 = RtlpCalculateSubsegmentSizeIndex(v11);
    if ( v18 <= v19 )
    {
      LOBYTE(v18) = v19;
    }
    v20 = 1 << v18;
    if ( v12 > v20 )
    {
      v12 = v20;
    }
  }
  v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD, int *, int *))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 8)))(
          *(_QWORD *)a1,
          v12,
          &v25,
          &v27);
  if ( !v13 )
  {
    return 0LL;
  }
  if ( a3 >= 1 || (v25 & 1) != 0 )
  {
    v14 = v12;
  }
  else
  {
    v14 = RtlpHpLfhSubsegmentComputeCommitUnit(v12, v6);
  }
  v15 = *(_QWORD *)a1;
  v16 = (int (__fastcall *)(__int64, __int64, _QWORD, int *))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 24));
  v26 = 0;
  if ( v16(v15, v13, v14, &v26) < 0 )
  {
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 16)))(
      *(_QWORD *)a1,
      v13,
      v12);
    return 0LL;
  }
  RtlpHpLfhSubsegmentInitialize(v13, v12, v14, a3, a2, a1, v26 == 0);
  _InterlockedOr(v24, 0);
  _InterlockedIncrement64((volatile signed __int64 *)a2 + 8);
  _InterlockedAdd64((volatile signed __int64 *)a2 + 7, *(unsigned __int16 *)(v13 + 34));
  if ( *(char *)(*(_QWORD *)(*(_QWORD *)a1 + 56LL) + 20LL) < 0 )
  {
    v21 = *(unsigned __int16 *)(a1 + 76);
    if ( (*(_DWORD *)(a1 + 76) & 0xFFC0) != 0 )
    {
      TlsExpansionSlots = NtCurrentTeb()->TlsExpansionSlots;
      if ( !TlsExpansionSlots )
      {
        goto LABEL_20;
      }
      v22 = (unsigned __int64)TlsExpansionSlots[v21 - 64];
    }
    else
    {
      v22 = __readgsqword(8 * v21 + 5248);
    }
    if ( v22 )
    {
LABEL_21:
      RtlpLogHeapSubSegmentAlloc(*(_QWORD *)(*(_QWORD *)a1 + 56LL), v13, v12, v6, 2);
      RtlpLogHeapSubSegmentInitialize(
        *(_QWORD *)(*(_QWORD *)a1 + 56LL),
        v13,
        v6 >> 4,
        *(unsigned __int16 *)(v13 + 34),
        BYTE4(v22));
      RtlpLogHeapSubSegmentActivate(*(_QWORD *)(*(_QWORD *)a1 + 56LL), v13);
      return v13;
    }
LABEL_20:
    BYTE4(v22) = (unsigned __int64)RtlpHpLfhThreadDataInitializeSet(a1) >> 32;
    goto LABEL_21;
  }
  return v13;
}
