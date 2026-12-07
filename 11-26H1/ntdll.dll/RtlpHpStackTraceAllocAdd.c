/*
 * XREFs of RtlpHpStackTraceAllocAdd
 * Callers:
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpStackTraceAddStack
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpMetadataAlloc
 *     RtlpHpMetadataFree
 *     RtlpHpStackDbAllocRoutine
 *     RtlpHpStackDbFreeRoutine
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpHpStackTraceAllocAdd(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  __int64 v6; // rax
  _QWORD *v7; // r15
  unsigned int v8; // ebx
  __int64 v9; // rsi
  char *v10; // r8
  char v11; // cl
  unsigned __int64 v12; // rcx
  unsigned int v13; // ecx
  __int64 v14; // r10
  int v15; // r13d
  __int64 v16; // rdi
  __int64 v17; // r15
  _QWORD *v18; // r9
  __int64 v19; // rax
  int v20; // ecx
  unsigned __int64 v21; // rcx
  unsigned int v22; // r8d
  char v23; // cl
  int v24; // ecx
  __int64 v25; // rdx
  _QWORD v27[2]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v28; // [rsp+30h] [rbp-10h] BYREF
  int v30; // [rsp+98h] [rbp+58h]
  __int64 v31; // [rsp+98h] [rbp+58h]

  v4 = a1;
  v28 = RtlpHpEnvHandle;
  v6 = RtlpHpMetadataAlloc(0x18uLL, 0x18uLL, 0, (__int64)&v28);
  *(_QWORD *)&v28 = v6;
  v7 = (_QWORD *)v6;
  if ( !v6 )
  {
    return 0;
  }
  *(_QWORD *)(v6 + 8) = a2;
  *(_QWORD *)(v6 + 16) = a3;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v4 + 8));
  *(_DWORD *)v4 = NtCurrentTeb()->ClientId.UniqueThread;
  v8 = 1;
  v9 = (unsigned int)(2 * (*(_DWORD *)(v4 + 20) >> 5));
  if ( *(_DWORD *)(v4 + 16) < (unsigned int)v9 )
  {
    goto LABEL_26;
  }
  if ( (unsigned int)v9 < 4 )
  {
    v9 = 4LL;
  }
  v10 = (char *)RtlpHpStackDbAllocRoutine(8LL * (unsigned int)v9, 0LL);
  if ( v10 )
  {
    if ( (((_DWORD)v9 - 1) & (unsigned int)v9) != 0 )
    {
      v11 = -1;
      do
      {
        ++v11;
        LODWORD(v9) = (unsigned int)v9 >> 1;
      }
      while ( (_DWORD)v9 );
      v9 = (unsigned int)(1 << v11);
    }
    if ( (unsigned int)v9 > 0x4000000 )
    {
      v9 = 0x4000000LL;
    }
    v12 = (unsigned int)v9;
    v30 = v9;
    if ( v10 > &v10[8 * v9] )
    {
      v12 = 0LL;
    }
    if ( v12 )
    {
      memset64(v10, (v4 + 16) | 1, v12);
    }
    v13 = *(_DWORD *)(v4 + 20);
    if ( v13 >> 5 )
    {
      v14 = -1LL << (v13 & 0x1F);
      v15 = v9 - 1;
      v16 = 0LL;
      do
      {
        v17 = *(_QWORD *)(v4 + 24);
        while ( 1 )
        {
          v18 = *(_QWORD **)(v17 + 8 * v16);
          if ( ((unsigned __int8)v18 & 1) != 0 )
          {
            break;
          }
          *(_QWORD *)(v17 + 8 * v16) = *v18;
          v19 = v14 & v18[1];
          v27[1] = v27;
          v27[0] = v19;
          v20 = 37
              * (37
               * (37
                * (37 * (37 * (37 * (37 * (unsigned __int8)v19 + BYTE1(v19)) + BYTE2(v19)) + BYTE3(v19)) + BYTE4(v19))
                + BYTE5(v19))
               + BYTE6(v19))
              + HIBYTE(v19)
              - 877075889;
          *v18 = *(_QWORD *)&v10[8 * (v20 & v15)];
          *(_QWORD *)&v10[8 * (v20 & v15)] = v18;
        }
        v4 = a1;
        v16 = (unsigned int)(v16 + 1);
        LODWORD(v9) = v30;
      }
      while ( (unsigned int)v16 < *(_DWORD *)(a1 + 20) >> 5 );
      v7 = (_QWORD *)v28;
    }
    v21 = *(_QWORD *)(v4 + 24);
    *(_QWORD *)(v4 + 24) = v10;
    *(_DWORD *)(v4 + 20) = (32 * v9) | *(_DWORD *)(v4 + 20) & 0x1F;
    if ( v21 )
    {
      RtlpHpStackDbFreeRoutine(v21, 0LL);
    }
    goto LABEL_26;
  }
  if ( *(_DWORD *)(v4 + 20) >= 0x20u )
  {
LABEL_26:
    v22 = *(_DWORD *)(v4 + 20);
    v23 = v22 & 0x1F;
    v22 >>= 5;
    v31 = v7[1] & (-1LL << v23);
    v24 = 37
        * (37
         * (37 * (37 * (37 * (37 * (37 * (unsigned __int8)v31 + BYTE1(v31)) + BYTE2(v31)) + BYTE3(v31)) + BYTE4(v31))
          + BYTE5(v31))
         + BYTE6(v31))
        + HIBYTE(v31)
        - 877075889;
    v25 = *(_QWORD *)(v4 + 24);
    *v7 = *(_QWORD *)(v25 + 8LL * (v24 & (v22 - 1)));
    *(_QWORD *)(v25 + 8LL * (v24 & (v22 - 1))) = v7;
    ++*(_DWORD *)(v4 + 16);
    v7 = 0LL;
    goto LABEL_27;
  }
  v8 = 0;
LABEL_27:
  *(_DWORD *)v4 = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v4 + 8));
  if ( v7 )
  {
    v28 = RtlpHpEnvHandle;
    RtlpHpMetadataFree((unsigned __int64)v7, (__int64)&v28);
  }
  return v8;
}
