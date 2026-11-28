/*
 * XREFs of ?Search@?$CDSA_Base@UCMCMatch@@@@QEBAHPEBUCMCMatch@@HP6AH00_J@Z1I@Z @ 0x18045F3E8
 * Callers:
 *     ?SetCheck@CMultiComplete@@UEAAJPEBGH@Z @ 0x18045F560 (-SetCheck@CMultiComplete@@UEAAJPEBGH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?s_MatchSortByCandidate@@YAHPEBUCMCMatch@@0_J@Z @ 0x180460A80 (-s_MatchSortByCandidate@@YAHPEBUCMCMatch@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<CMCMatch>::Search(HDSA *a1, void *a2)
{
  int v4; // edi
  unsigned int v5; // esi
  int v6; // ebp
  int v7; // edi
  int v8; // ebx
  PVOID ItemPtr; // rax
  int matched; // eax
  int v11; // edi
  PVOID v12; // rax

  if ( *a1 )
    v4 = *(_DWORD *)*a1;
  else
    v4 = 0;
  v5 = -1;
  v6 = 0;
  v7 = v4 - 1;
  if ( v7 < 0 )
    return v5;
  while ( 1 )
  {
    v8 = (v7 + v6) / 2;
    ItemPtr = g_pfn_DSA_GetItemPtr(*a1, v8);
    matched = s_MatchSortByCandidate(a2, ItemPtr, 0LL);
    if ( matched >= 0 )
      break;
    v7 = v8 - 1;
LABEL_9:
    if ( v6 > v7 )
      return v5;
  }
  if ( matched > 0 )
  {
    v6 = v8 + 1;
    goto LABEL_9;
  }
  if ( v8 > 0 )
  {
    do
    {
      v11 = v8 - 1;
      v12 = g_pfn_DSA_GetItemPtr(*a1, v8 - 1);
      if ( s_MatchSortByCandidate(a2, v12, 0LL) )
        break;
      --v8;
    }
    while ( v11 > 0 );
  }
  return (unsigned int)v8;
}
