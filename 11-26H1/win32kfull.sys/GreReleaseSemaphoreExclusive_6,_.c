/*
 * XREFs of ??$GreReleaseSemaphoreExclusive@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?bEnum@ENUMUNDERLAYS@@QEAAHPEAPEAU_SURFOBJ@@PEAU_POINTL@@PEAPEAU_CLIPOBJ@@@Z
 *     ?GdiMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@H@Z
 *     ?GrepDrawEscape@@YAHAEAVXDCOBJ@@HAEBV?$umptr_r@D@@@Z
 *     GreUnlockDisplayArea
 * Callees:
 *     ??$GrepReleaseLockValidate@$05@@YAXXZ
 */

__int64 __fastcall GreReleaseSemaphoreExclusive<6,>(__int64 *a1)
{
  __int64 v1; // rbx

  v1 = *a1;
  EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", *a1 + 1040);
  GrepReleaseLockValidate<6>();
  return GreReleaseSemaphoreExclusiveInternal(v1 + 1040);
}
