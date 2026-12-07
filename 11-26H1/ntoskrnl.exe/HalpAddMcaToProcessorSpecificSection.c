/*
 * XREFs of HalpAddMcaToProcessorSpecificSection
 * Callers:
 *     HalpCreateMcaProcessorErrorRecord
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpWheaGetApicId
 *     memmove
 *     memset_0
 */

__int64 __fastcall HalpAddMcaToProcessorSpecificSection(__int64 a1, unsigned __int64 *a2, int *a3)
{
  __int64 v3; // rsi
  GUID *v6; // rbp
  __int64 v7; // r10
  __int64 v8; // r14
  int v9; // r15d
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // r8
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // r11
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r8
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // r8
  __int64 v29; // r9
  int v30; // r12d
  __int64 v32; // [rsp+80h] [rbp+8h]

  v3 = 2LL;
  *a2 |= 2uLL;
  v32 = *(unsigned int *)(a1 + 16);
  guard_dispatch_icall_no_overrides(v32, 1LL, a2 + 2, (char *)a2 + 20, a2 + 3, (char *)a2 + 28);
  *a2 |= 1uLL;
  a2[1] = HalpWheaGetApicId(v32);
  v6 = (GUID *)(a2 + 8);
  if ( (*(_QWORD *)(a1 + 40) & 0x400000000000000LL) != 0 )
  {
    a2[10] |= 2uLL;
    a2[12] = *(_QWORD *)(a1 + 48);
  }
  if ( (*(_BYTE *)(a1 + 20) & 2) != 0 )
  {
    a2[10] |= 0x10uLL;
    a2[15] = *(_QWORD *)(a1 + 28);
  }
  v7 = *(unsigned __int16 *)(a1 + 40);
  v8 = 64LL;
  v9 = 128;
  if ( (unsigned __int16)(v7 - 1) <= 3u || (_WORD)v7 == 1024 || (v7 & 0xFC00) == 0x400 && (v7 & 0x3FF) != 0 )
  {
    a2[10] |= 1uLL;
    v22 = 0;
    *v6 = WHEA_MSCHECK_GUID;
    v23 = a2[11];
    do
    {
      v24 = (unsigned int)v22++;
      v25 = v23 | (v24 + 1);
      v23 = v25;
    }
    while ( v22 < 2 );
    a2[11] = v25;
    v26 = (*(_QWORD *)(a1 + 40) >> 38) ^ ((*(_QWORD *)(a1 + 40) >> 38) ^ v25) & 0xFFFFFFFFFFF7FFFFuLL | 4;
    a2[11] = v26;
    v27 = (*(_QWORD *)(a1 + 40) >> 41) ^ ((*(_QWORD *)(a1 + 40) >> 41) ^ v26) & 0xFFFFFFFFFFEFFFFFuLL | 0x20;
    a2[11] = v27;
    v28 = (*(_QWORD *)(a1 + 40) >> 39) ^ ((*(_QWORD *)(a1 + 40) >> 39) ^ v27) & 0xFFFFFFFFFF7FFFFFuLL;
    a2[11] = v28;
    if ( (_WORD)v7 )
    {
      switch ( (_WORD)v7 )
      {
        case 1:
          v16 = v28 & 0xFFFFFFFFFFF8FFFFuLL | 0x10000;
          break;
        case 2:
          v16 = v28 & 0xFFFFFFFFFFF8FFFFuLL | 0x20000;
          break;
        case 3:
          v16 = v28 & 0xFFFFFFFFFFF8FFFFuLL | 0x30000;
          break;
        case 4:
          v16 = v28 & 0xFFFFFFFFFFF8FFFFuLL | 0x40000;
          break;
        default:
          v16 = v28 & 0xFFFFFFFFFFF8FFFFuLL | 0x50000;
          break;
      }
    }
    else
    {
      v16 = v28 & 0xFFFFFFFFFFF8FFFFuLL;
    }
  }
  else
  {
    if ( (v7 & 0xEFFC) == 0xC )
    {
      a2[10] |= 1uLL;
      v10 = (unsigned __int64)(v7 & 3) << 22;
      *v6 = WHEA_CACHECHECK_GUID;
      v11 = a2[11] & 0xFFFFFFFFFE3FFFFBuLL | 4;
LABEL_13:
      v12 = v11 | v10;
LABEL_16:
      v13 = v12 | 8;
      a2[11] = v13;
      v14 = HIDWORD(*(_QWORD *)(a1 + 40)) ^ (HIDWORD(*(_QWORD *)(a1 + 40)) ^ v13) & 0xFFFFFFFFFDFFFFFFuLL | 0x10;
      a2[11] = v14;
      v15 = (*(_QWORD *)(a1 + 40) >> 35) ^ ((*(_QWORD *)(a1 + 40) >> 35) ^ v14) & 0xFFFFFFFFFBFFFFFFuLL | 0x80;
      a2[11] = v15;
      v16 = (*(_QWORD *)(a1 + 40) >> 33) ^ ((*(_QWORD *)(a1 + 40) >> 33) ^ v15) & 0xFFFFFFFFDFFFFFFFuLL;
      goto LABEL_33;
    }
    if ( (v7 & 0xEFF0) == 0x10 )
    {
      a2[10] |= 1uLL;
      *v6 = WHEA_TLBCHECK_GUID;
      v11 = (((unsigned __int64)(unsigned __int8)((unsigned __int16)v7 >> 2) << 16) ^ (((unsigned __int64)(unsigned __int8)((unsigned __int16)v7 >> 2) << 16) ^ (a2[11] | 1)) & 0xFFFFFFFFFFFCFFFFuLL) & 0xFFFFFFFFFE3FFFFBuLL | 4;
      v10 = (unsigned __int64)(v7 & 3) << 22;
      goto LABEL_13;
    }
    if ( (v7 & 0xEF00) == 0x100 )
    {
      a2[10] |= 1uLL;
      *v6 = WHEA_CACHECHECK_GUID;
      v12 = (((unsigned __int64)(unsigned __int8)((unsigned __int16)v7 >> 4) << 18) ^ ((((unsigned __int64)(unsigned __int8)((unsigned __int16)v7 >> 2) << 16) ^ (a2[11] & 0xFFFFFFFFFFFCFFFEuLL | 1) | 2) ^ ((unsigned __int64)(unsigned __int8)((unsigned __int16)v7 >> 4) << 18)) & 0xFFFFFFFFFFC3FFFFuLL) & 0xFFFFFFFFFE3FFFFBuLL | 4 | ((unsigned __int64)(v7 & 3) << 22);
      goto LABEL_16;
    }
    if ( (v7 & 0xE800) != 0x800 )
    {
      memset_0(a2 + 8, 0, 0x40uLL);
      v20 = 8LL;
      v6 = 0LL;
      v21 = 4LL;
LABEL_36:
      v29 = 9LL;
      v9 = 64;
      v30 = 80;
      goto LABEL_37;
    }
    a2[10] |= 1uLL;
    *v6 = WHEA_BUSCHECK_GUID;
    v17 = (((unsigned __int64)(unsigned __int8)((unsigned __int16)v7 >> 4) << 18) ^ ((a2[11] | 2) ^ ((unsigned __int64)(unsigned __int8)((unsigned __int16)v7 >> 4) << 18)) & 0xFFFFFFFFFFC3FFFFuLL) & 0xFFFFFFFFFE3FFFFBuLL | 4 | ((unsigned __int64)(v7 & 3) << 22) | 8;
    a2[11] = v17;
    v18 = HIDWORD(*(_QWORD *)(a1 + 40)) ^ (HIDWORD(*(_QWORD *)(a1 + 40)) ^ v17) & 0xFFFFFFFFFDFFFFFFuLL | 0x10;
    a2[11] = v18;
    v19 = (*(_QWORD *)(a1 + 40) >> 35) ^ ((*(_QWORD *)(a1 + 40) >> 35) ^ v18) & 0xFFFFFFFFFBFFFFFFuLL | 0x80;
    a2[11] = v19;
    v16 = ((unsigned __int64)(unsigned __int8)((unsigned __int16)v7 >> 2) << 33) ^ ((((v7 & 0xFFFFFFFFFFFFFF00uLL) << 24) ^ ((((v7 & 0xFFFFFFFFFFFFFE00uLL) << 21) ^ (((*(_QWORD *)(a1 + 40) >> 33) ^ ((*(_QWORD *)(a1 + 40) >> 33) ^ v19) & 0xFFFFFFFFDFFFFFFFuLL | 0x100) ^ ((v7 & 0xFFFFFFFFFFFFFE00uLL) << 21)) & 0xFFFFFFFF3FFFFFFFuLL | 0x200) ^ ((v7 & 0xFFFFFFFFFFFFFF00uLL) << 24)) & 0xFFFFFFFEFFFFFFFFuLL | 0x400) ^ ((unsigned __int64)(unsigned __int8)((unsigned __int16)v7 >> 2) << 33)) & 0xFFFFFFF9FFFFFFFFuLL;
  }
LABEL_33:
  a2[11] = v16;
  v20 = (__int64)(a2 + 9);
  v3 = (__int64)a2 + 66;
  if ( a2 == (unsigned __int64 *)-64LL )
  {
    v21 = 4LL;
    goto LABEL_36;
  }
  v29 = 17LL;
  v8 = 128LL;
  v21 = (__int64)a2 + 68;
  *a2 = *a2 & 0xFFFFFFFFFFFFFF03uLL | 4;
  v30 = 144;
LABEL_37:
  if ( *(_DWORD *)(a1 + 64) && v6 )
  {
    *a2 = *a2 & 0xFFFFFFFFFFFFC0FFuLL | 0x100;
    *(_QWORD *)(v8 + v20) = 0LL;
    LOWORD(v6[(unsigned __int64)v8 / 0x10].Data1) = 1;
    *(_WORD *)(v8 + v3) = 8;
    *(_DWORD *)(v8 + v21) = 384;
    memmove(&v6[v29], (const void *)(a1 + 72), 8LL * *(unsigned int *)(a1 + 64));
    v9 = v30 + 8 * *(_DWORD *)(a1 + 64);
  }
  *a3 = v9;
  return 0LL;
}
