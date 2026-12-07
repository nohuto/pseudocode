/*
 * XREFs of ??1DISPLAY_CALLOUT_ENTRY@@QEAA@XZ
 * Callers:
 *     ??_GDISPLAY_CALLOUT_ENTRY@@QEAAPEAXI@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@CDisplayScenarioContextCarrier@@QEAAXXZ
 */

void __fastcall DISPLAY_CALLOUT_ENTRY::~DISPLAY_CALLOUT_ENTRY(DISPLAY_CALLOUT_ENTRY *this)
{
  if ( *((_BYTE *)this + 21) )
  {
    _InterlockedDecrement((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 474);
  }
  CDisplayScenarioContextCarrier::Release((DISPLAY_CALLOUT_ENTRY *)((char *)this + 64));
}
