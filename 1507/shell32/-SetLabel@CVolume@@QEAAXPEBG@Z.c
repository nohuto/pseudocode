/*
 * XREFs of ?SetLabel@CVolume@@QEAAXPEBG@Z @ 0x1801498E8
 * Callers:
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x1801484EC (-_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z.c)
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x1801492CC (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 *     ?_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z @ 0x180353160 (-_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CVolume::SetLabel(HLOCAL *this, const unsigned __int16 *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi

  v2 = (_RTL_CRITICAL_SECTION *)(this + 23);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 23));
  LocalFree(this[28]);
  this[28] = StrDupW(a2);
  LeaveCriticalSection(v2);
}
