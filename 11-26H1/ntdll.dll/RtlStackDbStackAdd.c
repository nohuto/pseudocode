/*
 * XREFs of RtlStackDbStackAdd
 * Callers:
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpStackTraceAddStack
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlpStackDbEntryCleanup
 *     RtlpStackDbEntryCreate
 *     RtlpStackDbEntryIsEqual
 *     RtlpStackDbRefCountIncrement
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 */

_QWORD *__fastcall RtlStackDbStackAdd(__int64 a1, unsigned __int8 *a2, unsigned int a3)
{
  unsigned __int8 *v3; // r9
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // r14
  __int64 v16; // rbx
  int v17; // r13d
  __int64 v18; // r15
  __int64 v19; // rdi
  _QWORD *v20; // r13
  __int64 v21; // r14
  __int64 v22; // rbx
  int v23; // r15d
  __int64 v24; // r12
  __int64 v25; // rbx
  __int64 v26; // r15
  void (__fastcall *v27)(__int64, __int64); // r12
  char *v28; // r8
  char v29; // cl
  unsigned __int64 v30; // rcx
  unsigned int v31; // ecx
  __int64 v32; // r10
  __int64 v33; // rdi
  __int64 v34; // r15
  _QWORD *v35; // r9
  int v36; // ecx
  __int64 v37; // rcx
  unsigned int v38; // r8d
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v42; // [rsp+30h] [rbp-30h]
  __int64 v43; // [rsp+38h] [rbp-28h]
  __int64 v44; // [rsp+40h] [rbp-20h]
  _QWORD v45[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v47; // [rsp+A0h] [rbp+40h]

  v3 = a2;
  HIDWORD(v45[0]) = 0;
  v4 = a1;
  if ( !a1 || !a3 || !a2 )
  {
    return 0LL;
  }
  v5 = 314159LL;
  LODWORD(v45[0]) = a3;
  v45[1] = a2;
  v6 = 8LL * a3;
  if ( (unsigned __int64)v6 >= 8 )
  {
    do
    {
      v6 -= 8LL;
      v7 = v3[6] + 37 * (v3[5] + 37 * (v3[4] + 37 * (v3[3] + 37 * (v3[2] + 37 * (v3[1] + 37 * (*v3 + 37 * v5))))));
      v8 = v3[7];
      v3 += 8;
      v5 = v8 + 37 * v7;
    }
    while ( v6 >= 8 );
  }
  v9 = v6 - 1;
  if ( !v9 )
  {
    goto LABEL_19;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
LABEL_18:
    v5 = *v3++ + 37 * v5;
LABEL_19:
    v5 = *v3 + 37 * v5;
    goto LABEL_20;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
LABEL_17:
    v5 = *v3++ + 37 * v5;
    goto LABEL_18;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
LABEL_16:
    v5 = *v3++ + 37 * v5;
    goto LABEL_17;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
LABEL_15:
    v5 = *v3++ + 37 * v5;
    goto LABEL_16;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
LABEL_14:
    v5 = *v3++ + 37 * v5;
    goto LABEL_15;
  }
  if ( v14 == 1 )
  {
    v5 = *v3++ + 37 * v5;
    goto LABEL_14;
  }
LABEL_20:
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(v4 + 32));
  v15 = -1LL << (*(_BYTE *)(v4 + 20) & 0x1F);
  v16 = 0LL;
  v17 = *(_DWORD *)(v4 + 20) >> 5;
  v18 = v5 & v15;
LABEL_21:
  if ( v16 )
  {
    goto LABEL_24;
  }
  if ( *(_DWORD *)(v4 + 20) >= 0x20u )
  {
    v16 = *(_QWORD *)(v4 + 24)
        + 8LL
        * ((v17 - 1) & (37
                      * (37
                       * (37
                        * (37 * (37 * (37 * (37 * (unsigned __int8)v18 + BYTE1(v18)) + BYTE2(v18)) + BYTE3(v18))
                         + BYTE4(v18))
                        + BYTE5(v18))
                       + BYTE6(v18))
                      + (unsigned int)HIBYTE(v18)
                      - 877075889));
LABEL_24:
    while ( 1 )
    {
      v16 = *(_QWORD *)v16;
      if ( (v16 & 1) != 0 )
      {
        break;
      }
      if ( v18 == (v15 & *(_QWORD *)(v16 + 8)) )
      {
        if ( !v16 )
        {
          break;
        }
        if ( (unsigned int)RtlpStackDbEntryIsEqual(v16, (__int64)v45) )
        {
          v19 = v16 & -(__int64)((unsigned int)RtlpStackDbRefCountIncrement((volatile signed __int64 *)(v16 + 16)) != 0);
          RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v4 + 32));
          return (_QWORD *)v19;
        }
        goto LABEL_21;
      }
    }
  }
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v4 + 32));
  v43 = RtlpStackDbEntryCreate(v4, (__int64)v45, v5);
  v20 = (_QWORD *)v43;
  if ( !v43 )
  {
    return 0LL;
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v4 + 32));
  v21 = -1LL << (*(_BYTE *)(v4 + 20) & 0x1F);
  v22 = 0LL;
  v23 = *(_DWORD *)(v4 + 20) >> 5;
  v24 = v5 & v21;
