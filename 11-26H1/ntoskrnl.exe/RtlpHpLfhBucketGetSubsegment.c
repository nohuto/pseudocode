/*
 * XREFs of RtlpHpLfhBucketGetSubsegment
 * Callers:
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhOwnerGetSubsegment
 *     RtlpHpLfhOwnerMoveSubsegment
 *     RtlpHpLfhOwnerRunMaintenance
 *     RtlpHpLfhSubsegmentReformatAsSingle
 *     RtlpHpReleaseLockExclusive
 */

unsigned __int64 __fastcall RtlpHpLfhBucketGetSubsegment(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v3; // rbp
  volatile signed __int64 *v7; // r15
  char v8; // r12
  __int64 *Subsegment; // rax
  unsigned __int64 v10; // rbx
  int v11; // eax
  _QWORD v13[2]; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v14[9]; // [rsp+40h] [rbp-48h] BYREF

  v3 = (_QWORD *)(a2 + 24);
  if ( (_QWORD *)*v3 == v3 && !*(_QWORD *)(a2 + 8) )
  {
    return 0LL;
  }
  v7 = (volatile signed __int64 *)(a2 + 16);
  v8 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)(a2 + 16), *(unsigned __int8 *)(a1 + 65));
  while ( 1 )
  {
    Subsegment = (__int64 *)RtlpHpLfhOwnerGetSubsegment(a1, a2);
    v10 = (unsigned __int64)Subsegment;
    if ( Subsegment )
    {
      break;
    }
    v13[1] = v13;
    v13[0] = v13;
    RtlpHpLfhOwnerRunMaintenance((__int64 *)a1, a2, v13, 0);
    if ( (_QWORD *)*v3 == v3 )
    {
      RtlpHpReleaseLockExclusive(v7, *(unsigned __int8 *)(a1 + 65), v8);
      return v10;
    }
  }
  RtlpHpLfhOwnerMoveSubsegment(a1, (char *)a2, Subsegment, 3, 0);
  RtlpHpReleaseLockExclusive(v7, *(unsigned __int8 *)(a1 + 65), v8);
  if ( a3 == 2 || a3 >= 1 && *(_BYTE *)(v10 + 39) > 1u )
  {
    v11 = RtlpHpLfhSubsegmentReformatAsSingle((__int64 *)a1, (unsigned __int8 *)v10);
    if ( a3 == 2 )
    {
      if ( v11 < 0 )
      {
        v14[1] = v10;
        *(_QWORD *)v10 = v14;
        v14[0] = v10;
        *(_QWORD *)(v10 + 8) = v14;
        RtlpHpLfhBucketAddSubsegment(a1, a2, v14, 0);
        return 0LL;
      }
      *(_BYTE *)(v10 + 51) |= 1u;
    }
  }
  return v10;
}
