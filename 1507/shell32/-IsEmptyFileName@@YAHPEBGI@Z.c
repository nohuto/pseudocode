/*
 * XREFs of ?IsEmptyFileName@@YAHPEBGI@Z @ 0x18024B2C8
 * Callers:
 *     ?RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18024B568 (-RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPE.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IsEmptyFileName(const unsigned __int16 *a1)
{
  HRESULT Extension; // eax
  unsigned int v3; // edx
  PCWSTR ppszExt; // [rsp+20h] [rbp-18h] BYREF

  if ( *a1 == 46 )
  {
    Extension = PathCchFindExtension(a1, 0x104uLL, &ppszExt);
    v3 = 0;
    if ( Extension >= 0 )
      return ppszExt == a1;
  }
  else
  {
    return *a1 == 0;
  }
  return v3;
}
