/*
 * XREFs of ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1805D6754
 * Callers:
 *     sub_1805D4DCC @ 0x1805D4DCC (sub_1805D4DCC.c)
 *     sub_1805D5538 @ 0x1805D5538 (sub_1805D5538.c)
 *     sub_1805D5E44 @ 0x1805D5E44 (sub_1805D5E44.c)
 * Callees:
 *     <none>
 */

int __fastcall DPIToPPIHelpers::ScaleByType(int a1, int a2, HWND a3, int a4)
{
  if ( a1 == 1 )
    return DPIToPPIHelpers::ScaleByPPI(a2, a3, 0);
  else
    return DPIToPPIHelpers::ScaleBySpecificDPI(a2, a4, 0);
}
