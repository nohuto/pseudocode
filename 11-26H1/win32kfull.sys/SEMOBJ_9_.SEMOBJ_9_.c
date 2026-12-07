/*
 * XREFs of ??0?$SEMOBJ@$08@@QEAA@PEAUHSEMAPHORE__@@@Z
 * Callers:
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?vSpHideSprites@@YAXPEAUHDEV__@@H@Z
 * Callees:
 *     ??$GrepAcquireLockValidate@$08@@YAXXZ
 */

__int64 *__fastcall SEMOBJ<9>::SEMOBJ<9>(__int64 *a1, __int64 a2)
{
  *a1 = a2;
  GreAcquireSemaphoreInternal(a2);
  GrepAcquireLockValidate<9>();
  return a1;
}
