/*
 * XREFs of MiIsVadLargePrivate
 * Callers:
 *     MiAllocateChildVads
 *     MiCheckUserVirtualAddress
 *     MiCloneAncillaryVadInfo
 *     MiCloneVadTree
 *     MiDeleteVad
 *     MiHandleForkProtoPte
 *     MiHandleForkValidProtoPte
 *     MiMapChildLargePageVads
 *     MiPrefetchJumpVad
 *     MiScrubProcessLargePage
 * Callees:
 *     <none>
 */

__int64 __fastcall MiIsVadLargePrivate(__int64 a1)
{
  __int64 result; // rax
  int v3; // ecx

  result = 1LL;
  v3 = *(_DWORD *)(a1 + 48);
  if ( ((v3 & 0x80000) == 0 || (v3 & 0x200000) == 0 && (v3 & 0x40000) == 0)
    && ((*(_DWORD *)(a1 + 48) & 0x1C) != 8 || (*(_DWORD *)(a1 + 72) & 1) == 0) )
  {
    return 0LL;
  }
  return result;
}