LABEL_31:
  if ( v22 )
  {
    goto LABEL_34;
  }
  if ( *(_DWORD *)(v4 + 20) >= 0x20u )
  {
    v22 = *(_QWORD *)(v4 + 24)
        + 8LL
        * ((v23 - 1) & (37
                      * (37
                       * (37
                        * (37 * (37 * (37 * (37 * (unsigned __int8)v24 + BYTE1(v24)) + BYTE2(v24)) + BYTE3(v24))
                         + BYTE4(v24))
                        + BYTE5(v24))
                       + BYTE6(v24))
                      + (unsigned int)HIBYTE(v24)
                      - 877075889));
LABEL_34:
    while ( 1 )
    {
      v22 = *(_QWORD *)v22;
      if ( (v22 & 1) != 0 )
      {
        break;
      }
      if ( v24 == (v21 & *(_QWORD *)(v22 + 8)) )
      {
        if ( !v22 )
        {
          break;
        }
        if ( (unsigned int)RtlpStackDbEntryIsEqual(v22, (__int64)v45) )
        {
          v19 = v22 & -(__int64)((unsigned int)RtlpStackDbRefCountIncrement((volatile signed __int64 *)(v22 + 16)) != 0);
          goto LABEL_65;
        }
        goto LABEL_31;
      }
    }
  }
  v25 = (unsigned int)(2 * v23);
  if ( *(_DWORD *)(v4 + 16) < (unsigned int)v25 )
  {
    goto LABEL_62;
  }
  v26 = *(_QWORD *)(v4 + 64);
  v27 = *(void (__fastcall **)(__int64, __int64))(v4 + 56);
  v44 = v26;
  if ( (unsigned int)v25 < 4 )
  {
    v25 = 4LL;
  }
  v45[0] = *(_QWORD *)(v4 + 56);
  v28 = (char *)(*(__int64 (__fastcall **)(__int64, __int64))(v4 + 48))(8LL * (unsigned int)v25, v26);
  if ( v28 )
  {
    if ( (((_DWORD)v25 - 1) & (unsigned int)v25) != 0 )
    {
      v29 = -1;
      do
      {
        ++v29;
        LODWORD(v25) = (unsigned int)v25 >> 1;
      }
      while ( (_DWORD)v25 );
      v25 = (unsigned int)(1 << v29);
    }
    if ( (unsigned int)v25 > 0x4000000 )
    {
      v25 = 0x4000000LL;
    }
    v30 = (unsigned int)v25;
    if ( v28 > &v28[8 * v25] )
    {
      v30 = 0LL;
    }
    if ( v30 )
    {
      memset64(v28, (v4 + 16) | 1, v30);
    }
    v31 = *(_DWORD *)(v4 + 20);
    if ( v31 >> 5 )
    {
      v32 = -1LL << (v31 & 0x1F);
      v33 = 0LL;
      do
      {
        v34 = *(_QWORD *)(v4 + 24);
        while ( 1 )
        {
          v35 = *(_QWORD **)(v34 + 8 * v33);
          if ( ((unsigned __int8)v35 & 1) != 0 )
          {
            break;
          }
          *(_QWORD *)(v34 + 8 * v33) = *v35;
          v42 = v32 & v35[1];
          v36 = (v25 - 1) & (37
                           * (37
                            * (37
                             * (37 * (37 * (37 * (37 * (unsigned __int8)v42 + BYTE1(v42)) + BYTE2(v42)) + BYTE3(v42))
                              + BYTE4(v42))
                             + BYTE5(v42))
                            + BYTE6(v42))
                           + HIBYTE(v42)
                           - 877075889);
          *v35 = *(_QWORD *)&v28[8 * v36];
          *(_QWORD *)&v28[8 * v36] = v35;
        }
        v4 = a1;
        v33 = (unsigned int)(v33 + 1);
      }
      while ( (unsigned int)v33 < *(_DWORD *)(a1 + 20) >> 5 );
      v20 = (_QWORD *)v43;
      v26 = v44;
      v27 = (void (__fastcall *)(__int64, __int64))v45[0];
    }
    v37 = *(_QWORD *)(v4 + 24);
    *(_QWORD *)(v4 + 24) = v28;
    *(_DWORD *)(v4 + 20) = (32 * v25) | *(_DWORD *)(v4 + 20) & 0x1F;
    if ( v37 )
    {
      v27(v37, v26);
    }
    goto LABEL_62;
  }
  if ( *(_DWORD *)(v4 + 20) >= 0x20u )
  {
LABEL_62:
    v38 = *(_DWORD *)(v4 + 20);
    v47 = v20[1] & (-1LL << (v38 & 0x1F));
    v39 = (37
         * (37
          * (37 * (37 * (37 * (37 * (37 * (unsigned __int8)v47 + BYTE1(v47)) + BYTE2(v47)) + BYTE3(v47)) + BYTE4(v47))
           + BYTE5(v47))
          + BYTE6(v47))
         + HIBYTE(v47)
         - 877075889) & ((v38 >> 5) - 1);
    v40 = *(_QWORD *)(v4 + 24);
    *v20 = *(_QWORD *)(v40 + 8 * v39);
    *(_QWORD *)(v40 + 8LL * (unsigned int)v39) = v20;
    ++*(_DWORD *)(v4 + 16);
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v4 + 32));
    return v20;
  }
  v19 = 0LL;
LABEL_65:
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v4 + 32));
  RtlpStackDbEntryCleanup(v4, v43);
  return (_QWORD *)v19;
}
