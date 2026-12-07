/*
 * XREFs of RtlpHpLfhPrivateSlotShutdown
 * Callers:
 *     RtlpHpLfhContextTlsCleanup
 *     RtlpHpLfhPrivateSlotListCompact
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhContextMetadataFree
 *     RtlpHpLfhHeatMapQuery
 *     RtlpHpLfhOwnerMoveSubsegment
 *     RtlpHpLfhOwnerRunMaintenance
 *     RtlpHpLfhSlotActiveSubsegmentReset
 *     RtlReleaseSRWLockExclusive
 */

_RTL_SRWLOCK *__fastcall RtlpHpLfhPrivateSlotShutdown(_RTL_SRWLOCK *a1, unsigned __int64 a2, __int64 a3, char a4)
{
  unsigned __int16 v6; // bx
  __int64 **v8; // r9
  __int64 *v9; // r8
  __int64 *v10; // r8
  __int64 v11; // r15
  __int64 **v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 **v15; // rax
  __int64 **v16; // rax
  int v17; // r13d
  _RTL_SRWLOCK *v18; // r15
  int v19; // eax
  char v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8
  _WORD *v23; // rax
  _RTL_SRWLOCK *v24; // rcx
  __int64 v25; // r8
  _RTL_SRWLOCK *result; // rax
  __int64 v27; // [rsp+30h] [rbp-10h] BYREF
  __int64 **v28; // [rsp+38h] [rbp-8h]
  unsigned __int16 v29; // [rsp+80h] [rbp+40h]
  unsigned __int8 v30; // [rsp+94h] [rbp+54h]

  v30 = BYTE4(a3);
  v29 = *(_WORD *)(a2 + 2);
  v28 = (__int64 **)&v27;
  v27 = (__int64)&v27;
  v6 = a3;
  RtlpHpLfhSlotActiveSubsegmentReset(a2);
  RtlpHpLfhOwnerRunMaintenance((__int64)a1, a2, &v27, 2);
  v9 = *(__int64 **)(a2 + 40);
  if ( v9 != (__int64 *)(a2 + 40) )
  {
    do
    {
      v13 = *v9;
      if ( (unsigned int)RtlpHpLfhOwnerMoveSubsegment((__int64)a1, (char *)a2, v9, 3, 3) )
      {
        v15 = v28;
        if ( *v28 != &v27 )
        {
          goto LABEL_4;
        }
        *(_QWORD *)(v14 + 8) = v28;
        *(_QWORD *)v14 = &v27;
        *v15 = (__int64 *)v14;
        v28 = (__int64 **)v14;
      }
      else
      {
        *(_WORD *)(v14 + 46) = 0;
      }
      v9 = (__int64 *)v13;
    }
    while ( v13 != a2 + 40 );
  }
  v10 = *(__int64 **)(a2 + 24);
  if ( v10 != (__int64 *)(a2 + 24) )
  {
    while ( 1 )
    {
      v11 = *v10;
      RtlpHpLfhOwnerMoveSubsegment((__int64)a1, (char *)a2, v10, 3, 2);
      v8 = v28;
      if ( *v28 != &v27 )
      {
        break;
      }
      v16 = v12;
      v10 = (__int64 *)v11;
      *v16 = &v27;
      v16[1] = (__int64 *)v8;
      *v8 = (__int64 *)v16;
      v28 = v16;
      if ( v11 == a2 + 24 )
      {
        goto LABEL_9;
      }
    }
LABEL_4:
    __fastfail(3u);
  }
LABEL_9:
  v17 = a4 & 1;
  v18 = &a1[8 * (unsigned __int64)v29];
  v19 = RtlpHpLfhHeatMapQuery((__int64)a1, (__int64)&a1[24], (unsigned __int8 *)v18, (__int64)v8);
  v20 = 8;
  if ( v19 < 1 )
  {
    v20 = 4;
  }
  RtlpHpLfhBucketAddSubsegment((__int64)a1, &a1[8 * (unsigned __int64)v29], (unsigned __int64 *)&v27, (2 * v17) | v20);
  if ( !v17 )
  {
    RtlAcquireSRWLockExclusive(v18 + 10);
  }
  v21 = *(unsigned __int16 *)(a2 + 16);
  v22 = *(unsigned __int16 *)(a2 + 18);
  if ( (_WORD)v21 )
  {
    v23 = (_WORD *)((char *)a1 + ((v21 << 6) | 0x12));
  }
  else
  {
    v23 = (_WORD *)&v18[11].Value + 1;
  }
  if ( (_WORD)v22 )
  {
    v24 = (_RTL_SRWLOCK *)((char *)a1 + ((v22 << 6) | 0x10));
  }
  else
  {
    v24 = v18 + 11;
  }
  *(_WORD *)&v24->0 = v21;
  *v23 = v22;
  if ( !v17 )
  {
    RtlReleaseSRWLockExclusive(v18 + 10);
  }
  *(_BYTE *)(a2 + 1) = -1;
  RtlpHpLfhContextMetadataFree(a1, a2, (*(_QWORD *)(a2 + 40) != a2 + 40) + 2);
  v25 = LOBYTE(v18->Value) >> 1;
  result = &a1[8 * (unsigned __int64)*((unsigned __int16 *)&a1[32 * (unsigned __int64)v30 + 184].Value + v25)];
  *((_WORD *)&a1[8 * v6].0 + v25) = *((_WORD *)&a1[32 * (unsigned __int64)v30 + 184].0 + v25);
  return result;
}
