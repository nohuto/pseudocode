/*
 * XREFs of RtlpHpPgContextAllocate
 * Callers:
 *     RtlpHpAllocateHeapInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     RtlHeapZero
 *     RtlpHpMetadataAlloc
 *     RtlpHpMetadataFree
 *     RtlpHpPgCaptureStackBackTrace
 *     RtlpHpPgInsertBusyDescriptor
 */

char *__fastcall RtlpHpPgContextAllocate(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  unsigned __int64 v5; // rbp
  char v7; // r14
  void *v8; // rax
  unsigned __int64 v9; // rsi
  bool v10; // cl
  unsigned __int64 v11; // r8
  bool i; // zf
  unsigned __int64 v13; // rax
  __int64 v14; // rtt
  unsigned __int64 v15; // r9
  char v16; // al
  char v17; // cl
  __int64 v18; // rcx
  unsigned int v19; // ebx
  unsigned int v20; // r15d
  __int64 v21; // rax
  void *v22; // r13
  char *v23; // r12
  char *v24; // r14
  unsigned __int8 v25; // r15
  __int64 v26; // rcx
  unsigned int v27; // ebx
  char v29; // r9
  char *v30; // r13
  size_t v31; // r14
  char v32; // r8
  size_t v33; // rax
  char v34; // r9
  char v35; // dl
  int v36; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v37; // [rsp+34h] [rbp-64h]
  __int64 v38; // [rsp+38h] [rbp-60h]
  _OWORD v39[5]; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v40; // [rsp+A0h] [rbp+8h]
  int v42; // [rsp+B0h] [rbp+18h] BYREF
  int v43; // [rsp+B8h] [rbp+20h]

  v43 = a4;
  v5 = 0LL;
  v38 = a3;
  if ( (unsigned __int64)a3 > *(_QWORD *)(a1 + 80) )
  {
    return (char *)v5;
  }
  v7 = a3 - a2;
  if ( a3 - a2 > 0x7F )
  {
    return (char *)v5;
  }
  v39[0] = *(_OWORD *)(a1 + 64);
  v8 = (void *)RtlpHpMetadataAlloc(256LL, 256LL, 0LL, v39);
  v9 = (unsigned __int64)v8;
  if ( !v8 )
  {
    return (char *)v5;
  }
  memset_0(v8, 0, 0x100uLL);
  if ( (*(_BYTE *)(a1 + 91) & 0x10) != 0 && a3 >= 0x1000 )
  {
    v10 = 1;
  }
  else
  {
    v11 = qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12) ^ ((qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12)) << 25) ^ ((qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12) ^ ((qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12)) << 25)) >> 27);
    v14 = qword_140E27900;
    v13 = _InterlockedCompareExchange64(&qword_140E27900, v11, qword_140E27900);
    for ( i = v14 == v13; ; i = v13 == v15 )
    {
      v15 = v13;
      if ( i )
      {
        break;
      }
      v11 = v13 ^ (v13 >> 12) ^ ((v13 ^ (v13 >> 12)) << 25) ^ ((v13 ^ (v13 >> 12) ^ ((v13 ^ (v13 >> 12)) << 25)) >> 27);
      v13 = _InterlockedCompareExchange64(&qword_140E27900, v11, v13);
    }
    v10 = (unsigned __int8)((-3 * v11) & 7) < (unsigned __int8)(*(_BYTE *)(a1 + 91) & 0xF);
  }
  v16 = v10 | *(_BYTE *)(v9 + 41) & 0xFE;
  v17 = *(_BYTE *)(v9 + 40);
  *(_BYTE *)(v9 + 41) = v16;
  *(_BYTE *)(v9 + 40) = v17 ^ (v7 ^ v17) & 0x7F;
  v18 = *(_QWORD *)a1;
  v19 = a3 - (((_BYTE)a3 - 1) & 0xF);
  v42 = 0;
  v36 = 0;
  v20 = (v19 + 4110) & 0xFFFFF000;
  v37 = v20;
  v40 = v20 + 0x2000;
  v21 = guard_dispatch_icall_no_overrides(v18, v20 + 0x2000, &v42, &v36);
  v22 = (void *)v21;
  if ( !v21 )
  {
    goto LABEL_21;
  }
  *(_DWORD *)(v9 + 32) = v20 + 0x2000;
  v23 = (char *)(v21 + 4096);
  *(_QWORD *)(v9 + 24) = v21;
  v24 = (char *)(v21 + v20 + 4096);
  if ( (*(_BYTE *)(v9 + 41) & 1) != 0 )
  {
    v5 = v21 + 4096;
  }
  else
  {
    v5 = (unsigned __int64)&v24[-v19 - 15];
  }
  v25 = *(_BYTE *)(a1 + 89) ^ (v5 >> 12);
  if ( (v42 & 1) == 0 )
  {
    v26 = *(_QWORD *)a1;
    if ( (*(_BYTE *)(a1 + 88) & 1) == 0 )
    {
      guard_dispatch_icall_no_overrides(v26, v21, 4096LL);
      guard_dispatch_icall_no_overrides(*(_QWORD *)a1, v24, 4096LL);
      if ( (int)guard_dispatch_icall_no_overrides(*(_QWORD *)a1, v23, v37, 0LL) < 0 )
      {
        v27 = v40;
LABEL_20:
        guard_dispatch_icall_no_overrides(*(_QWORD *)a1, v22, v27);
        v5 = 0LL;
LABEL_21:
        v39[0] = *(_OWORD *)(a1 + 64);
        RtlpHpMetadataFree(v9, (__int64)v39);
        return (char *)v5;
      }
      goto LABEL_24;
    }
    v27 = v40;
    if ( (int)guard_dispatch_icall_no_overrides(v26, v21, v40, 0LL) < 0 )
    {
      goto LABEL_20;
    }
  }
  *(_BYTE *)(v9 + 41) |= 2u;
  memset_0(v22, v25, 0x1000uLL);
  memset_0(v24, v25, 0x1000uLL);
LABEL_24:
  v29 = *(_BYTE *)(v9 + 41);
  v30 = (char *)(v5 + v38);
  v31 = (size_t)&v24[-v5 - v38];
  v32 = v29 & 0xF;
  v33 = v31;
  v34 = v29 & 1;
  if ( !v34 )
  {
    v33 = v5 - (_QWORD)v23;
  }
  *(_BYTE *)(v9 + 42) = v33 >> 4;
  v35 = 16 * v31;
  if ( !v34 )
  {
    v35 = 16 * v31;
  }
  *(_BYTE *)(v9 + 41) = v32 | v35;
  if ( (v43 & 2) != 0 )
  {
    RtlHeapZero((_OWORD *)v5, (a2 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  if ( v5 != (_QWORD)v23 )
  {
    memset_0(v23, v25, v5 - (_QWORD)v23);
  }
  if ( v31 )
  {
    memset_0(v30, v25, v31);
  }
  RtlpHpPgCaptureStackBackTrace(v9);
  RtlpHpPgInsertBusyDescriptor(a1, (_RTL_BALANCED_NODE *)v9);
  return (char *)v5;
}
