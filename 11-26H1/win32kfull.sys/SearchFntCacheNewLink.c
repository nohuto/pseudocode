/*
 * XREFs of SearchFntCacheNewLink
 * Callers:
 *     ?PutFNTCacheCheckSum@@YAXKK@Z
 *     ?PutFntCacheDrvAndFileInfo@@YAXKPEAUHDEV__@@KPEAPEAUFONTFILEVIEW@@K@Z
 *     EngFntCacheAllocInternal
 * Callees:
 *     bFntCacheCreateHLink
 *     SearchFNTCacheHlink
 */

__int64 __fastcall SearchFntCacheNewLink(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v3; // rdi
  __int64 v4; // rbp
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rbx
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = a1;
  v9 = 0LL;
  v3 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v4 = *(_QWORD *)(v3 + 19592);
  SearchFNTCacheHlink(v2, &v9, *(_QWORD *)(v4 + 8));
  v7 = v9;
  if ( !v9 )
  {
    if ( *(_DWORD *)(v4 + 16) < *(_DWORD *)(v6 + 12) && (unsigned int)bFntCacheCreateHLink(v2, v5) )
    {
      v7 = *(_QWORD *)(*(_QWORD *)(v3 + 19592) + 8LL) + 80 * (*(unsigned int *)(*(_QWORD *)(v3 + 19592) + 16LL) + 4LL);
      *(_DWORD *)v7 = v2;
      *(_DWORD *)(v7 + 4) = 0;
      *(_DWORD *)(v7 + 8) = -1;
      *(_QWORD *)(v7 + 16) = 0LL;
      *(_DWORD *)(v7 + 24) = 0;
      *(_DWORD *)(v7 + 12) = 0;
      ++*(_DWORD *)(*(_QWORD *)(v3 + 19592) + 16LL);
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(v3 + 19592) + 24LL) |= 2u;
    }
  }
  return v7;
}
