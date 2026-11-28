/*
 * XREFs of ??0CInitializeAutoPlayForegroundControl@@QEAA@XZ @ 0x180350228
 * Callers:
 *     CInitializeAutoPlayForegroundControl_CreateInstance @ 0x180357BE0 (CInitializeAutoPlayForegroundControl_CreateInstance.c)
 * Callees:
 *     <none>
 */

CInitializeAutoPlayForegroundControl *__fastcall CInitializeAutoPlayForegroundControl::CInitializeAutoPlayForegroundControl(
        CInitializeAutoPlayForegroundControl *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CInitializeAutoPlayForegroundControl::`vftable';
  return this;
}
