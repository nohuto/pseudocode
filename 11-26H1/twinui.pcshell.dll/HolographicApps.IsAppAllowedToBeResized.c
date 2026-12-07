/*
 * XREFs of ?IsAppAllowedToBeResized@HolographicApps@@YA_NPEBG@Z
 * Callers:
 *     ?ResizeView@HolographicPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z
 * Callees:
 *     <none>
 */

char __fastcall HolographicApps::IsAppAllowedToBeResized(HolographicApps *this, const unsigned __int16 *a2)
{
  __int64 *i; // rbx

  for ( i = (__int64 *)&off_180929850; i != (__int64 *)&unk_180929858; ++i )
  {
    if ( !(unsigned int)_o__wcsicmp((__int64)this, *i) )
    {
      return 1;
    }
  }
  return 0;
}
