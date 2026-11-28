/*
 * XREFs of ?CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z @ 0x1802C27E0
 * Callers:
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x1803CB404 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 *     ?_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ @ 0x1803CC5B4 (-_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ.c)
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x18002BFC8 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z @ 0x1802CD1C4 (-_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z.c)
 */

void __fastcall CDBurn_MediaSupportedForBurn(unsigned int a1, int *a2, int *a3)
{
  wchar_t pszDest[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (int)_GetVolumeNameForDriveIndex(a1, pszDest) >= 0 )
    CCDBurn::_IsMediaValidForBurning(pszDest, a2, a3);
}
