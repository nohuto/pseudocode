/*
 * XREFs of MiPageFileChangeCandidate
 * Callers:
 *     MiGetPageFileResizeCandidates
 * Callees:
 *     MiPageFileVolumeFreeSpace
 */

__int64 __fastcall MiPageFileChangeCandidate(__int64 a1, __int64 a2, int a3)
{
  unsigned int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // ebx
  __int64 result; // rax
  unsigned int v9; // ecx
  unsigned int v10; // eax
  unsigned __int64 v11; // rax
  int v12; // ecx

  if ( (*(_BYTE *)(a2 + 172) & 0x50) != 0 )
  {
    return 0LL;
  }
  v5 = *(_DWORD *)a2;
  if ( a3 )
  {
    v6 = *(_DWORD *)(a2 + 4);
    if ( v5 >= v6 )
    {
      return 0LL;
    }
    v7 = v6 - v5;
  }
  else
  {
    v9 = *(_DWORD *)(a2 + 8);
    if ( v5 <= v9 )
    {
      return 0LL;
    }
    v7 = *(_DWORD *)(a2 + 12);
    if ( v7 >= v5 || v7 <= 0x4000 )
    {
      return 0LL;
    }
    v10 = v5 - v9;
    if ( v7 <= v10 )
    {
      goto LABEL_12;
    }
    v7 = v10;
  }
  if ( !v7 )
  {
    return 0LL;
  }
LABEL_12:
  v11 = MiPageFileVolumeFreeSpace(a2);
  v12 = *(_WORD *)(a2 + 172) & 0xF;
  *(_QWORD *)(a1 + 16) += v11;
  *(_QWORD *)(a1 + 8) = v7;
  result = 1LL;
  *(_DWORD *)a1 = v12;
  return result;
}
