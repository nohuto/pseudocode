/*
 * XREFs of ??0?$SEMOBJ@$0P@@@QEAA@PEAVRFONT@@@Z
 * Callers:
 *     ?GrepGetGlyphOutline@@YAKAEAVDCOBJ@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@H@Z
 * Callees:
 *     ??$GrepAcquireLockValidate@$0P@@@YAXXZ
 */

__int64 *__fastcall SEMOBJ<15>::SEMOBJ<15>(__int64 *a1, __int64 a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a2 + 856);
  *a1 = v3;
  GreAcquireSemaphoreInternal(v3);
  GrepAcquireLockValidate<15>();
  return a1;
}
