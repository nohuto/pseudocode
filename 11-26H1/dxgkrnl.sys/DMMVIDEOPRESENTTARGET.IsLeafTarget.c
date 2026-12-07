/*
 * XREFs of ?IsLeafTarget@DMMVIDEOPRESENTTARGET@@QEBAEXZ
 * Callers:
 *     ?CreateDynamicVideoPresentTarget@DMMVIDEOPRESENTTARGETSET@@QEAAJIIAEAU_DXGK_CHILD_CAPABILITIES@@EPEAW4_CONNECTION_CHANGE_FAILURE_REASON@@@Z
 *     ?DmmGetEmergentSimulatedTarget@@YAJQEAXPEAI@Z
 *     ?DmmIsStaticAndLeafTarget@@YAJQEAXIPEA_N1@Z
 * Callees:
 *     <none>
 */

bool __fastcall DMMVIDEOPRESENTTARGET::IsLeafTarget(DMMVIDEOPRESENTTARGET **this)
{
  return this[55] == (DMMVIDEOPRESENTTARGET *)(this + 55)
      && this[60] == (DMMVIDEOPRESENTTARGET *)(this + 60)
      && !this[66];
}
