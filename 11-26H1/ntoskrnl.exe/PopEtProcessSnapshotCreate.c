/*
 * XREFs of PopEtProcessSnapshotCreate
 * Callers:
 *     PopEtProcessSnapshotUpdate
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     PopEtAggregateKeyCleanup
 *     PopEtAggregateKeyCopyFromProcess
 *     PopEtAllocate
 *     PopEtBucketsFree
 *     RtlInternEntryDereference
 *     RtlULongLongToULong
 */

__int64 __fastcall PopEtProcessSnapshotCreate(__int64 a1, __int64 **a2)
{
  __int64 v2; // r14
  __int64 **v3; // rbx
  struct _KPROCESS *v4; // rdi
  __int64 *Pool2; // rax
  __int64 *v6; // r15
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // r8d
  int v10; // ecx
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned int v13; // edi
  __int64 v15; // rbx
  unsigned __int64 v16; // rcx
  unsigned int v17; // ecx
  __int64 v18; // r10
  int v19; // r13d
  __int64 v20; // rdi
  __int64 v21; // r15
  _QWORD *v22; // r9
  __int64 v23; // rax
  int v24; // ecx
  void *v25; // rcx
  char *v26; // r8
  char i; // cl
  __int64 v28; // [rsp+20h] [rbp-10h]
  __int64 *v29; // [rsp+28h] [rbp-8h]
  __int64 pulResult; // [rsp+70h] [rbp+40h] BYREF
  __int64 **v31; // [rsp+78h] [rbp+48h]
  __int64 v32; // [rsp+80h] [rbp+50h] BYREF
  __int64 *v33; // [rsp+88h] [rbp+58h]

  v31 = a2;
  v2 = *(_QWORD *)(a1 + 16);
  v3 = a2;
  v4 = *(struct _KPROCESS **)(a1 + 8);
  v28 = v2;
  Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1F8uLL, 'TEoP');
  v29 = Pool2;
  v6 = Pool2;
  if ( Pool2 )
  {
    memset_0(Pool2, 0, 0x1F8uLL);
    v6[1] = (__int64)v4;
    PopEtAggregateKeyCopyFromProcess(v6 + 2, v4, v2 + 32);
    v7 = v6[3];
    if ( v7 )
    {
      RtlInternEntryDereference(PopEtGlobals + 56, v7);
    }
    v6[3] = 0LL;
    v8 = *(_DWORD *)(v2 + 68) >> 5;
    LODWORD(pulResult) = 0;
    if ( *(_DWORD *)(v2 + 64) < (unsigned int)(2 * v8) || RtlULongLongToULong(2 * v8, (ULONG *)&pulResult) < 0 )
    {
      goto LABEL_5;
    }
    v15 = (unsigned int)pulResult;
    if ( (unsigned int)pulResult < 4 )
    {
      v15 = 4LL;
    }
    v26 = (char *)PopEtAllocate(8LL * (unsigned int)v15);
    if ( v26 )
    {
      if ( (((_DWORD)v15 - 1) & (unsigned int)v15) != 0 )
      {
        for ( i = -1; (_DWORD)v15; LODWORD(v15) = (unsigned int)v15 >> 1 )
        {
          ++i;
        }
        v15 = (unsigned int)(1 << i);
      }
      if ( (unsigned int)v15 > 0x4000000 )
      {
        v15 = 0x4000000LL;
      }
      v16 = (unsigned int)v15;
      LODWORD(pulResult) = v15;
      if ( v26 > &v26[8 * v15] )
      {
        v16 = 0LL;
      }
      if ( v16 )
      {
        memset64(v26, (v2 + 64) | 1, v16);
      }
      v17 = *(_DWORD *)(v2 + 68);
      if ( v17 >> 5 )
      {
        v18 = -1LL << (v17 & 0x1F);
        v19 = v15 - 1;
        v20 = 0LL;
        do
        {
          v21 = *(_QWORD *)(v2 + 72);
          while ( 1 )
          {
            v22 = *(_QWORD **)(v21 + 8 * v20);
            if ( ((unsigned __int8)v22 & 1) != 0 )
            {
              break;
            }
            *(_QWORD *)(v21 + 8 * v20) = *v22;
            v23 = v18 & v22[1];
            v33 = &v32;
            v32 = v23;
            v24 = 37
                * (37
                 * (37
                  * (37 * (37 * (37 * (37 * (unsigned __int8)v23 + BYTE1(v23)) + BYTE2(v23)) + BYTE3(v23)) + BYTE4(v23))
                  + BYTE5(v23))
                 + BYTE6(v23))
                + HIBYTE(v23)
                - 877075889;
            *v22 = *(_QWORD *)&v26[8 * (v24 & v19)];
            *(_QWORD *)&v26[8 * (v24 & v19)] = v22;
          }
          v2 = v28;
          v20 = (unsigned int)(v20 + 1);
          LODWORD(v15) = pulResult;
        }
        while ( (unsigned int)v20 < *(_DWORD *)(v28 + 68) >> 5 );
        v6 = v29;
      }
      v25 = *(void **)(v2 + 72);
      *(_QWORD *)(v2 + 72) = v26;
      *(_DWORD *)(v2 + 68) = (32 * v15) | *(_DWORD *)(v2 + 68) & 0x1F;
      if ( v25 )
      {
        PopEtBucketsFree(v25, 0LL);
      }
      goto LABEL_23;
    }
    if ( *(_DWORD *)(v2 + 68) >= 0x20u )
    {
LABEL_23:
      v3 = v31;
LABEL_5:
      v9 = *(_DWORD *)(v2 + 68);
      pulResult = v6[1] & (-1LL << (v9 & 0x1F));
      v10 = 37
          * (37
           * (37
            * (37
             * (37 * (37 * (37 * (unsigned __int8)pulResult + BYTE1(pulResult)) + BYTE2(pulResult)) + BYTE3(pulResult))
             + BYTE4(pulResult))
            + BYTE5(pulResult))
           + BYTE6(pulResult))
          + HIBYTE(pulResult)
          - 877075889;
      *v3 = v6;
      v11 = v10 & ((v9 >> 5) - 1);
      v12 = *(_QWORD *)(v2 + 72);
      *v6 = *(_QWORD *)(v12 + 8 * v11);
      *(_QWORD *)(v12 + 8LL * (unsigned int)v11) = v6;
      ++*(_DWORD *)(v2 + 64);
      return 0;
    }
  }
  ++*(_DWORD *)(v2 + 620);
  v13 = -1073741670;
  if ( v6 )
  {
    PopEtAggregateKeyCleanup(v6 + 2);
    ExFreePoolWithTag(v6, 'TEoP');
  }
  return v13;
}
