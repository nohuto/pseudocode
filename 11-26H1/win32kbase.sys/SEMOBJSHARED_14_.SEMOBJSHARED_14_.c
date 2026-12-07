/*
 * XREFs of ??0?$SEMOBJSHARED@$0O@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     EngUpdateDeviceSurface
 * Callees:
 *     ??$GrepAcquireLockValidate@$0O@@@YAXXZ
 *     EngAcquireSemaphoreShared
 */

HSEMAPHORE *__fastcall SEMOBJSHARED<14>::SEMOBJSHARED<14>(HSEMAPHORE *a1, _QWORD *a2)
{
  HSEMAPHORE v3; // rcx

  v3 = (HSEMAPHORE)(*a2 + 832LL);
  *a1 = v3;
  EngAcquireSemaphoreShared(v3);
  GrepAcquireLockValidate<14>();
  return a1;
}
