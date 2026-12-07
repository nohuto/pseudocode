/*
 * XREFs of MiDbgAllocatePatches
 * Callers:
 *     MiDbgCopyMemoryInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall MiDbgAllocatePatches(__int16 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r11
  int v8; // r8d
  unsigned int v9; // edx
  int v10; // ecx
  unsigned int v11; // edx
  unsigned int v12; // r8d
  __int64 i; // rbx
  __int64 v14; // rcx
  unsigned int v15; // edi
  ULONG *v16; // r9
  __int64 v17; // r10

  if ( a2 > 8 )
  {
    return 3221225485LL;
  }
  v7 = *(_QWORD *)(a3 + 136);
  v8 = *(_DWORD *)(a3 + 132);
  v9 = ((unsigned __int16)(a1 & 0xFFF) >> 2) - (((a1 & 0xFFF) + a2 - 1) >> 2);
  if ( dword_140E30B54 > (unsigned int)dword_140E30B50 )
  {
    v10 = dword_140E30B50 - dword_140E30B54 + 256;
  }
  else
  {
    v10 = dword_140E30B50 - dword_140E30B54;
  }
  if ( v10 + v9 + 1 >= 0x100 )
  {
    return 3221225473LL;
  }
  v11 = v9 + 1;
  if ( v10 + v11 + dword_140E34B60 > 0x200 )
  {
    return 3221225473LL;
  }
  v12 = a1 & 0xFFC | (v8 << 12);
  for ( i = 0LL; v11; --v11 )
  {
    LODWORD(v14) = dword_140E30B50;
    while ( (_DWORD)v14 != dword_140E30B54 )
    {
      if ( !(_DWORD)v14 )
      {
        LODWORD(v14) = 256;
      }
      v14 = (unsigned int)(v14 - 1);
      if ( v7 == *((_QWORD *)&MiState + 3 * v14 + 1346) )
      {
        v15 = *(&MiState + 6 * v14 + 2694);
        if ( v12 >> 2 == v15 >> 2 )
        {
          if ( (v15 & 1) == 0 )
          {
            v16 = (ULONG *)((unsigned __int64)(&MiState + 6 * v14 + 2692) | 1);
            goto LABEL_20;
          }
          break;
        }
      }
    }
    v17 = 3LL * (unsigned int)dword_140E30B50++;
    v16 = &MiState + 2 * v17 + 2692;
    if ( dword_140E30B50 == 256 )
    {
      dword_140E30B50 = 0;
    }
    *((_QWORD *)&MiState + v17 + 1346) = v7;
    *(&MiState + 2 * v17 + 2694) = v12;
LABEL_20:
    *(_QWORD *)(a4 + 8 * i) = v16;
    v12 += 4;
    i = (unsigned int)(i + 1);
  }
  _InterlockedOr64((volatile signed __int64 *)(v7 + 96), 1uLL);
  return 0LL;
}
