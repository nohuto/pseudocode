/*
 * XREFs of KiCanThreadBeReadiedImmediately
 * Callers:
 *     KiDirectSwitchThread
 * Callees:
 *     <none>
 */

bool __fastcall KiCanThreadBeReadiedImmediately(struct _KTHREAD *a1)
{
  int v1; // eax

  v1 = *(&a1->MiscFlags + 1);
  return (v1 & 0x20000) != 0 && (v1 & 0x100000) == 0;
}
