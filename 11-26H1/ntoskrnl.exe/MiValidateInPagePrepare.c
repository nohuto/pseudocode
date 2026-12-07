/*
 * XREFs of MiValidateInPagePrepare
 * Callers:
 *     MiValidateInPage
 * Callees:
 *     MiCanPageMove
 *     MiControlAreaHasHostRelocationsApplied
 *     MiFlushEntireTbDueToAttributeChange
 *     MmUnmapLockedPages
 */

__int64 __fastcall MiValidateInPagePrepare(__int64 a1, __int64 a2)
{
  __int64 *v4; // r14
  __int64 v5; // rdi
  unsigned __int64 v6; // rbp
  __int64 v7; // rax
  int v8; // r8d
  __int64 v9; // rsi
  int v10; // ecx
  __int64 v11; // rdx
  unsigned int v12; // r8d
  unsigned __int64 v13; // rax
  int v14; // r8d
  int v15; // edx
  __int64 v16; // r9
  __int64 v17; // rcx
  int v18; // ecx
  __int64 result; // rax

  *(_DWORD *)(a2 + 52) = 0;
  *(_QWORD *)(a2 + 64) = 0LL;
  v4 = *(__int64 **)(a1 + 192);
  v5 = *v4;
  v6 = *(_QWORD *)(*v4 + 96) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( (*(_DWORD *)(a1 + 188) & 0x400000) != 0 )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 208);
  }
  v8 = *(_DWORD *)(a1 + 184);
  v9 = a1 + 272;
  *(_DWORD *)(a2 + 16) = v8;
  *(_QWORD *)a2 = a1;
  if ( v7 )
  {
    v9 = v7;
  }
  *(_QWORD *)(a2 + 24) = v4;
  *(_QWORD *)(a2 + 8) = v9;
  *(_QWORD *)(a2 + 32) = v5;
  *(_QWORD *)(a2 + 40) = v6;
  v10 = *(_DWORD *)(v9 + 44);
  v11 = *(unsigned int *)(v9 + 40);
  *(_DWORD *)(a2 + 20) = (v11 + ((v10 + *(_DWORD *)(v9 + 32)) & 0xFFFuLL) + 4095) >> 12;
  *(_QWORD *)(a1 + 96) += (unsigned int)(v8 - v10 - v11);
  v12 = v8 - *(_DWORD *)(v9 + 44) - *(_DWORD *)(v9 + 40);
  *(_DWORD *)(a1 + 216) += (v12 >> 12) + ((v12 & 0xFFF) != 0);
  v13 = *(_QWORD *)(v6 + 40);
  *(_QWORD *)(a2 + 56) = v13;
  if ( v13 >> 3 > 0xFFFFFFFFFFFFFFFLL )
  {
    *(_DWORD *)(a2 + 64) = 2;
    v14 = 2;
    v15 = 3;
  }
  else
  {
    v14 = 0;
    v15 = 1;
  }
  v16 = 48LL * *(_QWORD *)(v9 + 48) - 0x220000000000LL;
  v17 = *(_QWORD *)(v16 + 16) >> 5;
  *(_DWORD *)(a2 + 48) = v17 & 0x1F;
  if ( (*(_DWORD *)(v5 + 92) & 0xC0000) != 0 && v14 == 2 )
  {
    *(_DWORD *)(a2 + 64) = v15;
  }
  else if ( (MiFlags & 0x80000) != 0 && (v17 & 2) != 0 )
  {
    *(_DWORD *)(a2 + 52) = 3;
  }
  if ( *(_QWORD *)(v6 + 32)
    && ((MiFlags & 0x80000) != 0 || ((v17 & 2) == 0 || (*(_DWORD *)(v5 + 92) & 0xC0000) == 0) && MiCanPageMove(v16)) )
  {
    v18 = *(_DWORD *)(a2 + 64);
    *(_DWORD *)(a2 + 64) = v18 | 4;
    if ( (v18 & 1) == 0 || (MiFlags & 0x8000) == 0 )
    {
      *(_DWORD *)(a2 + 64) = v18 | 0xC;
    }
  }
  if ( (*(_BYTE *)(v5 + 96) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) |= 0x10u;
  }
  if ( (*(_DWORD *)(a2 + 48) & 2) != 0 && (MiFlags & 0x80000) != 0 )
  {
    if ( (*(_BYTE *)(v9 + 10) & 1) != 0 )
    {
      MmUnmapLockedPages(*(PVOID *)(v9 + 24), (PMDL)v9);
    }
    MiFlushEntireTbDueToAttributeChange();
  }
  if ( (*(_DWORD *)(a2 + 64) & 2) != 0
    && *(_DWORD *)(a2 + 20) > 1u
    && _bittest16((const signed __int16 *)(v9 + 10), 0xEu)
    && !MiControlAreaHasHostRelocationsApplied(v5) )
  {
    *(_DWORD *)(a2 + 64) |= 0x40u;
  }
  result = v5 + 128;
  if ( v4 == (__int64 *)(v5 + 128) && (*(_DWORD *)(v6 + 56) & 0xFFF) != 0 )
  {
    *(_DWORD *)(a2 + 64) |= 0x100u;
  }
  return result;
}
