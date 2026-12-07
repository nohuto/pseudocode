/*
 * XREFs of ??0?$SEMOBJ@$09@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvUpdateDisplayModeInMdev@@YAHPEAU_MDEV@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     GreDrvConnect
 *     GreSetMagicColors
 *     HDXDrvEscape
 * Callees:
 *     ??$GrepAcquireLockValidate@$09@@YAXXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 */

_ERESOURCE **__fastcall SEMOBJ<10>::SEMOBJ<10>(_ERESOURCE **a1, _ERESOURCE **a2)
{
  _ERESOURCE *v3; // rcx

  v3 = *a2 + 13;
  *a1 = v3;
  GreAcquireSemaphoreInternal(v3);
  GrepAcquireLockValidate<10>();
  return a1;
}
