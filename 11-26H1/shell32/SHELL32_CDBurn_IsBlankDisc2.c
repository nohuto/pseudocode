/*
 * XREFs of SHELL32_CDBurn_IsBlankDisc2 @ 0x180359A70
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x18002BFC8 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CDBurn_IsBlankDisc@@YAHPEBG@Z @ 0x1802C2680 (-CDBurn_IsBlankDisc@@YAHPEBG@Z.c)
 */

__int64 __fastcall SHELL32_CDBurn_IsBlankDisc2(unsigned int a1)
{
  unsigned int v1; // ebx
  wchar_t pszDest[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( (int)_GetVolumeNameForDriveIndex(a1, pszDest) >= 0 )
    return (unsigned int)CDBurn_IsBlankDisc(pszDest);
  return v1;
}
