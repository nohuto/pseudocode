/*
 * XREFs of RtlpHpLfhSubsegmentCreate
 * Callers:
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpCalculateSubsegmentSizeIndex
 *     RtlpHpEnvTlsGetValue
 *     RtlpHpLfhBucketComputeNewSubsegmentBlockCount
 *     RtlpHpLfhSubsegmentComputeCommitUnit
 *     RtlpHpLfhSubsegmentInitialize
 *     RtlpHpLfhThreadDataInitializeSet
 */

__int64 __fastcall RtlpHpLfhSubsegmentCreate(__int64 a1, unsigned __int8 *a2, int a3)
{
  int v6; // ebp
  unsigned int v7; // eax
  int v8; // ecx
  unsigned int v9; // eax
  unsigned int v10; // edx
  unsigned int v11; // r8d
  unsigned int v12; // edi
  __int64 v13; // rsi
  unsigned int v14; // ebp
  __int64 v15; // rcx
  unsigned int v17; // eax
  unsigned int v18; // r9d
  unsigned int v19; // eax
  signed __int32 v20[8]; // [rsp+0h] [rbp-78h] BYREF
  int v21; // [rsp+80h] [rbp+8h] BYREF
  int v22; // [rsp+88h] [rbp+10h] BYREF
  int v23; // [rsp+98h] [rbp+20h] BYREF

  v23 = 0;
  v21 = 0;
  v6 = (unsigned __int16)RtlpBucketBlockSizes[(*a2 >> 1) + 1];
  v7 = RtlpHpLfhBucketComputeNewSubsegmentBlockCount(a2, a3);
  v8 = (8 * (((unsigned __int64)v7 + 63) >> 6) + 79) & 0xFFFFFFF0;
  v9 = RtlpCalculateSubsegmentSizeIndex(v8 + 2 * ((v8 + v6 * v7 + 4095) >> 12) + v6 * v7);
  if ( v9 <= 0xC )
  {
    LOBYTE(v9) = 12;
  }
  v12 = 1 << v9;
  if ( v10 <= v11 >> 6 )
  {
    v17 = RtlpCalculateSubsegmentSizeIndex(v11);
    if ( v17 <= v18 )
    {
      LOBYTE(v17) = v18;
    }
    v19 = 1 << v17;
    if ( v12 > v19 )
    {
      v12 = v19;
    }
  }
  v13 = guard_dispatch_icall_no_overrides(*(_QWORD *)a1, v12, &v21, &v23);
  if ( !v13 )
  {
    return 0LL;
  }
  if ( a3 >= 1 || (v21 & 1) != 0 )
  {
    v14 = v12;
  }
  else
  {
    v14 = RtlpHpLfhSubsegmentComputeCommitUnit(v12, v6);
  }
  v15 = *(_QWORD *)a1;
  v22 = 0;
  if ( (int)guard_dispatch_icall_no_overrides(v15, v13, v14, &v22) < 0 )
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)a1, v13, v12);
    return 0LL;
  }
  RtlpHpLfhSubsegmentInitialize(v13, v12, v14, a3, a2, a1, v22 == 0);
  _InterlockedOr(v20, 0);
  _InterlockedAdd64((volatile signed __int64 *)a2 + 8, 1uLL);
  _InterlockedAdd64((volatile signed __int64 *)a2 + 7, *(unsigned __int16 *)(v13 + 34));
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 56LL) + 20LL) & 0x80u) != 0
    && !RtlpHpEnvTlsGetValue(*(_DWORD *)(a1 + 76)) )
  {
    RtlpHpLfhThreadDataInitializeSet(a1);
  }
  return v13;
}
