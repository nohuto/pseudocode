/*
 * XREFs of KeAbCrossThreadRelease
 * Callers:
 *     ExpReleaseDisownedFastResourceExclusive
 *     ExpReleaseDisownedFastResourceShared
 * Callees:
 *     ?KiAbCrossThreadRelease@LegacyAutoBoost@@YAXPEAX0PEAU_KTHREAD@@@Z
 *     ?KiAbpCrossThreadRelease@AutoBoost@@YAXPEAX0PEAU_KTHREAD@@@Z
 */

void __fastcall KeAbCrossThreadRelease(AutoBoost *a1, __int64 *a2, volatile signed __int32 *a3, struct _KTHREAD *a4)
{
  if ( (KiAbpGlobalState & 1) != 0 )
  {
    AutoBoost::KiAbpCrossThreadRelease(a1, a2, a3, a4);
  }
  else
  {
    LegacyAutoBoost::KiAbCrossThreadRelease((struct _KTHREAD *)a1, (unsigned __int64)a2, (LegacyAutoBoost *)a3, a4);
  }
}
