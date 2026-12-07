/*
 * XREFs of ?KiAbpInitializeThreadState@AutoBoost@@YAXPEAU_KTHREAD@@@Z
 * Callers:
 *     KiAbInitializeThreadState
 * Callees:
 *     ?KiAbpInitializeThreadEntries@AutoBoost@@YAXPEAU_AB_THREAD_ENTRIES@1@PEAU_KTHREAD@@K@Z
 */

void __fastcall AutoBoost::KiAbpInitializeThreadState(AutoBoost *this, struct _KTHREAD *a2)
{
  AutoBoost **v2; // rbx

  v2 = (AutoBoost **)*((_QWORD *)this + 142);
  AutoBoost::KiAbpInitializeThreadEntries(*v2, this, (struct _KTHREAD *)1);
  AutoBoost::KiAbpInitializeThreadEntries(v2[1], this, 0LL);
  *((_DWORD *)this + 29) |= 1u;
  *((_QWORD *)this + 101) = 1LL;
  *((_QWORD *)this + 102) = 1LL;
}
