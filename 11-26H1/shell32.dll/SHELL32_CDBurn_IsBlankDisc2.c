/*
 * XREFs of SHELL32_CDBurn_IsBlankDisc2
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z
 *     ?CDBurn_IsBlankDisc@@YAHPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall SHELL32_CDBurn_IsBlankDisc2(__int64 a1)
{
  unsigned int v1; // ebx
  wchar_t pszDest[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( (int)_GetVolumeNameForDriveIndex(a1, pszDest) >= 0 )
  {
    return (unsigned int)CDBurn_IsBlankDisc(pszDest);
  }
  return v1;
}
