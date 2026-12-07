/*
 * XREFs of ??$GreAcquireSemaphore@$0BF@PEAU_SPRITESTATE@@@@YAXPEAU_SPRITESTATE@@@Z
 * Callers:
 *     ?vSpComposite@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BF@@@YAXXZ
 *     ?GrepGetGlobalLockName@@YAPEBGW4GreLockClass@@@Z
 */

struct _GRETHREAD *__fastcall GreAcquireSemaphore<21,_SPRITESTATE *>(__int64 a1)
{
  __int64 v1; // rbx
  const wchar_t *GlobalLockName; // rax

  v1 = *(_QWORD *)(a1 + 136);
  GlobalLockName = GrepGetGlobalLockName(21);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)GlobalLockName, v1, 0LL);
  GreAcquireSemaphoreInternal(v1);
  return GrepAcquireLockValidate<21>();
}
