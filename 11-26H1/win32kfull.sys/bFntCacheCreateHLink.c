/*
 * XREFs of bFntCacheCreateHLink
 * Callers:
 *     SearchFntCacheNewLink
 * Callees:
 *     <none>
 */

__int64 __fastcall bFntCacheCreateHLink(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rbx
  __int64 v6; // rax
  unsigned int v7; // edx
  __int64 v9; // rcx

  v2 = a1;
  v3 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 19592LL);
  v4 = *(_QWORD *)(v3 + 8);
  v5 = v2 % 0x3D;
  v6 = *(unsigned int *)(v4 + 4 * v5 + 72);
  if ( (_DWORD)v6 == -1 )
  {
    *(_DWORD *)(v4 + 4 * v5 + 72) = *(_DWORD *)(v3 + 16);
  }
  else
  {
    v7 = *(_DWORD *)(v4 + 12);
    if ( (unsigned int)v6 > v7 )
    {
      return 0LL;
    }
    while ( 1 )
    {
      v9 = v4 + 80 * (v6 + 4);
      v6 = *(unsigned int *)(v9 + 8);
      if ( (_DWORD)v6 == -1 )
      {
        break;
      }
      if ( (unsigned int)v6 > v7 )
      {
        *(_DWORD *)(v3 + 24) |= 2u;
        return 0LL;
      }
    }
    *(_DWORD *)(v9 + 8) = *(_DWORD *)(v3 + 16);
  }
  return 1LL;
}
