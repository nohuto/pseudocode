/*
 * XREFs of GetUrlTargetForItem @ 0x180473990
 * Callers:
 *     ?_GetDelegateItem@@YAJPEAUIItem@@PEAPEAUIShellItem@@@Z @ 0x1803AC590 (-_GetDelegateItem@@YAJPEAUIItem@@PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180047620 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180472EE4 (-_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall GetUrlTargetForItem(struct IShellItem *a1, void **a2)
{
  HRESULT FastValueForItem; // ebx
  const WCHAR *bstrVal; // rcx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  pvar.vt = 0;
  FastValueForItem = _GetFastValueForItem(a1, &PKEY_Link_TargetUrl, &pvar);
  if ( FastValueForItem >= 0 )
  {
    if ( pvar.vt == 31 )
    {
      bstrVal = pvar.bstrVal;
    }
    else
    {
      bstrVal = &pvParam;
      if ( pvar.hVal.QuadPart )
        bstrVal = pvar.bstrVal;
    }
    FastValueForItem = SHCreateItemFromParsingName(bstrVal, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2);
  }
  PropVariantClear(&pvar);
  return (unsigned int)FastValueForItem;
}
