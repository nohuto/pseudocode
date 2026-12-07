/*
 * XREFs of RtlpHpLfhPrivateSlotShutdown
 * Callers:
 *     RtlpHpLfhContextTlsCleanup
 *     RtlpHpLfhPrivateSlotListCompact
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhContextMetadataFree
 *     RtlpHpLfhHeatMapQuery
 *     RtlpHpLfhOwnerMoveSubsegment
 *     RtlpHpLfhOwnerRunMaintenance
 *     RtlpHpLfhSlotActiveSubsegmentReset
 *     RtlpHpReleaseLockExclusive
 */

unsigned __int64 __fastcall RtlpHpLfhPrivateSlotShutdown(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned __int16 v6; // bx
  __int64 *v8; // r8
  __int64 v9; // rdi
  __int64 v10; // r8
  unsigned __int64 **v11; // rax
  __int64 *v12; // r8
  __int64 v13; // r15
  unsigned __int64 **v14; // r8
  unsigned __int64 **v15; // r9
  unsigned __int64 **v16; // rax
  int v17; // r13d
  unsigned __int8 *v18; // r15
  int v19; // eax
  char v20; // r9
  char v21; // r9
  __int16 v22; // dx
  __int64 v23; // r8
  _WORD *v24; // rcx
  _WORD *v25; // rax
  __int64 v26; // r8
  unsigned __int64 result; // rax
  unsigned __int64 v28; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int64 **v29; // [rsp+38h] [rbp-8h]
  unsigned __int16 v30; // [rsp+80h] [rbp+40h]
  unsigned __int8 v31; // [rsp+94h] [rbp+54h]

  v31 = BYTE4(a3);
  v30 = *(_WORD *)(a2 + 2);
  v29 = (unsigned __int64 **)&v28;
  v28 = (unsigned __int64)&v28;
  v6 = a3;
  RtlpHpLfhSlotActiveSubsegmentReset(a2);
  RtlpHpLfhOwnerRunMaintenance((__int64 *)a1, a2, &v28, 2);
  v8 = *(__int64 **)(a2 + 40);
  if ( v8 != (__int64 *)(a2 + 40) )
  {
    do
    {
      v9 = *v8;
      if ( (unsigned int)RtlpHpLfhOwnerMoveSubsegment(a1, (char *)a2, v8, 3, 3) )
      {
        v11 = v29;
        if ( *v29 != &v28 )
        {
          goto LABEL_7;
        }
        *(_QWORD *)(v10 + 8) = v29;
        *(_QWORD *)v10 = &v28;
        *v11 = (unsigned __int64 *)v10;
        v29 = (unsigned __int64 **)v10;
      }
      else
      {
        *(_WORD *)(v10 + 46) = 0;
      }
      v8 = (__int64 *)v9;
    }
    while ( v9 != a2 + 40 );
  }
  v12 = *(__int64 **)(a2 + 24);
  if ( v12 != (__int64 *)(a2 + 24) )
  {
    while ( 1 )
    {
      v13 = *v12;
      RtlpHpLfhOwnerMoveSubsegment(a1, (char *)a2, v12, 3, 2);
      v15 = v29;
      if ( *v29 != &v28 )
      {
        break;
      }
      v16 = v14;
      v12 = (__int64 *)v13;
      *v16 = &v28;
      v16[1] = (unsigned __int64 *)v15;
      *v15 = (unsigned __int64 *)v16;
      v29 = v16;
      if ( v13 == a2 + 24 )
      {
        goto LABEL_12;
      }
    }
LABEL_7:
    __fastfail(3u);
  }
LABEL_12:
  v17 = a4 & 1;
  v18 = (unsigned __int8 *)(a1 + ((unsigned __int64)v30 << 6));
  v19 = RtlpHpLfhHeatMapQuery(a1, a1 + 192, v18);
  v20 = 8;
  if ( v19 < 1 )
  {
    v20 = 4;
  }
  RtlpHpLfhBucketAddSubsegment(a1, a1 + ((unsigned __int64)v30 << 6), &v28, (2 * v17) | v20);
  v21 = 0;
  if ( !v17 )
  {
    v21 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)(v18 + 80), *(unsigned __int8 *)(a1 + 65));
  }
  v22 = *(_WORD *)(a2 + 16);
  v23 = *(unsigned __int16 *)(a2 + 18);
  if ( v22 )
  {
    v24 = (_WORD *)(a1 + (((unsigned __int64)*(unsigned __int16 *)(a2 + 16) << 6) | 0x12));
  }
  else
  {
    v24 = v18 + 90;
  }
  if ( (_WORD)v23 )
  {
    v25 = (_WORD *)(a1 + ((v23 << 6) | 0x10));
  }
  else
  {
    v25 = v18 + 88;
  }
  *v25 = v22;
  *v24 = v23;
  if ( !v17 )
  {
    RtlpHpReleaseLockExclusive((volatile signed __int64 *)v18 + 10, *(unsigned __int8 *)(a1 + 65), v21);
  }
  *(_BYTE *)(a2 + 1) = -1;
  RtlpHpLfhContextMetadataFree(a1, a2, (*(_QWORD *)(a2 + 40) != a2 + 40) + 2);
  v26 = *v18 >> 1;
  result = a1 + ((unsigned __int64)*(unsigned __int16 *)(a1 + 2 * (v26 + ((unsigned __int64)v31 << 7)) + 1472) << 6);
  *(_WORD *)(a1 + (v6 << 6) + 2 * v26) = *(_WORD *)(a1 + 2 * (v26 + ((unsigned __int64)v31 << 7)) + 1472);
  return result;
}
