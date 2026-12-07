/*
 * XREFs of PopEtAggregateGet
 * Callers:
 *     PopEtEnergyTrackerUpdateAggregate
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     PopEtAggregateFind
 *     PopEtAggregateKeyCleanup
 *     PopEtAggregateKeyCopy
 *     PopEtAllocate
 *     PopEtBucketsFree
 *     RtlULongLongToULong
 */

__int64 __fastcall PopEtAggregateGet(__int64 a1, unsigned __int8 *a2, __int64 *a3)
{
  __int64 *v3; // r14
  __int64 v5; // rbx
  __int64 result; // rax
  unsigned __int64 v7; // r12
  __int64 *Pool2; // rax
  __int64 *v9; // r15
  __int64 v10; // rcx
  unsigned int v11; // r8d
  int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r14
  unsigned __int64 v16; // r12
  unsigned __int64 v17; // rcx
  unsigned int v18; // ecx
  __int64 v19; // r11
  unsigned int v20; // edi
  __int64 v21; // r13
  _QWORD *v22; // r9
  __int64 v23; // rax
  int v24; // ecx
  void *v25; // rcx
  char *v26; // r8
  char i; // cl
  unsigned int v28; // r8d
  __int64 v29; // rax
  __int64 v30; // rcx
  _QWORD *v31; // rdi
  _QWORD v32[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 *v33; // [rsp+30h] [rbp-10h]
  __int64 pulResult; // [rsp+98h] [rbp+58h] BYREF

  v3 = a3;
  pulResult = 0LL;
  v5 = a1;
  result = PopEtAggregateFind(a1, a2, &pulResult);
  if ( result )
  {
    *v3 = result;
    return result;
  }
  v7 = v5 + 48;
  if ( *(_DWORD *)(v5 + 48) >= *(_DWORD *)(v5 + 32) )
  {
    ++*(_DWORD *)(v5 + 624);
  }
  else
  {
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x208uLL, 'TEoP');
    v33 = Pool2;
    v9 = Pool2;
    if ( Pool2 )
    {
      memset_0(Pool2, 0, 0x208uLL);
      PopEtAggregateKeyCopy(v9 + 2, a2);
      v9[1] = pulResult;
      v10 = *(_DWORD *)(v5 + 52) >> 5;
      LODWORD(pulResult) = 0;
      if ( *(_DWORD *)v7 < (unsigned int)(2 * v10) || RtlULongLongToULong(2 * v10, (ULONG *)&pulResult) < 0 )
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
        v16 = v7 | 1;
        v17 = (unsigned int)v15;
        if ( v26 > &v26[8 * v15] )
        {
          v17 = 0LL;
        }
        if ( v17 )
        {
          memset64(v26, v16, v17);
        }
        v18 = *(_DWORD *)(v5 + 52);
        if ( v18 >> 5 )
        {
          v19 = -1LL << (v18 & 0x1F);
          v20 = 0;
          LODWORD(pulResult) = 0;
          do
          {
            v21 = *(_QWORD *)(v5 + 56);
            while ( 1 )
            {
              v22 = *(_QWORD **)(v21 + 8LL * v20);
              if ( ((unsigned __int8)v22 & 1) != 0 )
              {
                break;
              }
              *(_QWORD *)(v21 + 8LL * v20) = *v22;
              v23 = v19 & v22[1];
              v32[1] = v32;
              v32[0] = v23;
              v24 = 37
                  * (37
                   * (37
                    * (37 * (37 * (37 * (37 * (unsigned __int8)v23 + BYTE1(v23)) + BYTE2(v23)) + BYTE3(v23)) + BYTE4(v23))
                    + BYTE5(v23))
                   + BYTE6(v23))
                  + HIBYTE(v23)
                  - 877075889;
              *v22 = *(_QWORD *)&v26[8 * (v24 & (unsigned int)(v15 - 1))];
              *(_QWORD *)&v26[8 * (v24 & (unsigned int)(v15 - 1))] = v22;
            }
            v5 = a1;
            v20 = pulResult + 1;
            LODWORD(pulResult) = v20;
          }
          while ( v20 < *(_DWORD *)(a1 + 52) >> 5 );
          v9 = v33;
        }
        v25 = *(void **)(v5 + 56);
        *(_QWORD *)(v5 + 56) = v26;
        *(_DWORD *)(v5 + 52) = (32 * v15) | *(_DWORD *)(v5 + 52) & 0x1F;
        if ( v25 )
        {
          PopEtBucketsFree(v25, 0LL);
        }
        goto LABEL_25;
      }
      if ( *(_DWORD *)(v5 + 52) >= 0x20u )
      {
LABEL_25:
        v3 = a3;
LABEL_5:
        v11 = *(_DWORD *)(v5 + 52);
        pulResult = v9[1] & (-1LL << (v11 & 0x1F));
        v12 = 37
            * (37
             * (37
              * (37
               * (37 * (37 * (37 * (unsigned __int8)pulResult + BYTE1(pulResult)) + BYTE2(pulResult)) + BYTE3(pulResult))
               + BYTE4(pulResult))
              + BYTE5(pulResult))
             + BYTE6(pulResult))
            + HIBYTE(pulResult)
            - 877075889;
        *v3 = (__int64)v9;
        v13 = v12 & ((v11 >> 5) - 1);
        v14 = *(_QWORD *)(v5 + 56);
        *v9 = *(_QWORD *)(v14 + 8 * v13);
        *(_QWORD *)(v14 + 8LL * (unsigned int)v13) = v9;
LABEL_6:
        result = (unsigned int)(*(_DWORD *)(v5 + 48) + 1);
        *(_DWORD *)(v5 + 48) = result;
        return result;
      }
      PopEtAggregateKeyCleanup(v9 + 2);
      ExFreePoolWithTag(v9, 'TEoP');
      v3 = a3;
    }
  }
  ++*(_DWORD *)(v5 + 612);
  v31 = (_QWORD *)(v5 + 80);
  result = *(unsigned int *)(v5 + 644);
  *v3 = v5 + 80;
  if ( (result & 4) == 0 )
  {
    *(_DWORD *)(v5 + 644) = result | 4;
    v28 = *(_DWORD *)(v5 + 52);
    pulResult = *(_QWORD *)(v5 + 88) & (-1LL << (v28 & 0x1F));
    v29 = (37
         * (37
          * (37
           * (37
            * (37 * (37 * (37 * (unsigned __int8)pulResult + BYTE1(pulResult)) + BYTE2(pulResult)) + BYTE3(pulResult))
            + BYTE4(pulResult))
           + BYTE5(pulResult))
          + BYTE6(pulResult))
         + HIBYTE(pulResult)
         - 877075889) & ((v28 >> 5) - 1);
    v30 = *(_QWORD *)(v5 + 56);
    *v31 = *(_QWORD *)(v30 + 8 * v29);
    *(_QWORD *)(v30 + 8LL * (unsigned int)v29) = v31;
    goto LABEL_6;
  }
  return result;
}
