/*
 * XREFs of ObpObjectRefsByStackAddTrace
 * Callers:
 *     ObpPushRefDerefInfoNoLock
 * Callees:
 *     ObpGetObjectRefsByStack
 *     ObpStackDbAllocRoutine
 *     ObpStackDbFreeRoutine
 *     ObpTraceAllocateMemory
 *     ObpTraceFreeMemory
 *     RtlULongLongToULong
 */

__int64 __fastcall ObpObjectRefsByStackAddTrace(__int64 a1, __int16 a2, unsigned int a3, __int64 a4)
{
  __int64 v5; // r12
  __int64 result; // rax
  __int64 v7; // r9
  __int64 v8; // rbx
  unsigned int v9; // edi
  char v10; // r13
  __int64 v11; // r10
  __int64 v12; // r8
  __int64 v13; // r14
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // edi
  char v17; // cl
  unsigned __int64 v18; // r8
  __int64 v19; // rcx
  unsigned int v20; // r9d
  int v21; // ecx
  int v22; // ecx
  void *v23; // rcx
  unsigned int v24; // edi
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rsi
  char *v28; // r8
  char i; // cl
  unsigned __int64 v30; // rcx
  unsigned int v31; // ecx
  __int64 v32; // r10
  ULONG v33; // edi
  __int64 v34; // r13
  _QWORD *v35; // r9
  void *v36; // rcx
  __int64 v37; // rsi
  char *v38; // r8
  unsigned __int64 v39; // rcx
  unsigned int v40; // ecx
  __int64 v41; // r10
  ULONG v42; // edi
  __int64 v43; // r12
  _QWORD *v44; // r9
  __int64 v45; // rcx
  ULONG pulResult; // [rsp+20h] [rbp-40h] BYREF
  __int64 v47; // [rsp+28h] [rbp-38h]
  __int64 v48; // [rsp+30h] [rbp-30h]
  unsigned __int64 v49; // [rsp+38h] [rbp-28h]
  __int64 v50; // [rsp+40h] [rbp-20h]
  __int64 v51; // [rsp+48h] [rbp-18h]
  __int64 v52; // [rsp+50h] [rbp-10h]

  LOWORD(v5) = a2;
  result = (__int64)ObpGetObjectRefsByStack(a1);
  v50 = result;
  v8 = result;
  if ( result )
  {
    v9 = *(_DWORD *)(result + 36);
    v10 = -1;
    if ( v9 >= 0x20 )
    {
      v11 = -1LL << (v9 & 0x1F);
      v12 = v7 & v11;
      v47 = v12;
      v13 = *(_QWORD *)(result + 40)
          + 8LL
          * (((v9 >> 5) - 1) & (37
                              * (37
                               * (37
                                * (37 * (37 * (37 * (37 * (unsigned __int8)v12 + BYTE1(v12)) + BYTE2(v12)) + BYTE3(v12))
                                 + BYTE4(v12))
                                + BYTE5(v12))
                               + BYTE6(v12))
                              + HIBYTE(v12)
                              - 877075889));
      while ( 1 )
      {
        v13 = *(_QWORD *)v13;
        if ( (v13 & 1) != 0 )
        {
          break;
        }
        if ( v12 == (v11 & *(_QWORD *)(v13 + 8)) )
        {
          if ( v13 )
          {
            goto LABEL_9;
          }
          break;
        }
      }
    }
    result = (__int64)ObpTraceAllocateMemory(0x18uLL);
    v51 = result;
    v13 = result;
    if ( result )
    {
      *(_QWORD *)(result + 8) = a4;
      *(_QWORD *)(result + 16) = 0LL;
      v19 = *(_DWORD *)(v8 + 36) >> 5;
      pulResult = 0;
      if ( *(_DWORD *)(v8 + 32) >= (unsigned int)(2 * v19) && RtlULongLongToULong(2 * v19, &pulResult) >= 0 )
      {
        v27 = pulResult;
        if ( pulResult < 4 )
        {
          v27 = 4LL;
        }
        v28 = (char *)ObpStackDbAllocRoutine(8LL * (unsigned int)v27, 0LL);
        if ( v28 )
        {
          if ( (((_DWORD)v27 - 1) & (unsigned int)v27) != 0 )
          {
            for ( i = -1; (_DWORD)v27; LODWORD(v27) = (unsigned int)v27 >> 1 )
            {
              ++i;
            }
            v27 = (unsigned int)(1 << i);
          }
          if ( (unsigned int)v27 > 0x4000000 )
          {
            v27 = 0x4000000LL;
          }
          v30 = (unsigned int)v27;
          if ( v28 > &v28[8 * v27] )
          {
            v30 = 0LL;
          }
          if ( v30 )
          {
            memset64(v28, (v8 + 32) | 1, v30);
          }
          v31 = *(_DWORD *)(v8 + 36);
          if ( v31 >> 5 )
          {
            v32 = -1LL << (v31 & 0x1F);
            v33 = 0;
            pulResult = 0;
            do
            {
              v34 = *(_QWORD *)(v8 + 40);
              while ( 1 )
              {
                v35 = *(_QWORD **)(v34 + 8LL * v33);
                if ( ((unsigned __int8)v35 & 1) != 0 )
                {
                  break;
                }
                *(_QWORD *)(v34 + 8LL * v33) = *v35;
                v48 = v32 & v35[1];
                v21 = (v27 - 1) & (37
                                 * (37
                                  * (37
                                   * (37
                                    * (37 * (37 * (37 * (unsigned __int8)v48 + BYTE1(v48)) + BYTE2(v48)) + BYTE3(v48))
                                    + BYTE4(v48))
                                   + BYTE5(v48))
                                  + BYTE6(v48))
                                 + HIBYTE(v48)
                                 - 877075889);
                *v35 = *(_QWORD *)&v28[8 * v21];
                *(_QWORD *)&v28[8 * v21] = v35;
              }
              v8 = v50;
              v33 = pulResult + 1;
              pulResult = v33;
            }
            while ( v33 < *(_DWORD *)(v50 + 36) >> 5 );
            v13 = v51;
            v10 = -1;
            LOWORD(v5) = a2;
          }
          v36 = *(void **)(v8 + 40);
          *(_QWORD *)(v8 + 40) = v28;
          *(_DWORD *)(v8 + 36) = (32 * v27) | *(_DWORD *)(v8 + 36) & 0x1F;
          if ( v36 )
          {
            ObpStackDbFreeRoutine(v36, 0LL);
          }
        }
        else if ( *(_DWORD *)(v8 + 36) < 0x20u )
        {
          return ObpTraceFreeMemory((PVOID)v13);
        }
      }
      v20 = *(_DWORD *)(v8 + 36);
      v48 = *(_QWORD *)(v13 + 8) & (-1LL << (v20 & 0x1F));
      v14 = (37
           * (37
            * (37 * (37 * (37 * (37 * (37 * (unsigned __int8)v48 + BYTE1(v48)) + BYTE2(v48)) + BYTE3(v48)) + BYTE4(v48))
             + BYTE5(v48))
            + BYTE6(v48))
           + HIBYTE(v48)
           - 877075889) & ((v20 >> 5) - 1);
      v15 = *(_QWORD *)(v8 + 40);
      *(_QWORD *)v13 = *(_QWORD *)(v15 + 8 * v14);
      *(_QWORD *)(v15 + 8LL * (unsigned int)v14) = v13;
      ++*(_DWORD *)(v8 + 32);
LABEL_9:
      v5 = (__int16)v5;
      *(_QWORD *)(v13 + 16) += (__int16)v5;
      v16 = *(_DWORD *)(v8 + 52);
      v52 = (__int16)v5;
      if ( v16 >= 0x20 )
      {
        v17 = v16 & 0x1F;
        v18 = a3 & (unsigned __int64)(-1LL << (v16 & 0x1F));
        v49 = v18;
        v13 = *(_QWORD *)(v8 + 56)
            + 8LL
            * (((v16 >> 5) - 1) & (37
                                 * (37
                                  * (37
                                   * (37
                                    * (37
                                     * (37
                                      * (37 * (a3 & (unsigned __int8)(-1 << v17))
                                       + (unsigned __int8)((unsigned __int16)(a3 & (-1 << v17)) >> 8))
                                      + (unsigned __int8)((a3 & (-1 << v17)) >> 16))
                                     + ((a3 & (-1 << v17)) >> 24))
                                    + BYTE4(v18))
                                   + BYTE5(v18))
                                  + BYTE6(v18))
                                 + HIBYTE(v18)
                                 - 877075889));
        while ( 1 )
        {
          v13 = *(_QWORD *)v13;
          if ( (v13 & 1) != 0 )
          {
            break;
          }
          result = (-1LL << (v16 & 0x1F)) & *(_QWORD *)(v13 + 8);
          if ( v18 == result )
          {
            if ( !v13 )
            {
              break;
            }
            goto LABEL_14;
          }
        }
      }
      result = (__int64)ObpTraceAllocateMemory(0x18uLL);
      v51 = result;
      v13 = result;
      if ( !result )
      {
        return result;
      }
      *(_QWORD *)(result + 8) = a3;
      *(_QWORD *)(result + 16) = 0LL;
      v45 = *(_DWORD *)(v8 + 52) >> 5;
      pulResult = 0;
      if ( *(_DWORD *)(v8 + 48) < (unsigned int)(2 * v45) || RtlULongLongToULong(2 * v45, &pulResult) < 0 )
      {
LABEL_21:
        v24 = *(_DWORD *)(v8 + 52);
        v48 = *(_QWORD *)(v13 + 8) & (-1LL << (v24 & 0x1F));
        v25 = (37
             * (37
              * (37
               * (37 * (37 * (37 * (37 * (unsigned __int8)v48 + BYTE1(v48)) + BYTE2(v48)) + BYTE3(v48)) + BYTE4(v48))
               + BYTE5(v48))
              + BYTE6(v48))
             + HIBYTE(v48)
             - 877075889) & ((v24 >> 5) - 1);
        v26 = *(_QWORD *)(v8 + 56);
        *(_QWORD *)v13 = *(_QWORD *)(v26 + 8 * v25);
        *(_QWORD *)(v26 + 8LL * (unsigned int)v25) = v13;
        result = (unsigned int)(*(_DWORD *)(v8 + 48) + 1);
        *(_DWORD *)(v8 + 48) = result;
LABEL_14:
        *(_QWORD *)(v13 + 16) += v5;
        return result;
      }
      v37 = pulResult;
      if ( pulResult < 4 )
      {
        v37 = 4LL;
      }
      v38 = (char *)ObpStackDbAllocRoutine(8LL * (unsigned int)v37, 0LL);
      if ( v38 )
      {
        if ( (((_DWORD)v37 - 1) & (unsigned int)v37) != 0 )
        {
          for ( ; (_DWORD)v37; LODWORD(v37) = (unsigned int)v37 >> 1 )
          {
            ++v10;
          }
          v37 = (unsigned int)(1 << v10);
        }
        if ( (unsigned int)v37 > 0x4000000 )
        {
          v37 = 0x4000000LL;
        }
        v39 = (unsigned int)v37;
        if ( v38 > &v38[8 * v37] )
        {
          v39 = 0LL;
        }
        if ( v39 )
        {
          memset64(v38, (v8 + 48) | 1, v39);
        }
        v40 = *(_DWORD *)(v8 + 52);
        if ( v40 >> 5 )
        {
          v41 = -1LL << (v40 & 0x1F);
          v42 = 0;
          pulResult = 0;
          do
          {
            v43 = *(_QWORD *)(v8 + 56);
            while ( 1 )
            {
              v44 = *(_QWORD **)(v43 + 8LL * v42);
              if ( ((unsigned __int8)v44 & 1) != 0 )
              {
                break;
              }
              *(_QWORD *)(v43 + 8LL * v42) = *v44;
              v48 = v41 & v44[1];
              v22 = (v37 - 1) & (37
                               * (37
                                * (37
                                 * (37
                                  * (37 * (37 * (37 * (unsigned __int8)v48 + BYTE1(v48)) + BYTE2(v48)) + BYTE3(v48))
                                  + BYTE4(v48))
                                 + BYTE5(v48))
                                + BYTE6(v48))
                               + HIBYTE(v48)
                               - 877075889);
              *v44 = *(_QWORD *)&v38[8 * v22];
              *(_QWORD *)&v38[8 * v22] = v44;
            }
            v8 = v50;
            v42 = pulResult + 1;
            pulResult = v42;
          }
          while ( v42 < *(_DWORD *)(v50 + 52) >> 5 );
          v13 = v51;
          v5 = v52;
        }
        v23 = *(void **)(v8 + 56);
        *(_QWORD *)(v8 + 56) = v38;
        *(_DWORD *)(v8 + 52) = (32 * v37) | *(_DWORD *)(v8 + 52) & 0x1F;
        if ( v23 )
        {
          ObpStackDbFreeRoutine(v23, 0LL);
        }
        goto LABEL_21;
      }
      if ( *(_DWORD *)(v8 + 52) >= 0x20u )
      {
        goto LABEL_21;
      }
      return ObpTraceFreeMemory((PVOID)v13);
    }
  }
  return result;
}
