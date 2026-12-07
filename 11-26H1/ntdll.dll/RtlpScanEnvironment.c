/*
 * XREFs of RtlpScanEnvironment
 * Callers:
 *     RtlQueryEnvironmentVariable
 * Callees:
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlpInsertEnvironmentHashTableEntry
 */

__int64 __fastcall RtlpScanEnvironment(
        _WORD *a1,
        unsigned __int16 *a2,
        __int64 a3,
        _WORD *a4,
        unsigned __int64 a5,
        unsigned __int64 *a6,
        int a7)
{
  __int64 v7; // rbp
  int v8; // esi
  unsigned __int16 *v9; // r12
  unsigned __int16 *v10; // r13
  _WORD *v12; // rdi
  unsigned __int16 *v13; // r10
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // r11
  int v16; // r14d
  _WORD *v17; // rsi
  _BYTE *v18; // r15
  _QWORD *Heap_0; // rax
  void *v20; // rbp
  __int64 v21; // rsi
  __int64 v22; // r10
  _WORD *v23; // r11
  unsigned __int64 v24; // r9
  __int16 v25; // cx
  int inserted; // edi
  unsigned __int64 v27; // rbx
  size_t v28; // rbx
  __int64 result; // rax
  __int64 v30; // [rsp+60h] [rbp+8h]

  v7 = qword_1801C3038;
  v8 = a7;
  v9 = &a2[a3];
  v10 = a2;
  v30 = qword_1801C3038;
  while ( 2 )
  {
    while ( 2 )
    {
      if ( !*a1 )
      {
        if ( v8 )
        {
          *((_QWORD *)&xmmword_1801C88B0 + 1) = a1;
          LOBYTE(xmmword_1801C88B0) = 1;
        }
        return 3221225728LL;
      }
      v12 = a1;
      v13 = v10;
      if ( v10 < v9 )
      {
        while ( 1 )
        {
          v14 = (unsigned __int16)*a1;
          if ( !(_WORD)v14 )
          {
            goto LABEL_14;
          }
          if ( (unsigned int)v14 >= 0x61 )
          {
            if ( (unsigned int)v14 > 0x7A )
            {
              if ( v7 && (unsigned __int16)v14 >= 0xC0u )
              {
                LOWORD(v14) = *(_WORD *)(v7
                                       + 2
                                       * ((v14 & 0xF)
                                        + *(unsigned __int16 *)(v7
                                                              + 2LL
                                                              * (((unsigned __int8)v14 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(v7 + 2 * (v14 >> 8))))))
                            + v14;
              }
            }
            else
            {
              LOWORD(v14) = v14 - 32;
            }
          }
          v15 = *v13;
          if ( (unsigned int)v15 >= 0x61 )
          {
            if ( (unsigned int)v15 > 0x7A )
            {
              if ( v7 && (unsigned __int16)v15 >= 0xC0u )
              {
                LOWORD(v15) = *(_WORD *)(v7
                                       + 2
                                       * ((v15 & 0xF)
                                        + *(unsigned __int16 *)(v7
                                                              + 2LL
                                                              * (((unsigned __int8)v15 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(v7 + 2 * (v15 >> 8))))))
                            + v15;
              }
            }
            else
            {
              LOWORD(v15) = v15 - 32;
            }
          }
          if ( (_WORD)v14 == (_WORD)v15 )
          {
            ++a1;
            if ( ++v13 < v9 )
            {
              continue;
            }
          }
          break;
        }
      }
      if ( v13 != v9 || *a1 != 61 )
      {
LABEL_14:
        if ( !*a1 )
        {
LABEL_17:
          ++a1;
          continue;
        }
        while ( *a1 != 61 || a1 == v12 )
        {
          if ( !*++a1 )
          {
            goto LABEL_17;
          }
        }
        v16 = 0;
        goto LABEL_20;
      }
      break;
    }
    v16 = 1;
LABEL_20:
    v17 = a1;
    do
    {
      ++a1;
    }
    while ( *a1 );
    v18 = v17 + 1;
    if ( !a7 || *((_QWORD *)&xmmword_1801C88B0 + 1) >= (unsigned __int64)a1 )
    {
      goto LABEL_23;
    }
    if ( !NtCurrentPeb()->ProcessHeap
      || (Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL), (v20 = Heap_0) == 0LL) )
    {
LABEL_43:
      v8 = 0;
      a7 = 0;
      goto LABEL_24;
    }
    Heap_0[2] = v12;
    v21 = v17 - v12;
    Heap_0[3] = v18;
    v22 = 314159LL;
    Heap_0[5] = ((char *)a1 - v18) >> 1;
    Heap_0[4] = v21;
    v23 = &v12[(unsigned int)v21];
    if ( v12 >= v23 )
    {
      goto LABEL_41;
    }
    do
    {
      v24 = (unsigned __int16)*v12;
      if ( (unsigned int)v24 < 0x61 )
      {
        goto LABEL_45;
      }
      if ( (unsigned int)v24 <= 0x7A )
      {
        LOBYTE(v25) = v24 - 32;
        LOWORD(v24) = v24 - 32;
        goto LABEL_39;
      }
      if ( qword_1801C3038 && (unsigned __int16)v24 >= 0xC0u )
      {
        v25 = *(_WORD *)(qword_1801C3038
                       + 2
                       * ((v24 & 0xF)
                        + *(unsigned __int16 *)(qword_1801C3038
                                              + 2LL
                                              * (((unsigned __int8)v24 >> 4)
                                               + (unsigned int)*(unsigned __int16 *)(qword_1801C3038 + 2 * (v24 >> 8))))))
            + v24;
        LOWORD(v24) = v25;
      }
      else
      {
LABEL_45:
        LOBYTE(v25) = *v12;
      }
LABEL_39:
      ++v12;
      v22 = BYTE1(v24) + 37 * ((unsigned __int8)v25 + 37 * v22);
    }
    while ( v12 < v23 );
    v10 = a2;
LABEL_41:
    Heap_0[1] = v22;
    inserted = RtlpInsertEnvironmentHashTableEntry((__int64)&RtlpEnvironmentHashTable, (__int64)Heap_0);
    if ( inserted >= 0 )
    {
      *((_QWORD *)&xmmword_1801C88B0 + 1) = a1;
    }
    else
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v20);
      if ( inserted != -1073741771 )
      {
        goto LABEL_43;
      }
    }
LABEL_23:
    v8 = a7;
LABEL_24:
    if ( !v16 )
    {
      v7 = v30;
      ++a1;
      continue;
    }
    break;
  }
  v27 = ((char *)a1 - v18) >> 1;
  if ( a4 )
  {
    if ( v27 < a5 )
    {
      *a6 = v27;
      v28 = v27;
      memmove(a4, v18, v28 * 2);
      result = 0LL;
      a4[v28] = 0;
      return result;
    }
    if ( a5 )
    {
      *a4 = 0;
    }
  }
  *a6 = v27 + 1;
  return 3221225507LL;
}
