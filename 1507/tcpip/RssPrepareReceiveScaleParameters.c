/*
 * XREFs of RssPrepareReceiveScaleParameters @ 0x1C020F65C
 * Callers:
 *     RssUpdateAdapter @ 0x1C020F170 (RssUpdateAdapter.c)
 * Callees:
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall RssPrepareReceiveScaleParameters(__int64 a1, char a2, __int64 a3)
{
  int v5; // eax
  bool v6; // cf
  unsigned __int16 v7; // ax
  unsigned __int8 i; // dl
  __int64 v9; // rcx
  unsigned int v10; // edx
  _QWORD *v11; // r8
  int v12; // eax
  __int64 v13; // rcx
  __int64 result; // rax
  unsigned int v15; // eax

  *(_BYTE *)a3 = -119;
  *(_DWORD *)(a3 + 4) = 0;
  if ( !a2 )
    *(_WORD *)(a3 + 4) = 16;
  if ( (*(_DWORD *)(a1 + 144) & 1) == 0 )
    *(_WORD *)(a3 + 4) |= 1u;
  if ( (*(_DWORD *)(a1 + 144) & 2) == 0 )
    *(_WORD *)(a3 + 4) |= 2u;
  v5 = *(_DWORD *)(a1 + 140);
  *(_DWORD *)(a3 + 16) = 40;
  *(_DWORD *)(a3 + 8) = v5;
  if ( (*(_DWORD *)(a1 + 144) & 4) == 0 )
    *(_WORD *)(a3 + 4) |= 4u;
  v6 = *(_WORD *)(a1 + 156) < 0x614u;
  *(_WORD *)(a3 + 2) = 40;
  if ( v6 )
  {
    *(_BYTE *)(a3 + 1) = 1;
    v15 = *(unsigned __int16 *)(a1 + 120);
    *(_WORD *)(a3 + 12) = v15;
    memmove((void *)(a3 + 40), (const void *)(a1 + 168), v15);
    v12 = *(_DWORD *)(a3 + 16) + *(unsigned __int16 *)(a3 + 12);
  }
  else
  {
    *(_BYTE *)(a3 + 1) = 2;
    v7 = 4 * *(_WORD *)(a1 + 120);
    *(_WORD *)(a3 + 12) = v7;
    memset((void *)(a3 + 40), 0, v7);
    for ( i = 0; i < (unsigned int)*(_WORD *)(a1 + 120); *(_BYTE *)(a3 + 4 * v9 + 42) = *(_BYTE *)(v9 + a1 + 168) )
    {
      v9 = i++;
      *(_WORD *)(a3 + 4 * v9 + 40) = *(_WORD *)(a1 + 158);
    }
    v10 = *(_DWORD *)(a3 + 16) + *(unsigned __int16 *)(a3 + 12);
    *(_DWORD *)(a3 + 28) = v10;
    *(_DWORD *)(a3 + 32) = 1;
    *(_DWORD *)(a3 + 36) = 16;
    v11 = (_QWORD *)(a3 + v10);
    *v11 = 0LL;
    v11[1] = 0LL;
    *((_WORD *)v11 + 4) = *(_WORD *)(a1 + 158);
    if ( *(_BYTE *)(a1 + 160) )
      *v11 = *(_QWORD *)(a1 + 104);
    else
      *v11 = 1LL << *(_BYTE *)(a1 + 168);
    v12 = *(_DWORD *)(a3 + 28) + 16;
  }
  *(_DWORD *)(a3 + 24) = v12;
  *(_WORD *)(a3 + 20) = 40;
  if ( (*(_DWORD *)(a1 + 144) & 8) == 0 )
    *(_WORD *)(a3 + 4) |= 4u;
  v13 = *(unsigned int *)(a3 + 24);
  result = RssToeplitzHashKey;
  *(_OWORD *)(v13 + a3) = *(_OWORD *)RssToeplitzHashKey;
  *(_OWORD *)(v13 + a3 + 16) = *(_OWORD *)(result + 16);
  *(_QWORD *)(v13 + a3 + 32) = *(_QWORD *)(result + 32);
  return result;
}
