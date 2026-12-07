/*
 * XREFs of ?_AnyTransparentBackground@CAccent@@IEBA_NXZ
 * Callers:
 *     ?_GetSolidFillOpacity@CAccent@@IEBAMXZ
 *     ?_IsAnimationNeeded@CAccent@@IEAA_NXZ
 * Callees:
 *     ?_IsAcrylicBlurEnabledAndAllowed@CAccent@@IEBA_NXZ
 */

char __fastcall CAccent::_AnyTransparentBackground(CAccent *this)
{
  char IsAcrylicBlurEnabledAndAllowed; // al
  char v2; // cl

  if ( *((_DWORD *)this + 46) == 2 )
  {
    return 1;
  }
  IsAcrylicBlurEnabledAndAllowed = CAccent::_IsAcrylicBlurEnabledAndAllowed(this);
  v2 = 0;
  if ( IsAcrylicBlurEnabledAndAllowed )
  {
    return 1;
  }
  return v2;
}
