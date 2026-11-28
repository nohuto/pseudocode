/*
 * XREFs of ?_GetBasicColumnStringByColNumber@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803FE358
 * Callers:
 *     ?GetDetailsOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803F4FA0 (-GetDetailsOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_FormatPropVariantForDisplay@CFSFolder@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAU_SHELLDETAILS@@@Z @ 0x1803FDCF4 (-_FormatPropVariantForDisplay@CFSFolder@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAU_SHEL.c)
 *     ?_GetBasicColumnValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1803FE3DC (-_GetBasicColumnValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIAN.c)
 */

__int64 __fastcall CFSFolder::_GetBasicColumnStringByColNumber(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  int BasicColumnValue; // ebx
  __int64 v6; // rdi
  CFSFolder *v7; // rcx
  PROPVARIANT pvar; // [rsp+20h] [rbp-48h] BYREF

  BasicColumnValue = -2147023728;
  if ( a3 < 8 )
  {
    v6 = a3;
    BasicColumnValue = CFSFolder::_GetBasicColumnValue(this, a2, off_1806A4210[a3], &pvar);
    if ( BasicColumnValue >= 0 )
    {
      BasicColumnValue = CFSFolder::_FormatPropVariantForDisplay(v7, off_1806A4210[v6], &pvar, a4);
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)BasicColumnValue;
}
