/*
 * XREFs of ??0?$SEMOBJ@$0BL@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?GetModuleHandleAndIncrementRefcount@@YAPEAXPEBG@Z
 *     ?LoadModuleWorkHorse@@YAPEAXPEAGH@Z
 *     EngFreeModule
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BL@@@YAXXZ
 */

__int64 *__fastcall SEMOBJ<27>::SEMOBJ<27>(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rcx

  v3 = *a2 + 1616LL;
  *a1 = v3;
  GreAcquireSemaphoreInternal(v3);
  GrepAcquireLockValidate<27>();
  return a1;
}
