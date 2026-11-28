/*
 * XREFs of ?SHHasTimeoutElapsed@@YAHKK@Z @ 0x18041858C
 * Callers:
 *     ?_SelectAllWorker@CPickerController@@AEAAJXZ @ 0x18041DE70 (-_SelectAllWorker@CPickerController@@AEAAJXZ.c)
 *     ?GetSystemNormalization@@YAKXZ @ 0x180544E2C (-GetSystemNormalization@@YAKXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SHHasTimeoutElapsed(int a1, DWORD a2)
{
  return GetTickCount() - a1 > a2;
}
