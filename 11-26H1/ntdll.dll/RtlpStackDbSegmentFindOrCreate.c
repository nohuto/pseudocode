/*
 * XREFs of RtlpStackDbSegmentFindOrCreate
 * Callers:
 *     RtlpStackDbEntryCreate
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlpStackDbRefCountIncrement
 *     RtlpStackDbSegmentComparitor
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall RtlpStackDbSegmentFindOrCreate(__int64 a1, unsigned int *a2)
{
  unsigned __int8 *v3; // r8
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v9; // r15
  __int64 v10; // rbx
  int v11; // r13d
  __int64 v12; // r14
  __int64 v13; // rdi
  __int64 v14; // rax
  _QWORD *v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rbx
  int v18; // r15d
  __int64 v19; // r13
  BOOL v20; // eax
  __int64 v21; // rbx
  unsigned int v22; // r8d
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r9
  __int64 v29; // r9
  __int64 v30; // r9
  __int64 v31; // r9
  __int64 v32; // r15
  void (__fastcall *v33)(__int64, __int64); // r12
  char *v34; // r8
  char v35; // cl
  unsigned __int64 v36; // rcx
  unsigned int v37; // ecx
  int v38; // r14d
  __int64 v39; // r10
  __int64 v40; // rdi
  __int64 v41; // r13
  _QWORD *v42; // r9
  __int64 v43; // rcx
  unsigned int v44; // ecx
  __int64 v46; // [rsp+90h] [rbp+48h]
  PRTL_SRWLOCK SRWLock; // [rsp+98h] [rbp+50h]
  int SRWLocka; // [rsp+98h] [rbp+50h]
  __int64 v49; // [rsp+A0h] [rbp+58h]
  _QWORD *v50; // [rsp+A8h] [rbp+60h]

  v3 = (unsigned __int8 *)*((_QWORD *)a2 + 1);
  v4 = a1;
  v5 = 314159LL;
  v6 = 8LL * *a2;
  if ( (unsigned __int64)v6 >= 8 )
  {
    do
    {
      v6 -= 8LL;
      v26 = v3[6] + 37 * (v3[5] + 37 * (v3[4] + 37 * (v3[3] + 37 * (v3[2] + 37 * (v3[1] + 37 * (*v3 + 37 * v5))))));
      v27 = v3[7];
      v3 += 8;
      v5 = v27 + 37 * v26;
    }
    while ( v6 >= 8 );
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      v28 = v8 - 1;
      if ( v28 )
      {
        v29 = v28 - 1;
        if ( v29 )
        {
          v30 = v29 - 1;
          if ( v30 )
          {
            v31 = v30 - 1;
            if ( v31 )
            {
              if ( v31 != 1 )
              {
                goto LABEL_6;
              }
              v5 = *v3++ + 37 * v5;
            }
            v5 = *v3++ + 37 * v5;
          }
          v5 = *v3++ + 37 * v5;
        }
        v5 = *v3++ + 37 * v5;
      }
      v5 = *v3++ + 37 * v5;
    }
    v5 = *v3++ + 37 * v5;
  }
  v5 = *v3 + 37 * v5;
LABEL_6:
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(v4 + 40));
  v9 = -1LL << (*(_BYTE *)(v4 + 4) & 0x1F);
  v10 = 0LL;
  v11 = *(_DWORD *)(v4 + 4) >> 5;
  v12 = v5 & v9;
LABEL_7:
  if ( v10 )
  {
    goto LABEL_10;
  }
  if ( *(_DWORD *)(v4 + 4) >= 0x20u )
  {
    v10 = *(_QWORD *)(v4 + 8)
        + 8LL
        * ((v11 - 1) & (37
                      * (37
                       * (37
                        * (37 * (37 * (37 * (37 * (unsigned __int8)v12 + BYTE1(v12)) + BYTE2(v12)) + BYTE3(v12))
                         + BYTE4(v12))
                        + BYTE5(v12))
                       + BYTE6(v12))
                      + (unsigned int)HIBYTE(v12)
                      - 877075889));
LABEL_10:
    while ( 1 )
    {
      v10 = *(_QWORD *)v10;
      if ( (v10 & 1) != 0 )
      {
        break;
      }
      if ( v12 == (v9 & *(_QWORD *)(v10 + 8)) )
      {
        if ( !v10 )
        {
          break;
        }
        if ( RtlpStackDbSegmentComparitor(v10, a2) )
        {
          v13 = v10 & -(__int64)((unsigned int)RtlpStackDbRefCountIncrement((volatile signed __int64 *)(v10 + 16)) != 0);
          RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v4 + 40));
          return v13;
        }
        goto LABEL_7;
      }
    }
  }
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v4 + 40));
  v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v4 + 48))(8 * *a2 + 24, *(_QWORD *)(v4 + 64));
  v50 = (_QWORD *)v14;
  v15 = (_QWORD *)v14;
  if ( !v14 )
  {
    return 0LL;
  }
  *(_OWORD *)v14 = 0LL;
  *(_QWORD *)(v14 + 16) = 0LL;
  *(_QWORD *)(v14 + 16) &= 0xFF00000000000001uLL;
  *(_QWORD *)(v14 + 16) |= 1uLL;
  *(_BYTE *)(v14 + 23) = *(_BYTE *)a2;
  *(_QWORD *)(v14 + 8) = v5;
  memmove((void *)(v14 + 24), *((const void **)a2 + 1), 8LL * *a2);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v4 + 40));
  v16 = -1LL << (*(_BYTE *)(v4 + 4) & 0x1F);
  v17 = 0LL;
  v18 = *(_DWORD *)(v4 + 4) >> 5;
  v19 = v5 & v16;
  SRWLock = (PRTL_SRWLOCK)v16;
LABEL_17:
  if ( v17 )
  {
    goto LABEL_20;
  }
  if ( *(_DWORD *)(v4 + 4) >= 0x20u )
  {
    v16 = (__int64)SRWLock;
    v17 = *(_QWORD *)(v4 + 8)
        + 8LL
        * ((v18 - 1) & (37
                      * (37
                       * (37
                        * (37 * (37 * (37 * (37 * (unsigned __int8)v19 + BYTE1(v19)) + BYTE2(v19)) + BYTE3(v19))
                         + BYTE4(v19))
                        + BYTE5(v19))
                       + BYTE6(v19))
                      + (unsigned int)HIBYTE(v19)
                      - 877075889));
LABEL_20:
    while ( 1 )
    {
      v17 = *(_QWORD *)v17;
      if ( (v17 & 1) != 0 )
      {
        break;
      }
      if ( v19 == (v16 & *(_QWORD *)(v17 + 8)) )
      {
        if ( !v17 )
        {
          break;
        }
        v20 = RtlpStackDbSegmentComparitor(v17, a2);
        v16 = (__int64)SRWLock;
        if ( v20 )
        {
          v13 = v17 & -(__int64)((unsigned int)RtlpStackDbRefCountIncrement((volatile signed __int64 *)(v17 + 16)) != 0);
          goto LABEL_27;
        }
        goto LABEL_17;
      }
    }
  }
  v21 = (unsigned int)(2 * v18);
  if ( *(_DWORD *)v4 < (unsigned int)v21 )
  {
    goto LABEL_26;
  }
  v32 = *(_QWORD *)(v4 + 64);
  v33 = *(void (__fastcall **)(__int64, __int64))(v4 + 56);
  if ( (unsigned int)v21 < 4 )
  {
    v21 = 4LL;
  }
  v34 = (char *)(*(__int64 (__fastcall **)(__int64, _QWORD))(v4 + 48))(8LL * (unsigned int)v21, *(_QWORD *)(v4 + 64));
  if ( v34 )
  {
    if ( (((_DWORD)v21 - 1) & (unsigned int)v21) != 0 )
    {
      v35 = -1;
      do
      {
        ++v35;
        LODWORD(v21) = (unsigned int)v21 >> 1;
      }
      while ( (_DWORD)v21 );
      v21 = (unsigned int)(1 << v35);
    }
    if ( (unsigned int)v21 > 0x4000000 )
    {
      v21 = 0x4000000LL;
    }
    v36 = (unsigned int)v21;
    SRWLocka = v21;
    if ( v34 > &v34[8 * v21] )
    {
      v36 = 0LL;
    }
    if ( v36 )
    {
      memset64(v34, v4 | 1, v36);
    }
    v37 = *(_DWORD *)(v4 + 4);
    if ( v37 >> 5 )
    {
      v38 = v21 - 1;
      v39 = -1LL << (v37 & 0x1F);
      v40 = 0LL;
      do
      {
        v41 = *(_QWORD *)(v4 + 8);
        while ( 1 )
        {
          v42 = *(_QWORD **)(v41 + 8 * v40);
          if ( ((unsigned __int8)v42 & 1) != 0 )
          {
            break;
          }
          *(_QWORD *)(v41 + 8 * v40) = *v42;
          v49 = v39 & v42[1];
          v44 = v38 & (37
                     * (37
                      * (37
                       * (37 * (37 * (37 * (37 * (unsigned __int8)v49 + BYTE1(v49)) + BYTE2(v49)) + BYTE3(v49))
                        + BYTE4(v49))
                       + BYTE5(v49))
                      + BYTE6(v49))
                     + HIBYTE(v49)
                     - 877075889);
          *v42 = *(_QWORD *)&v34[8 * v44];
          *(_QWORD *)&v34[8 * v44] = v42;
        }
        v4 = a1;
        v40 = (unsigned int)(v40 + 1);
        LODWORD(v21) = SRWLocka;
      }
      while ( (unsigned int)v40 < *(_DWORD *)(a1 + 4) >> 5 );
      v15 = v50;
    }
    v43 = *(_QWORD *)(v4 + 8);
    *(_QWORD *)(v4 + 8) = v34;
    *(_DWORD *)(v4 + 4) = (32 * v21) | *(_DWORD *)(v4 + 4) & 0x1F;
    if ( v43 )
    {
      v33(v43, v32);
    }
    goto LABEL_26;
  }
  if ( *(_DWORD *)(v4 + 4) >= 0x20u )
  {
LABEL_26:
    v22 = *(_DWORD *)(v4 + 4);
    v46 = v15[1] & (-1LL << (v22 & 0x1F));
    v13 = (__int64)v15;
    v23 = (37
         * (37
          * (37 * (37 * (37 * (37 * (37 * (unsigned __int8)v46 + BYTE1(v46)) + BYTE2(v46)) + BYTE3(v46)) + BYTE4(v46))
           + BYTE5(v46))
          + BYTE6(v46))
         + HIBYTE(v46)
         - 877075889) & ((v22 >> 5) - 1);
    v24 = *(_QWORD *)(v4 + 8);
    *v15 = *(_QWORD *)(v24 + 8 * v23);
    *(_QWORD *)(v24 + 8LL * (unsigned int)v23) = v15;
    ++*(_DWORD *)v4;
    v15 = 0LL;
    goto LABEL_27;
  }
  v13 = 0LL;
LABEL_27:
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v4 + 40));
  if ( v15 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD))(v4 + 56))(v15, *(_QWORD *)(v4 + 64));
  }
  return v13;
}
