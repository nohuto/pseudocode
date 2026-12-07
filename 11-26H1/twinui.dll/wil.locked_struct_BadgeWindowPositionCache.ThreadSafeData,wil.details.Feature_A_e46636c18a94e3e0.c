/*
 * XREFs of ?lock@?$locked_struct@UThreadSafeData@BadgeWindowPositionCache@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowPositionCache@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 * Callers:
 *     ?GetPhysicalPersistedOffsetForView@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@AEBUWindowPosition@BadgeWindowUtils@@PEAI@Z
 *     ?PersistBadgeOffsetForView@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@IW4PersistPositionFlags@@@Z
 *     ?ViewDestroyed@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil::locked_struct<BadgeWindowPositionCache::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
        __int64 a1,
        _QWORD *a2)
{
  _RTL_CRITICAL_SECTION *v3; // rcx

  *a2 = a1;
  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 128);
  a2[1] = v3;
  EnterCriticalSection(v3);
  return a2;
}
