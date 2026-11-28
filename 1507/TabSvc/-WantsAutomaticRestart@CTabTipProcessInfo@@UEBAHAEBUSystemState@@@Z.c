/*
 * XREFs of ?WantsAutomaticRestart@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x18001A550
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldRun@CTabTipProcessInfo@@IEBAHAEBUSystemState@@@Z @ 0x180004ABC (-_ShouldRun@CTabTipProcessInfo@@IEBAHAEBUSystemState@@@Z.c)
 */

__int64 __fastcall CTabTipProcessInfo::WantsAutomaticRestart(CTabTipProcessInfo *this, const struct SystemState *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !*((_DWORD *)a2 + 2) && !*((_DWORD *)a2 + 3) )
    return (unsigned int)CTabTipProcessInfo::_ShouldRun(this, a2) != 0;
  return v2;
}
