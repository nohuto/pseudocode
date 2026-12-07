/*
 * XREFs of ?ComputeWheelData@CWheelEvent@CMouseProcessor@@AEBAGXZ
 * Callers:
 *     ?ComputeAndDeliverMouseWheel@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@@Z
 *     ?WriteChunkMouseInputData@CWheelEvent@CMouseProcessor@@UEBAXPEAU_MOUSE_INPUT_DATA@@@Z
 * Callees:
 *     <none>
 */

unsigned __int16 __fastcall CMouseProcessor::CWheelEvent::ComputeWheelData(
        CMouseProcessor::CWheelEvent *this,
        __int64 a2)
{
  if ( (*(_DWORD *)(*((_QWORD *)this + 1) + 128LL) & 0x20000) != 0
    || !*(_DWORD *)(W32GetUserSessionState(this, a2) + 68608) )
  {
    return *(_WORD *)(*((_QWORD *)this + 1) + 30LL);
  }
  else
  {
    return -*(_WORD *)(*((_QWORD *)this + 1) + 30LL);
  }
}
