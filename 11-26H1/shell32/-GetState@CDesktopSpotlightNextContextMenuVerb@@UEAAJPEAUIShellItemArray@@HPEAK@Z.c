/*
 * XREFs of ?GetState@CDesktopSpotlightNextContextMenuVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804F0EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x1800F3D50 (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 */

__int64 __fastcall CDesktopSpotlightNextContextMenuVerb::GetState(
        CDesktopSpotlightNextContextMenuVerb *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  *a4 = 2;
  if ( IsDesktopSpotlightEnabled((__int64)this) )
    *a4 = 0;
  return 0LL;
}
