/*
 * XREFs of RtlpHpPgContextAllocate
 * Callers:
 *     RtlpHpAllocateHeapInternal
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpReallocMove
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset$thunk$772440563353939046
 *     RtlHeapZero
 *     RtlpHpMetadataAlloc
 *     RtlpHpMetadataFree
 *     RtlpHpPgInsertBusyDescriptor
 */

char *__fastcall RtlpHpPgContextAllocate(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  unsigned __int64 v5; // rbp
  char v7; // r14
  _OWORD *v8; // rax
  __int64 v9; // rdi
  bool v10; // al
  unsigned __int64 v11; // r8
  bool i; // zf
  unsigned __int64 v13; // rax
  __int64 v14; // rtt
  unsigned __int64 v15; // r9
  __int64 v16; // rcx
  unsigned int v17; // ebx
  __int64 (__fastcall *v18)(__int64, _QWORD, int *, int *); // rax
  unsigned int v19; // r15d
  __int64 v20; // rax
  void *v21; // r13
  char *v22; // r12
  char *v23; // r14
  unsigned __int8 v24; // r15
  __int64 v25; // rcx
  unsigned int v26; // ebx
  char v28; // r9
  char *v29; // r13
  size_t v30; // r14
  char v31; // r8
  size_t v32; // rax
  char v33; // r9
  char v34; // dl
  int v35; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v36; // [rsp+34h] [rbp-64h]
  __int64 v37; // [rsp+38h] [rbp-60h]
  _OWORD v38[5]; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v39; // [rsp+A0h] [rbp+8h]
  int v41; // [rsp+B0h] [rbp+18h] BYREF
  int v42; // [rsp+B8h] [rbp+20h]

  v42 = a4;
  v5 = 0LL;
  v37 = a3;
  if ( (unsigned __int64)a3 > *(_QWORD *)(a1 + 80) )
  {
    return (char *)v5;
  }
  v7 = a3 - a2;
  if ( a3 - a2 > 0x7F )
  {
    return (char *)v5;
  }
  v38[0] = *(_OWORD *)(a1 + 64);
  v8 = (_OWORD *)RtlpHpMetadataAlloc(48LL, 48LL, 0LL, v38);
  v9 = (__int64)v8;
  if ( !v8 )
  {
    return (char *)v5;
  }
  *v8 = 0LL;
  v8[1] = 0LL;
  v8[2] = 0LL;
  if ( (*(_BYTE *)(a1 + 91) & 0x10) != 0 && a3 >= 0x1000 )
  {
    v10 = 1;
  }
  else
  {
    v11 = qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25)) >> 27);
    v14 = qword_1801C3F00;
    v13 = _InterlockedCompareExchange64(&qword_1801C3F00, v11, qword_1801C3F00);
    for ( i = v14 == v13; ; i = v13 == v15 )
    {
      v15 = v13;
      if ( i )
      {
        break;
      }
      v11 = v13 ^ (v13 >> 12) ^ ((v13 ^ (v13 >> 12)) << 25) ^ ((v13 ^ (v13 >> 12) ^ ((v13 ^ (v13 >> 12)) << 25)) >> 27);
      v13 = _InterlockedCompareExchange64(&qword_1801C3F00, v11, v13);
    }
    v10 = (unsigned __int8)((-3 * v11) & 7) < (unsigned __int8)(*(_BYTE *)(a1 + 91) & 0xF);
  }
  *(_BYTE *)(v9 + 25) &= ~1u;
  *(_BYTE *)(v9 + 25) |= v10;
  *(_BYTE *)(v9 + 24) ^= (v7 ^ *(_BYTE *)(v9 + 24)) & 0x7F;
  v16 = *(_QWORD *)a1;
  v17 = a3 - (((_BYTE)a3 - 1) & 0xF);
  v41 = 0;
  v18 = (__int64 (__fastcall *)(__int64, _QWORD, int *, int *))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 8));
  v35 = 0;
  v19 = (v17 + 4110) & 0xFFFFF000;
  v36 = v19;
  v39 = v19 + 0x2000;
  v20 = v18(v16, v19 + 0x2000, &v41, &v35);
  v21 = (void *)v20;
  if ( !v20 )
  {
    goto LABEL_21;
  }
  *(_DWORD *)(v9 + 40) = v19 + 0x2000;
  v22 = (char *)(v20 + 4096);
  *(_QWORD *)(v9 + 32) = v20;
  v23 = (char *)(v20 + v19 + 4096);
  if ( (*(_BYTE *)(v9 + 25) & 1) != 0 )
  {
    v5 = v20 + 4096;
  }
  else
  {
    v5 = (unsigned __int64)&v23[-v17 - 15];
  }
  v24 = *(_BYTE *)(a1 + 89) ^ (v5 >> 12);
  if ( (v41 & 1) == 0 )
  {
    v25 = *(_QWORD *)a1;
    if ( (*(_BYTE *)(a1 + 88) & 1) == 0 )
    {
      ((void (__fastcall *)(__int64, __int64, __int64))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 32)))(
        v25,
        v20,
        4096LL);
      ((void (__fastcall *)(_QWORD, char *, __int64))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 32)))(
        *(_QWORD *)a1,
        v23,
        4096LL);
      if ( ((int (__fastcall *)(_QWORD, char *, _QWORD, _QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 24)))(
             *(_QWORD *)a1,
             v22,
             v36,
             0LL) < 0 )
      {
        v26 = v39;
LABEL_20:
        ((void (__fastcall *)(_QWORD, void *, _QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 16)))(
          *(_QWORD *)a1,
          v21,
          v26);
        v5 = 0LL;
LABEL_21:
        v38[0] = *(_OWORD *)(a1 + 64);
        RtlpHpMetadataFree(v9, v38);
        return (char *)v5;
      }
      goto LABEL_24;
    }
    v26 = v39;
    if ( ((int (__fastcall *)(__int64, __int64, _QWORD, _QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 24)))(
           v25,
           v20,
           v39,
           0LL) < 0 )
    {
      goto LABEL_20;
    }
  }
  *(_BYTE *)(v9 + 25) |= 2u;
  memset_thunk_772440563353939046(v21, v24, 0x1000uLL);
  memset_thunk_772440563353939046(v23, v24, 0x1000uLL);
LABEL_24:
  v28 = *(_BYTE *)(v9 + 25);
  v29 = (char *)(v5 + v37);
  v30 = (size_t)&v23[-v5 - v37];
  v31 = v28 & 0xF;
  v32 = v30;
  v33 = v28 & 1;
  if ( !v33 )
  {
    v32 = v5 - (_QWORD)v22;
  }
  *(_BYTE *)(v9 + 26) = v32 >> 4;
  v34 = 16 * v30;
  if ( !v33 )
  {
    v34 = 16 * v30;
  }
  *(_BYTE *)(v9 + 25) = v31 | v34;
  if ( (v42 & 2) != 0 )
  {
    RtlHeapZero((_OWORD *)v5, (a2 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  if ( v5 != (_QWORD)v22 )
  {
    memset_thunk_772440563353939046(v22, v24, v5 - (_QWORD)v22);
  }
  if ( v30 )
  {
    memset_thunk_772440563353939046(v29, v24, v30);
  }
  RtlpHpPgInsertBusyDescriptor(a1, v9);
  return (char *)v5;
}
