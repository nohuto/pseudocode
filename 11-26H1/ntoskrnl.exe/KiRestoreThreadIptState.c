/*
 * XREFs of KiRestoreThreadIptState
 * Callers:
 *     sub_140747E0B
 *     SwapContext
 * Callees:
 *     KiInitIptState
 *     KiRestoreIptState
 */

unsigned __int64 __fastcall KiRestoreThreadIptState(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 592) & 0x100LL) != 0 )
  {
    return KiRestoreIptState(*(unsigned __int64 **)(a1 + 1112));
  }
  else
  {
    return KiInitIptState();
  }
}
