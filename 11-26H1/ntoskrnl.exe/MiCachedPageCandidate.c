/*
 * XREFs of MiCachedPageCandidate
 * Callers:
 *     <none>
 * Callees:
 *     MiCachedPagesMakeHot
 *     MiHandlePartitionCachedFault
 *     MiUnlinkPageFromListEx
 */

__int64 __fastcall MiCachedPageCandidate(__int64 a1, unsigned __int64 *a2, unsigned __int64 a3)
{
  unsigned __int64 v4; // rax
  ULONG_PTR v5; // rbx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v9; // rax

  if ( !qword_140E2DB00 || (a3 & 0x10) != 0 )
  {
    v4 = a3;
  }
  else
  {
    v4 = a3 & qword_140E2DB08;
  }
  v5 = 48 * ((v4 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  v6 = *(_DWORD *)(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v5 + 40) >> 43) & 0x3FFLL)) + 4LL);
  if ( (v6 & 0x20) != 0 || (v6 & 0x100) != 0 )
  {
    if ( *(_BYTE *)(a1 + 175) )
    {
      return 3221225496LL;
    }
    v9 = MiHandlePartitionCachedFault(0LL, (__int64)(*(_QWORD *)(a1 + 176) << 25) >> 16, a2, v5);
    v5 = v9;
    if ( !v9 )
    {
      return 3221226029LL;
    }
    *(_QWORD *)(a1 + 192) = v9;
  }
  if ( (*(_BYTE *)(v5 + 34) & 0x20) != 0 || (*(_DWORD *)(v5 + 32) & 0x40000000) != 0 )
  {
    return 3221225485LL;
  }
  v7 = *(_QWORD *)(v5 + 16) >> 16;
  if ( (*(_QWORD *)(v5 + 16) & 0x400LL) != 0 )
  {
    v7 = *(_QWORD *)(v5 + 16) >> 2;
  }
  if ( (v7 & 1) != 0 && !*(_BYTE *)(a1 + 173) )
  {
    if ( *(_BYTE *)(a1 + 175) )
    {
      *(_BYTE *)(a1 + 173) = 1;
      return 3221225496LL;
    }
    *(_BYTE *)(a1 + 174) = 1;
    if ( (int)MiCachedPagesMakeHot(a1, v5) < 0 )
    {
      return 3221226029LL;
    }
  }
  if ( (unsigned __int16)*(_DWORD *)(v5 + 32) )
  {
    if ( *(_BYTE *)(a1 + 175) )
    {
      MiUnlinkPageFromListEx(v5, 0);
    }
  }
  return 0LL;
}
