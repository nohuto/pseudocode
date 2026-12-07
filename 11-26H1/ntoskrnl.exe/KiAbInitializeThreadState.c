/*
 * XREFs of KiAbInitializeThreadState
 * Callers:
 *     KeInitThread
 * Callees:
 *     ?KiAbpInitializeThreadState@AutoBoost@@YAXPEAU_KTHREAD@@@Z
 *     ?KiAbpInitializeThreadState@LegacyAutoBoost@@YAXPEAU_KTHREAD@@@Z
 */

void __fastcall KiAbInitializeThreadState(AutoBoost *a1, struct _KTHREAD *a2)
{
  if ( (KiAbpGlobalState & 1) != 0 )
  {
    AutoBoost::KiAbpInitializeThreadState(a1, a2);
  }
  else
  {
    LegacyAutoBoost::KiAbpInitializeThreadState(a1, a2);
  }
}
