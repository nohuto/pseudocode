/*
 * XREFs of Ipv4pChecksumPacket
 * Callers:
 *     Ipv4pFragmentPacketHelper
 * Callees:
 *     tcpxsum
 */

__int16 __fastcall Ipv4pChecksumPacket(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // r15
  __int64 v6; // rsi
  __int64 v7; // rbp
  __int64 v8; // rcx
  _BYTE *v9; // rax
  int v10; // esi
  __int64 **i; // rdi
  __int64 *v12; // rcx
  char *v13; // rax
  __int64 v14; // rax
  __int64 **j; // rbx
  __int64 *v16; // rcx
  char *v17; // rax
  char *v18; // rdi
  unsigned __int8 v19; // si
  __int64 *v20; // rcx
  char *v21; // rax
  __int16 v22; // ax

  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 128LL) & 1) != 0
    && (*(_BYTE *)(a2 + 89) & 2) == 0
    && ((v4 = *(_QWORD *)(a2 + 8),
         v5 = *(_QWORD *)(v4 + 8),
         v6 = *(_QWORD *)(v4 + 144),
         v7 = v6 >> 32,
         v8 = *(_QWORD *)(v5 + 8),
         (*(_BYTE *)(v8 + 10) & 5) == 0)
      ? (v9 = MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000000u))
      : (v9 = *(_BYTE **)(v8 + 24)),
        v9[*(unsigned int *)(v5 + 16)] == 69 || (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 128LL) & 2) != 0) )
  {
    v10 = v6 | 0x11;
    for ( i = *(__int64 ***)(*(_QWORD *)(a2 + 8) + 8LL); i; i = (__int64 **)*i )
    {
      v12 = i[1];
      if ( (*((_BYTE *)v12 + 10) & 5) != 0 )
      {
        v13 = (char *)v12[3];
      }
      else
      {
        v13 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v12, 0, MmCached, 0LL, 0, 0x40000000u);
      }
      *(_WORD *)&v13[*((unsigned int *)i + 4) + 10] = 0;
    }
    v14 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v14 + 144) = v10;
    *(_DWORD *)(v14 + 148) = v7;
  }
  else
  {
    v14 = *(_QWORD *)(a2 + 8);
    for ( j = *(__int64 ***)(v14 + 8); j; j = (__int64 **)*j )
    {
      v16 = j[1];
      if ( (*((_BYTE *)v16 + 10) & 5) != 0 )
      {
        v17 = (char *)v16[3];
      }
      else
      {
        v17 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000000u);
      }
      v18 = &v17[*((unsigned int *)j + 4)];
      v19 = 4 * (*v18 & 0xF);
      if ( v19 > 0x14u )
      {
        v20 = j[1];
        if ( (*((_BYTE *)v20 + 10) & 5) != 0 )
        {
          v21 = (char *)v20[3];
        }
        else
        {
          v21 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v20, 0, MmCached, 0LL, 0, 0x40000000u);
        }
        v18 = &v21[*((unsigned int *)j + 4)];
      }
      *((_WORD *)v18 + 5) = 0;
      v22 = tcpxsum(0, v18, v19);
      if ( v22 == -1 )
      {
        LOWORD(v14) = -1;
      }
      else
      {
        LOWORD(v14) = ~v22;
      }
      *((_WORD *)v18 + 5) = v14;
    }
  }
  return v14;
}
