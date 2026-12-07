/*
 * XREFs of ??$?0UtagRECT@@$0A@@?$atomic@UtagRECT@@@std@@QEAA@XZ
 * Callers:
 *     ??0TouchKeyboardExperienceManager@@QEAA@XZ
 * Callees:
 *     <none>
 */

__int64 __fastcall std::atomic<tagRECT>::atomic<tagRECT>(__int64 a1)
{
  *(_DWORD *)a1 = 0;
  *(_OWORD *)(a1 + 4) = 0LL;
  return a1;
}
