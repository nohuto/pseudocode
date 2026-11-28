/*
 * XREFs of NtfsUpdateScbFromMemory @ 0x1C00A22E0
 * Callers:
 *     NtfsOpenFcbById @ 0x1C00A16B0 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00A2810 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00A6A50 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00A7990 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsUpdateScbFromMemory(__int64 a1, __int64 a2)
{
  int v2; // r14d
  char v5; // bp
  __int64 v6; // rax
  int v7; // r8d
  __int64 v8; // r10
  __int64 v9; // rdx
  int v10; // esi
  __int16 v11; // ax
  __int64 v12; // rax
  __int64 v13; // rcx
  bool v14; // zf
  __int64 v15; // rcx
  char v16; // al
  char v17; // dl
  __int64 v18; // r8
  unsigned int i; // eax

  v2 = 0;
  v5 = 1;
  if ( *(_BYTE *)(a2 + 33) )
  {
    v14 = (*(_DWORD *)(a1 + 184) & 0x200) == 0;
    v15 = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a1 + 24) = v15;
    if ( v14 )
    {
      v16 = NtfsStatusDebugFlags;
      *(_QWORD *)(a1 + 32) = v15;
      if ( v16 )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 671880);
      *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 24);
    }
    v10 = 8;
    *(_DWORD *)(a1 + 24) = (*(_DWORD *)(a1 + 24) + 7) & 0xFFFFFFF8;
    *(_QWORD *)(a1 + 456) = *(_QWORD *)(a1 + 24);
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x200) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 671908);
      *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 16);
      *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 8);
      if ( *(_BYTE *)(a2 + 34) )
        *(_QWORD *)(a1 + 448) = *(_QWORD *)(a2 + 16);
    }
    v2 = 8;
    *(_QWORD *)(a1 + 456) = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(a1 + 24) = *(_QWORD *)a2;
    if ( (unsigned __int8)(*(_BYTE *)(a2 + 32) - 1) <= 0x1Du )
    {
      *(_DWORD *)(a1 + 436) = 1 << *(_BYTE *)(a2 + 32) << *(_DWORD *)(*(_QWORD *)(a1 + 176) + 472LL);
      *(_BYTE *)(a1 + 446) = *(_BYTE *)(a2 + 32);
    }
    v6 = *(_QWORD *)(a1 + 176);
    v7 = *(_DWORD *)(a1 + 436);
    v8 = *(unsigned int *)(v6 + 464);
    if ( v7 )
      v9 = -v7 & (*(_QWORD *)(a1 + 32) + v7 - 1);
    else
      v9 = (v8 + *(_QWORD *)(a1 + 32)) >> *(_BYTE *)(v6 + 472);
    v10 = (v8 + *(_QWORD *)(a1 + 24)) >> *(_BYTE *)(v6 + 472) > v9;
  }
  v11 = *(_WORD *)(a2 + 34);
  *(_WORD *)(a1 + 444) = v11;
  if ( (v11 & 0x80FF) != 0 )
  {
    v17 = 4;
    if ( v11 < 0 )
      *(_BYTE *)(a1 + 6) |= 4u;
    if ( *(_DWORD *)(a1 + 240) == 128 )
    {
      if ( *(_BYTE *)(a1 + 444) )
        v10 |= 0x80000u;
      if ( !*(_DWORD *)(a1 + 436) )
      {
        v18 = *(_QWORD *)(a1 + 176);
        for ( i = 16 << *(_DWORD *)(v18 + 472); ; i >>= 1 )
        {
          *(_BYTE *)(a1 + 446) = v17;
          *(_DWORD *)(a1 + 436) = i;
          if ( i <= *(_DWORD *)(v18 + 4752) )
            break;
          --v17;
        }
      }
    }
  }
  v12 = *(_QWORD *)(a1 + 176);
  if ( (*(_DWORD *)(v12 + 4) & 0x4000005) == 1
    && (LOBYTE(v12) = 5, *(_WORD *)a1 == 1797)
    && (LOBYTE(v12) = FsRtlOplockIsFastIoPossible((POPLOCK)(a1 + 88)), (_BYTE)v12) )
  {
    if ( *(_DWORD *)(a1 + 436)
      || (v12 = *(_QWORD *)(a1 + 544)) != 0 && *(_BYTE *)(v12 + 16)
      || (v13 = *(_QWORD *)(a1 + 176), (*(_DWORD *)(v13 + 4) & 0x2000000) != 0)
      || (*(_DWORD *)(a1 + 496) & 0x4000000) != 0
      || *(_QWORD *)(a1 + 512)
      || *(_QWORD *)(v13 + 40) )
    {
      v5 = 2;
    }
  }
  else
  {
    v5 = 0;
  }
  *(_BYTE *)(a1 + 5) = v5;
  _InterlockedOr((volatile signed __int32 *)(a1 + 184), v10 | 0x230);
  _InterlockedAnd((volatile signed __int32 *)(a1 + 184), ~v2);
  return v12;
}
