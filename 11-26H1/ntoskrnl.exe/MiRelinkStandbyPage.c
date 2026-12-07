/*
 * XREFs of MiRelinkStandbyPage
 * Callers:
 *     MiEmptyDecayClusterTimers
 *     MiUpdatePfnForPrefetchByPte
 *     MiUpdatePfnPriority
 *     MmSetPfnListInfo
 * Callees:
 *     MiClearPfnReuseFields
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiRestoreTransitionPte
 *     MiUnlinkPageFromListEx
 */

__int64 __fastcall MiRelinkStandbyPage(ULONG_PTR a1, int a2)
{
  __int64 result; // rax

  if ( (unsigned __int16)*(_DWORD *)(a1 + 32) )
  {
    if ( a2 == 0xFFFFFF || (*(_QWORD *)(a1 + 40) & 0x20000000000000LL) != 0 )
    {
      return 1LL;
    }
    result = 1LL;
    *(_DWORD *)(a1 + 32) = ((char)a2 << 24) ^ (*(_DWORD *)(a1 + 32) ^ ((char)a2 << 24)) & 0xF8FFFFFF;
  }
  else
  {
    if ( (MiUnlinkPageFromListEx(a1, 4) & 3) == 0 )
    {
      if ( a2 != 0xFFFFFF && (*(_QWORD *)(a1 + 40) & 0x20000000000000LL) == 0 )
      {
        *(_DWORD *)(a1 + 32) = ((char)a2 << 24) ^ (*(_DWORD *)(a1 + 32) ^ ((char)a2 << 24)) & 0xF8FFFFFF;
      }
      MiInsertPageInList(a1, 4LL);
      return 1LL;
    }
    MiRestoreTransitionPte(a1);
    MiClearPfnReuseFields(a1);
    *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 32) & 0xFFF8FFFF | 0x50000;
    *(_QWORD *)(a1 + 24) |= 0x4000000000000000uLL;
    MiInsertPageInFreeOrZeroedList((__int64)(a1 + 0x220000000000LL) / 48, 2LL);
    return 0LL;
  }
  return result;
}
