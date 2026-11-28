/*
 * XREFs of ?_BuildAttributeString@CFSFolder@@IEAAJPEFBUIDFOLDER@@PEAGK@Z @ 0x1803FB60C
 * Callers:
 *     ?_CompareAttribs@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z @ 0x1803FBBDC (-_CompareAttribs@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_BuildAttributeString(CFSFolder *this, const struct IDFOLDER *a2, unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  PROPVARIANT propvar; // [rsp+30h] [rbp-28h] BYREF

  propvar.vt = 19;
  propvar.lVal = *((unsigned __int16 *)a2 + 6);
  v3 = PSFormatForDisplay(&PKEY_FileAttributes, &propvar, PDFF_DEFAULT, a3, 0x14u);
  PropVariantClear(&propvar);
  return v3;
}
