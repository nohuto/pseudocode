/*
 * XREFs of ?pwszFamilyNameAlias@PFEOBJ@@QEAAPEAGPEAH@Z
 * Callers:
 *     ?bAddEntry@PFFMEMOBJ@@QEAAHKPEAU_FD_GLYPHSET@@_KPEAU_IFIMETRICS@@1PEAU_UNIVERSAL_FONT_ID@@PEAU_EUDCLOAD@@@Z
 *     vLinkEudcPFEsWorker
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall PFEOBJ::pwszFamilyNameAlias(PFEOBJ *this, int *a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx

  v2 = *(_QWORD *)this;
  *a2 = 0;
  v3 = *(_QWORD *)(v2 + 32);
  if ( (*(_DWORD *)(v3 + 48) & 0x8000000) != 0 )
  {
    *a2 = 1;
  }
  return (unsigned __int16 *)(v3 + *(int *)(v3 + 8));
}
