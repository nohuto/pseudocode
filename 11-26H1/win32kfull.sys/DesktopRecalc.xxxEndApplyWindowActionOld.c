/*
 * XREFs of ?xxxEndApplyWindowActionOld@DesktopRecalc@@YAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 * Callers:
 *     ?xxxApplyActionAsync@WindowActions@@YAXPEAUtagWND@@PEAVCMonitorTopology@@U_WINDOW_ACTION@@@Z
 *     ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?xxxEndApplyWindowActionOld@CRecalcProp@@QEAAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 */

void __fastcall DesktopRecalc::xxxEndApplyWindowActionOld(
        DesktopRecalc *this,
        struct tagWND *a2,
        struct CMonitorTopology *a3,
        __int64 a4)
{
  CRecalcProp *RecalcProperty; // rax

  RecalcProperty = CRecalcProp::GetRecalcProperty(this, (__int64)a2, (__int64)a3, a4);
  if ( RecalcProperty )
  {
    CRecalcProp::xxxEndApplyWindowActionOld(RecalcProperty, this, a2);
  }
}
