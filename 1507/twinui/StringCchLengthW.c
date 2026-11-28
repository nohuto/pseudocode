/*
 * XREFs of StringCchLengthW @ 0x1800545B0
 * Callers:
 *     ?isIndustrySku@?A0x539c20e3@@YA_NXZ @ 0x180054608 (-isIndustrySku@-A0x539c20e3@@YA_NXZ.c)
 *     ?s_IsShowRunAsDifferentUserInStartPolicyAllowed@CTileContextMenuProvider@@CA_NXZ @ 0x1802AA344 (-s_IsShowRunAsDifferentUserInStartPolicyAllowed@CTileContextMenuProvider@@CA_NXZ.c)
 *     ?IsSLSAllowMultipleSessionsSet@@YAHXZ @ 0x180307828 (-IsSLSAllowMultipleSessionsSet@@YAHXZ.c)
 *     ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ @ 0x180426508 (-IsPickerRestricted@CFilePickerController@@AEAA_NXZ.c)
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1804A81EC (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?IsClientLoginExperienceAllowed@@YA_NXZ @ 0x180523F80 (-IsClientLoginExperienceAllowed@@YA_NXZ.c)
 *     SPCallQueryRow @ 0x180537C5C (SPCallQueryRow.c)
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x18054A4BC (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  __int64 v3; // r9
  HRESULT result; // eax

  if ( psz )
  {
    v3 = 0x7FFFFFFFLL;
    do
    {
      if ( !*psz )
        break;
      ++psz;
      --v3;
    }
    while ( v3 );
    result = 0;
    if ( !v3 )
      result = -2147024809;
    if ( pcchLength )
    {
      if ( result < 0 )
        *pcchLength = 0LL;
      else
        *pcchLength = 0x7FFFFFFF - v3;
    }
  }
  else
  {
    result = -2147024809;
  }
  if ( result < 0 )
  {
    if ( pcchLength )
      *pcchLength = 0LL;
  }
  return result;
}
