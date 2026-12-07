/*
 * XREFs of ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 * Callers:
 *     GreCancelDC
 *     GreRealizePalette
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BE@@@YAXXZ
 */

Gre::Base *__fastcall SEMOBJ<20>::SEMOBJ<20>(Gre::Base *a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)Gre::Base::Globals(a1) + 1512LL;
  *(_QWORD *)a1 = v2;
  GreAcquireSemaphoreInternal(v2);
  GrepAcquireLockValidate<20>();
  return a1;
}
