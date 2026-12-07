/*
 * XREFs of ??0?$SmartObjStackRef@UtagPOPUPMENU@@@@QEAA@XZ
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

_QWORD *__fastcall SmartObjStackRef<tagPOPUPMENU>::SmartObjStackRef<tagPOPUPMENU>(_QWORD *a1)
{
  struct tagTHREADINFO *v2; // rax

  v2 = PtiCurrent();
  a1[1] = 0LL;
  *a1 = &gSmartObjNullRef;
  a1[1] = *((_QWORD *)v2 + 216);
  *((_QWORD *)v2 + 216) = a1 + 1;
  return a1;
}
