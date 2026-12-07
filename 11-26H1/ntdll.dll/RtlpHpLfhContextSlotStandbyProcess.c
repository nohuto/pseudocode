/*
 * XREFs of RtlpHpLfhContextSlotStandbyProcess
 * Callers:
 *     RtlpHpLfhContextCleanup
 *     RtlpHpLfhContextSlotAllocate
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhHeatMapQuery
 *     RtlpHpLfhOwnerFreeListProcess
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpHpLfhContextSlotStandbyProcess(__int64 a1, char a2)
{
  bool v2; // zf
  _QWORD *v4; // rbx
  int v5; // esi
  _RTL_SRWLOCK *v6; // rbp
  _QWORD *v7; // r14
  _QWORD *v8; // r15
  unsigned __int8 *v9; // r12
  __int64 v10; // r9
  char v11; // r9
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  int v14; // eax
  __int64 v15[2]; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 160) == 0LL;
  v15[1] = (__int64)v15;
  v15[0] = (__int64)v15;
  if ( !v2 )
  {
    v4 = 0LL;
    v5 = a2 & 1;
    v6 = (_RTL_SRWLOCK *)(a1 + 128);
    while ( 1 )
    {
      RtlAcquireSRWLockExclusive(v6);
      v7 = *(_QWORD **)(a1 + 160);
      if ( !v7 )
      {
        break;
      }
      *(_QWORD *)(a1 + 160) = *v7;
      RtlReleaseSRWLockExclusive(v6);
      v8 = v7 - 2;
      v9 = (unsigned __int8 *)(a1 + ((unsigned __int64)*((unsigned __int16 *)v7 - 7) << 6));
      RtlpHpLfhOwnerFreeListProcess(a1, (__int64)(v7 - 2), v15, 0);
      if ( v5 )
      {
        v11 = 8;
      }
      else
      {
        v14 = RtlpHpLfhHeatMapQuery(a1, a1 + 192, v9, v10);
        v11 = 4;
        if ( v14 >= 1 )
        {
          v11 = 8;
        }
      }
      RtlpHpLfhBucketAddSubsegment(a1, (_RTL_SRWLOCK *)v9, (unsigned __int64 *)v15, v11);
      if ( (_QWORD *)v7[3] == v7 + 3 )
      {
        RtlAcquireSRWLockExclusive(v6);
        *v8 = *(_QWORD *)(a1 + 152);
        *(_QWORD *)(a1 + 152) = v8;
        RtlReleaseSRWLockExclusive(v6);
      }
      else
      {
        *v7 = v4;
        v4 = v7;
      }
      if ( !*(_QWORD *)(a1 + 160) )
      {
        goto LABEL_9;
      }
    }
    RtlReleaseSRWLockExclusive(v6);
LABEL_9:
    if ( v4 )
    {
      RtlAcquireSRWLockExclusive(v6);
      v12 = *(_QWORD **)(a1 + 160);
      do
      {
        v13 = (_QWORD *)*v4;
        *v4 = v12;
        v12 = v4;
        *(_QWORD *)(a1 + 160) = v4;
        v4 = v13;
      }
      while ( v13 );
      RtlReleaseSRWLockExclusive(v6);
    }
  }
}
