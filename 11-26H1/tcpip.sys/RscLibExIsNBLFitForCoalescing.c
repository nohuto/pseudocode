/*
 * XREFs of RscLibExIsNBLFitForCoalescing
 * Callers:
 *     FlpCheckAndCoalesceNBLChain
 * Callees:
 *     Ipv6AddressType
 *     tcpxsum
 */

char __fastcall RscLibExIsNBLFitForCoalescing(
        __int64 a1,
        unsigned __int8 a2,
        char a3,
        __int16 a4,
        __int64 a5,
        _BYTE *a6,
        int *a7)
{
  bool v7; // zf
  int v11; // r13d
  __int64 v13; // rbp
  __int64 v14; // r15
  __int64 v15; // r14
  char v16; // al
  __int16 v17; // ax
  int v18; // eax
  __int64 v19; // rsi
  unsigned __int16 v20; // r8
  char v21; // al
  unsigned __int16 v22; // r8
  int v23; // edx
  __int64 v24; // r11
  __int64 v25; // rcx
  _DWORD *v26; // rsi
  int v27; // edx
  unsigned __int8 v28; // cl
  bool v29; // dl
  unsigned int v30; // r9d
  __int64 v31; // r9
  __int64 v32; // rdx
  int v33; // ebx
  int v34; // edx
  unsigned __int16 v35; // ax
  unsigned int v36; // ecx
  int v38; // edx
  char v39; // al
  __int16 v40; // ax
  _BYTE *v41; // r9
  __int64 v42; // [rsp+20h] [rbp-58h]
  __int64 v43; // [rsp+28h] [rbp-50h]
  __int64 v44; // [rsp+30h] [rbp-48h]
  __int64 v45; // [rsp+38h] [rbp-40h]
  int v46; // [rsp+80h] [rbp+8h]
  __int16 v47; // [rsp+98h] [rbp+20h]
  char v48; // [rsp+A0h] [rbp+28h]
  char v49; // [rsp+A8h] [rbp+30h]

  v47 = a4;
  v7 = *(_QWORD *)(a1 + 48) == 0LL;
  v11 = a2;
  *a6 = 0;
  if ( !v7 )
  {
    return 0;
  }
  if ( *(_WORD *)(a1 + 320) )
  {
    return 0;
  }
  if ( *(_WORD *)(a1 + 280) )
  {
    return 0;
  }
  *(_QWORD *)(a5 + 16) = *(_QWORD *)(a1 + 352);
  v13 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)v13 )
  {
    return 0;
  }
  v14 = *(_QWORD *)(v13 + 8);
  if ( v14 != *(_QWORD *)(v13 + 32)
    || *(_QWORD *)v14
    || (*(_BYTE *)(v14 + 10) & 4) == 0
    || *(unsigned int *)(v13 + 24) <= (unsigned __int64)a2 + 73 )
  {
    return 0;
  }
  v15 = a2 + *(_QWORD *)(v14 + 24) + *(unsigned int *)(v13 + 40);
  *(_QWORD *)(a5 + 24) = v15;
  if ( *(_BYTE *)v15 >> 4 != 4 )
  {
    if ( *(_BYTE *)v15 >> 4 != 6 )
    {
      return 0;
    }
    v39 = *(_BYTE *)(v15 + 6);
    v49 = v39;
    if ( v39 == 6 )
    {
      if ( (a3 & 4) != 0 )
      {
        goto LABEL_41;
      }
    }
    else
    {
      if ( v39 != 17 || (a3 & 1) != 0 || Ipv6AddressType((const UCHAR *)(v15 + 24)) != NlatUnicast )
      {
        goto LABEL_41;
      }
      a4 = v47;
    }
    v21 = *(_BYTE *)(v15 + 7);
    v19 = 40LL;
    v23 = 40;
    v48 = 40;
    v25 = 42LL;
    v22 = __ROR2__(*(_WORD *)(v15 + 4), 8);
    v24 = 53LL;
    v42 = 52LL;
    v43 = 60LL;
    v44 = 61LL;
    v45 = 62LL;
    goto LABEL_19;
  }
  v16 = *(_BYTE *)(v15 + 9);
  v49 = v16;
  if ( v16 != 6 )
  {
    if ( v16 == 17 && (a3 & 1) == 0 )
    {
      v38 = *(_DWORD *)(v15 + 16);
      if ( (v38 & 0xF0) != 0xE0 && (unsigned int)(v38 - 1) <= 0xFFFFFFFD && (_BYTE)v38 && (v38 & 0xF0) != 0xF0 )
      {
        goto LABEL_12;
      }
    }
LABEL_41:
    *a6 = 1;
    return 0;
  }
  if ( (a3 & 4) != 0 )
  {
    goto LABEL_41;
  }
