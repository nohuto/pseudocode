/*
 * XREFs of ??0?$SEMOBJ@$0BE@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?DrvTransferGdiObjects@@YAXPEAUHDEV__@@0K@Z
 *     ?DrvUpdateDisplayModeInMdev@@YAHPEAU_MDEV@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     GreSetBrushOwner
 *     HmgFree
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 */

_ERESOURCE **__fastcall SEMOBJ<20>::SEMOBJ<20>(_ERESOURCE **a1, _QWORD *a2)
{
  _ERESOURCE *v3; // rdx

  v3 = (_ERESOURCE *)(*a2 + 1512LL);
  *a1 = v3;
  GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>((__int64)a1, v3);
  return a1;
}
