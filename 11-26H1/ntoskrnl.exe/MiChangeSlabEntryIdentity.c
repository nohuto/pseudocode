/*
 * XREFs of MiChangeSlabEntryIdentity
 * Callers:
 *     MiDeleteSlabEntriesForIdentity
 *     MiReplenishSlabAllocatorByIdentity
 * Callees:
 *     MiClearHintSlabEntry
 *     MiSetSlabTypeIdentifiers
 */

char __fastcall MiChangeSlabEntryIdentity(__int64 a1, __int64 a2)
{
  __int64 v2; // r11
  __int64 v5; // rdx
  _QWORD *v6; // rax
  __int16 v7; // r9
  __int64 v8; // r10
  __int64 *v9; // r11
  int v10; // ecx
  unsigned int v11; // ecx
  __int64 v12; // rdx
  __int64 **v13; // rax

  v2 = a2 + 24;
  v5 = *(_QWORD *)(a2 + 24);
  if ( *(_QWORD *)(v5 + 8) != v2 )
  {
    goto LABEL_8;
  }
  v6 = *(_QWORD **)(a2 + 32);
  if ( *v6 != v2 )
  {
    goto LABEL_8;
  }
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  MiClearHintSlabEntry(a1, a2);
  v10 = *(_DWORD *)(v8 + 92);
  if ( (_BYTE)v7 == 0xFF )
  {
    LOBYTE(v7) = 64;
    v11 = v10 & 0xFFFFFFFB;
  }
  else
  {
    v11 = ((unsigned __int16)v10 ^ (unsigned __int16)(8 * v7)) & 0x1F8 ^ v10 | 4;
  }
  *(_DWORD *)(v8 + 92) = v11;
  v12 = *(_QWORD *)(a1 + 88) + 16LL * (unsigned __int8)v7;
  v13 = *(__int64 ***)(v12 + 8);
  if ( *v13 != (__int64 *)v12 )
  {
LABEL_8:
    __fastfail(3u);
  }
  *v9 = v12;
  *(_QWORD *)(v8 + 32) = v13;
  *v13 = v9;
  *(_QWORD *)(v12 + 8) = v9;
  return MiSetSlabTypeIdentifiers(
           *(_QWORD *)(v8 + 40),
           LODWORD(MiPageSizes[((unsigned __int64)*(unsigned __int16 *)(a1 + 136) >> 3) & 3]),
           *(_DWORD *)(a1 + 128),
           v7,
           (*(_DWORD *)(v8 + 92) >> 1) & 1);
}
