/*
 * XREFs of IpNlpChecksumDatagram @ 0x1C0065720
 * Callers:
 *     <none>
 * Callees:
 *     tcpxsum @ 0x1C00B3F60 (tcpxsum.c)
 */

__int64 __fastcall IpNlpChecksumDatagram(__int64 a1)
{
  int v1; // r8d
  int v2; // r14d
  unsigned int v3; // esi
  __int64 v4; // rbp
  __int64 v5; // r12
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned int v8; // r15d
  unsigned __int32 v9; // edi
  int v10; // ebx
  unsigned int v11; // r15d
  __int64 *v12; // rdi
  char v13; // r14
  int v14; // ebp
  char *v15; // rax
  unsigned int v16; // ebx
  char *v17; // rax
  int v18; // eax
  unsigned int v19; // ecx
  unsigned __int32 v21; // ecx
  unsigned int v22; // ecx

  v1 = *(_DWORD *)(a1 + 36);
  v2 = *(_DWORD *)(a1 + 32);
  v3 = *(_DWORD *)(a1 + 40);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(a1 + 24);
  v6 = *(_QWORD *)(**(_QWORD **)a1 + 16LL);
  v7 = *(_QWORD *)(a1 + 16);
  v8 = *(unsigned __int16 *)(v6 + 6);
  if ( v1 )
  {
    v21 = _byteswap_ulong(v3);
    v11 = v1 + HIWORD(v21) + (unsigned __int16)v21;
  }
  else if ( !v7 || v2 == 1 )
  {
    v11 = 0;
  }
  else
  {
    v9 = _byteswap_ulong(v3);
    v10 = (unsigned __int16)tcpxsum(0LL, v7, *(unsigned __int16 *)(v6 + 6));
    v11 = (v2 << 8) + (unsigned __int16)tcpxsum(0LL, v5, v8) + v10 + HIWORD(v9) + (unsigned __int16)v9;
  }
  if ( !v4 )
    return (unsigned __int16)(v11 + HIWORD(v11) + ((unsigned int)((unsigned __int16)v11 + HIWORD(v11)) >> 16));
  v12 = *(__int64 **)(v4 + 8);
  v13 = 0;
  v14 = *(_DWORD *)(v4 + 16);
  if ( v3 )
  {
    while ( 1 )
    {
      v15 = (*((_BYTE *)v12 + 10) & 5) != 0
          ? (char *)v12[3]
          : (char *)MmMapLockedPagesSpecifyCache((PMDL)v12, 0, MmCached, 0LL, 0, 0x40000000u);
      if ( !v15 )
        return 0LL;
      v16 = *((_DWORD *)v12 + 10) - v14;
      v17 = &v15[v14];
      if ( v16 > v3 )
        v16 = v3;
      LOWORD(v18) = tcpxsum(0LL, v17, v16);
      if ( (v13 & 1) != 0 )
      {
        v22 = (unsigned __int16)v18;
        v18 = (unsigned __int8)v18 << 8;
        v11 += v22 >> 8;
      }
      else
      {
        v18 = (unsigned __int16)v18;
      }
      v12 = (__int64 *)*v12;
      v11 += v18;
      v13 += v16;
      v14 = 0;
      v3 -= v16;
      if ( !v3 )
        goto LABEL_15;
    }
  }
  else
  {
LABEL_15:
    v19 = ((unsigned int)((unsigned __int16)v11 + HIWORD(v11)) >> 16) + (unsigned __int16)v11 + HIWORD(v11);
    if ( v19 != 0xFFFF )
      LOWORD(v19) = ~(_WORD)v19;
    return (unsigned __int16)v19;
  }
}
