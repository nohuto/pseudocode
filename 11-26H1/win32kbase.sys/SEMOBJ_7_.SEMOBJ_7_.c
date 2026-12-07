/*
 * XREFs of ??0?$SEMOBJ@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?DrvUpdateDisplayModeInMdev@@YAHPEAU_MDEV@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 */

_ERESOURCE **__fastcall SEMOBJ<7>::SEMOBJ<7>(_ERESOURCE **a1, _ERESOURCE **a2)
{
  _ERESOURCE *v3; // rcx

  v3 = *a2 + 5;
  *a1 = v3;
  GreAcquireSemaphoreInternal(v3);
  GrepAcquireLockValidate<7>();
  return a1;
}