LABEL_12:
  if ( (*(_BYTE *)v15 & 0xF) != 5 )
  {
    return 0;
  }
  v17 = *(_WORD *)(v15 + 6);
  if ( (v17 & 0x20) != 0 )
  {
    return 0;
  }
  if ( 8 * __ROR2__(v17 & 0xFF1F, 8) )
  {
    return 0;
  }
  v18 = *(_DWORD *)(a1 + 144);
  if ( (v18 & 4) != 0 )
  {
    return 0;
  }
  v19 = 20LL;
  if ( (v18 & 0x20) == 0 )
  {
    if ( (unsigned int)tcpxsum(0, (const char *)v15, 0x14u) != 0xFFFF )
    {
      return 0;
    }
    a4 = v47;
  }
  v20 = __ROR2__(*(_WORD *)(v15 + 2), 8);
  if ( v20 < 0x14u )
  {
    return 0;
  }
  v21 = *(_BYTE *)(v15 + 8);
  v22 = v20 - 20;
  v48 = 20;
  v23 = 20;
  v24 = 33LL;
  v42 = 32LL;
  v43 = 40LL;
  v25 = 22LL;
  v44 = 41LL;
  v45 = 42LL;
LABEL_19:
  *(_BYTE *)(a5 + 3) = v21;
  v46 = v23;
  if ( *(_DWORD *)(v13 + 24) != v11 + v23 + v22 )
  {
    return 0;
  }
  v26 = (_DWORD *)(v15 + v19);
  v27 = *(_DWORD *)(a1 + 144);
  if ( v49 == 6 )
  {
    if ( (v27 & 1) != 0 || (a3 & 2) == 0 && (v27 & 8) == 0 || (*(_BYTE *)(v24 + v15) & 0x27) != 0 )
    {
      return 0;
    }
    v28 = 4 * (*(_BYTE *)(v42 + v15) >> 4);
    if ( v28 > 0x14u )
    {
      if ( v28 != 32 )
      {
        return 0;
      }
      v41 = (_BYTE *)(v15 + v43);
      if ( *(_BYTE *)(v15 + v43) == 1 && *(_BYTE *)(v44 + v15) == 1 )
      {
        v41 = (_BYTE *)(v15 + v45);
      }
      *(_QWORD *)(a5 + 48) = v41;
      if ( *v41 != 8 || v41[1] != 10 )
      {
        return 0;
      }
      goto LABEL_27;
    }
    if ( v28 == 20 )
    {
      *(_QWORD *)(a5 + 48) = 0LL;
LABEL_27:
      v29 = (v27 & 8) != 0;
      *(_QWORD *)(a5 + 40) = v26;
      goto LABEL_28;
    }
    return 0;
  }
  if ( (v27 & 0x10) == 0 )
  {
    return 0;
  }
  v40 = *(_WORD *)(v25 + v15);
  if ( v40 == a4 || v40 == -27631 )
  {
    return 0;
  }
  v29 = 1;
  v28 = 8;
LABEL_28:
  v30 = *(_DWORD *)(v13 + 40);
  if ( v30 >= 0x1000
    || v30 + v11 + v28 + v46 + *(_DWORD *)(v14 + 44) >= 0x1000
    || *(_DWORD *)(v14 + 40) - *(_DWORD *)(v13 + 24) - v30 > 0xFFFF )
  {
    return 0;
  }
  *(_BYTE *)(a5 + 1) = v48;
  *(_BYTE *)a5 = v11;
  *(_BYTE *)(a5 + 2) = v28;
  *(_BYTE *)(a5 + 4) = v29;
  *(_BYTE *)(a5 + 5) = v49;
  *(_WORD *)(a5 + 6) = *(_WORD *)(v13 + 40);
  *(_DWORD *)(a5 + 8) = *(_DWORD *)(v13 + 24);
  *(_DWORD *)(a5 + 12) = *(_DWORD *)(v14 + 40);
  *(_WORD *)(a5 + 32) = v22;
  if ( !v29 )
  {
    v31 = *(_QWORD *)(a5 + 40);
    v32 = 12LL;
    if ( v48 != 20 )
    {
      v32 = 8LL;
    }
    v33 = (unsigned __int16)~*(_WORD *)(v31 + 16);
    v34 = tcpxsum(0, (const char *)(*(_QWORD *)(a5 + 24) + v32), v31 + v28 - (*(_DWORD *)(a5 + 24) + v32)) + v33;
    v35 = __ROR2__(*(_WORD *)(a5 + 32), 8);
    v36 = v33
        + (unsigned __int16)~((((unsigned __int16)(v35 + 1536 + v34) + (((unsigned int)v35 + 1536 + v34) >> 16)) >> 16)
                            + v35
                            + 1536
                            + v34
                            + (((unsigned int)v35 + 1536 + v34) >> 16));
    *(_WORD *)(a5 + 34) = HIWORD(v36) + v36 + ((unsigned int)(HIWORD(v36) + (unsigned __int16)v36) >> 16);
  }
  *a7 = *v26 | 1;
  return 1;
}
