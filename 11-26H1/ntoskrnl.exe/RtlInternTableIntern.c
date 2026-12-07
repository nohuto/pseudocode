/*
 * XREFs of RtlInternTableIntern
 * Callers:
 *     PopEtAppIdIntern
 *     PopEtStringIntern
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpInternEntryCreate
 *     RtlpInternEntryFind
 *     RtlpInternEntryHash
 *     RtlpInternHashBucketsAllocate
 *     RtlpInternHashBucketsFree
 *     RtlULongLongToULong
 */

__int64 __fastcall RtlInternTableIntern(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rbx
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // r12
  __int64 v7; // rdi
  __int64 v8; // rdx
  int v9; // eax
  __int64 v11; // rdi
  _QWORD *v12; // r15
  __int64 v13; // rcx
  unsigned int v14; // r8d
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rsi
  unsigned __int64 v18; // rcx
  unsigned int v19; // ecx
  int v20; // r15d
  unsigned int v21; // edi
  __int64 v22; // r10
  __int64 v23; // r14
  _QWORD *v24; // r9
  int v25; // ecx
  __int64 v26; // rcx
  char *v27; // r8
  char i; // cl
  unsigned __int64 j; // rax
  __int64 v30; // rdx
  _WORD *v31; // [rsp+20h] [rbp-18h]
  __int64 v33; // [rsp+80h] [rbp+48h]
  __int64 pulResult; // [rsp+90h] [rbp+58h] BYREF
  __int64 v36; // [rsp+98h] [rbp+60h]

  v2 = a2;
  *(_DWORD *)(a2 + 24) = 0;
  v3 = a1;
  pulResult = 0LL;
  v4 = RtlpInternEntryHash((__int64 *)a2, &pulResult);
  LOBYTE(v5) = 1;
  guard_dispatch_icall_no_overrides(v3, v5);
  v6 = pulResult;
  v7 = RtlpInternEntryFind(v3, (_QWORD *)v2, v4, pulResult);
  LOBYTE(v8) = 1;
  if ( !v7 )
  {
    v11 = *(_QWORD *)(v3 + 24);
    guard_dispatch_icall_no_overrides(v3, v8);
    v31 = RtlpInternEntryCreate(v3, v2, v4, v6);
    v12 = v31;
    if ( !v31 )
    {
      v7 = 0LL;
      goto LABEL_3;
    }
    guard_dispatch_icall_no_overrides(v3, 0LL);
    if ( v11 != *(_QWORD *)(v3 + 24) )
    {
      v7 = RtlpInternEntryFind(v3, (_QWORD *)v2, v4, v6);
      if ( v7 )
      {
        guard_dispatch_icall_no_overrides(v3, 0LL);
        goto LABEL_15;
      }
    }
    v13 = *(_DWORD *)(v3 + 4) >> 5;
    LODWORD(pulResult) = 0;
    if ( *(_DWORD *)v3 >= (unsigned int)(2 * v13) && RtlULongLongToULong(2 * v13, (ULONG *)&pulResult) >= 0 )
    {
      v17 = (unsigned int)pulResult;
      if ( (unsigned int)pulResult < 4 )
      {
        v17 = 4LL;
      }
      v27 = (char *)RtlpInternHashBucketsAllocate(8LL * (unsigned int)v17, v3);
      if ( v27 )
      {
        if ( (((_DWORD)v17 - 1) & (unsigned int)v17) != 0 )
        {
          for ( i = -1; (_DWORD)v17; LODWORD(v17) = (unsigned int)v17 >> 1 )
          {
            ++i;
          }
          v17 = (unsigned int)(1 << i);
        }
        if ( (unsigned int)v17 > 0x4000000 )
        {
          v17 = 0x4000000LL;
        }
        v18 = (unsigned int)v17;
        LODWORD(pulResult) = v17;
        if ( v27 > &v27[8 * v17] )
        {
          v18 = 0LL;
        }
        if ( v18 )
        {
          memset64(v27, v3 | 1, v18);
        }
        v19 = *(_DWORD *)(v3 + 4);
        if ( v19 >> 5 )
        {
          v20 = v17 - 1;
          v21 = 0;
          v22 = -1LL << (v19 & 0x1F);
          do
          {
            v23 = *(_QWORD *)(v3 + 8);
            while ( 1 )
            {
              v24 = *(_QWORD **)(v23 + 8LL * v21);
              if ( ((unsigned __int8)v24 & 1) != 0 )
              {
                break;
              }
              *(_QWORD *)(v23 + 8LL * v21) = *v24;
              v36 = v22 & v24[1];
              v25 = 37
                  * (37
                   * (37
                    * (37 * (37 * (37 * (37 * (unsigned __int8)v36 + BYTE1(v36)) + BYTE2(v36)) + BYTE3(v36)) + BYTE4(v36))
                    + BYTE5(v36))
                   + BYTE6(v36))
                  + HIBYTE(v36)
                  - 877075889;
              *v24 = *(_QWORD *)&v27[8 * (v25 & v20)];
              *(_QWORD *)&v27[8 * (v25 & v20)] = v24;
            }
            v3 = a1;
            ++v21;
            LODWORD(v17) = pulResult;
          }
          while ( v21 < *(_DWORD *)(a1 + 4) >> 5 );
          v2 = a2;
          v12 = v31;
        }
        v26 = *(_QWORD *)(v3 + 8);
        *(_QWORD *)(v3 + 8) = v27;
        *(_DWORD *)(v3 + 4) = (32 * v17) | *(_DWORD *)(v3 + 4) & 0x1F;
        if ( v26 )
        {
          RtlpInternHashBucketsFree(v26, v3);
        }
      }
      else if ( *(_DWORD *)(v3 + 4) < 0x20u )
      {
        v7 = 0LL;
        goto LABEL_11;
      }
    }
    v14 = *(_DWORD *)(v3 + 4);
    v33 = v12[1] & (-1LL << (v14 & 0x1F));
    v15 = (37
         * (37
          * (37 * (37 * (37 * (37 * (37 * (unsigned __int8)v33 + BYTE1(v33)) + BYTE2(v33)) + BYTE3(v33)) + BYTE4(v33))
           + BYTE5(v33))
          + BYTE6(v33))
         + HIBYTE(v33)
         - 877075889) & ((v14 >> 5) - 1);
    v16 = *(_QWORD *)(v3 + 8);
    *v12 = *(_QWORD *)(v16 + 8 * v15);
    *(_QWORD *)(v16 + 8LL * (unsigned int)v15) = v12;
    ++*(_DWORD *)v3;
    ++*(_QWORD *)(v3 + 24);
    *(_DWORD *)(v2 + 24) |= 2u;
    if ( *(_QWORD *)(*(_QWORD *)(v3 + 16) + 32LL) )
    {
      guard_dispatch_icall_no_overrides(v3, v12, v2);
    }
    v7 = (__int64)v12;
    v12 = 0LL;
LABEL_11:
    guard_dispatch_icall_no_overrides(v3, 0LL);
    if ( !v12 )
    {
      goto LABEL_3;
    }
LABEL_15:
    guard_dispatch_icall_no_overrides(v3, v12);
    goto LABEL_3;
  }
  guard_dispatch_icall_no_overrides(v3, v8);
LABEL_3:
  v9 = *(_DWORD *)(v2 + 24);
  if ( (v9 & 1) != 0 && (v9 & 2) == 0 )
  {
    for ( j = 0LL; j < *(_QWORD *)(v2 + 16); *(_QWORD *)(*(_QWORD *)(v2 + 8) + v30 + 8) = 0LL )
    {
      v30 = 32 * j++;
    }
    *(_DWORD *)(v2 + 24) &= ~1u;
  }
  return v7;
}
