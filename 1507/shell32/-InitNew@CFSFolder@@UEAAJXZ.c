/*
 * XREFs of ?InitNew@CFSFolder@@UEAAJXZ @ 0x1803F72B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetForInitialize@CFSFolder@@IEAAJXZ @ 0x180405D64 (-_ResetForInitialize@CFSFolder@@IEAAJXZ.c)
 */

__int64 __fastcall CFSFolder::InitNew(CFSFolder *this)
{
  CFSFolder::_ResetForInitialize((CFSFolder *)((char *)this - 136));
  return 0LL;
}
