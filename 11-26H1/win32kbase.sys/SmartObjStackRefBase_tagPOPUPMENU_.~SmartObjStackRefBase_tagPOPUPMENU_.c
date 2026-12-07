/*
 * XREFs of ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 * Callers:
 *     ??1?$SmartObjStackRef@UtagPOPUPMENU@@@@QEAA@XZ
 * Callees:
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(char **a1)
{
  struct tagTHREADINFO *v2; // rdi
  _QWORD *v3; // rcx

  v2 = PtiCurrent();
  SmartObjStackRefBase<tagPOPUPMENU>::DecrementCountAndTryFree(a1);
  v3 = (_QWORD *)*((_QWORD *)v2 + 216);
  if ( v3 )
  {
    *((_QWORD *)v2 + 216) = *v3;
  }
}
