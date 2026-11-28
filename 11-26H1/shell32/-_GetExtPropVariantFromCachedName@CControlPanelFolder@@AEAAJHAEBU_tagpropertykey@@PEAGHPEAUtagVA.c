/*
 * XREFs of ?_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVARIANT@@@Z @ 0x1803EA418
 * Callers:
 *     ?_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARIANT@@@Z @ 0x1803EC0AC (-_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARI.c)
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?InitVariantFromRegistry@@YAJPEAUHKEY__@@PEBGPEAUtagVARIANT@@@Z @ 0x1803E9264 (-InitVariantFromRegistry@@YAJPEAUHKEY__@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?_GetExtPropRegKey@CControlPanelFolder@@CAJPEAUHKEY__@@AEBU_tagpropertykey@@_NPEAPEAU2@3@Z @ 0x1803EA2A8 (-_GetExtPropRegKey@CControlPanelFolder@@CAJPEAUHKEY__@@AEBU_tagpropertykey@@_NPEAPEAU2@3@Z.c)
 *     ?_LookupExtPropRegValName@CControlPanelFolder@@AEAA_NHPEAGH0IPEA_N1@Z @ 0x1803EB560 (-_LookupExtPropRegValName@CControlPanelFolder@@AEAA_NHPEAGH0IPEA_N1@Z.c)
 *     ?_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z @ 0x1803EBF18 (-_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z.c)
 */

__int64 __fastcall CControlPanelFolder::_GetExtPropVariantFromCachedName(
        CControlPanelFolder *this,
        int a2,
        PROPERTYKEY *pkey,
        unsigned __int16 *a4,
        int a5,
        struct tagVARIANT *a6)
{
  int v9; // eax
  int ExtPropRegKey; // ebx
  WCHAR *bstrVal; // rcx
  __int64 v12; // rdx
  unsigned int v14; // [rsp+28h] [rbp-D8h]
  bool v15; // [rsp+40h] [rbp-C0h] BYREF
  bool v16; // [rsp+41h] [rbp-BFh] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszValue[264]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v20[528]; // [rsp+270h] [rbp+170h] BYREF

  v9 = CControlPanelFolder::_NormalizeCplSpec(this, a4, v20, (unsigned int)a4);
  ExtPropRegKey = v9;
  if ( v9 )
  {
    if ( v9 > 0 )
      return (unsigned __int16)v9 | 0x80070000;
  }
  else
  {
    v15 = 0;
    v16 = 0;
    ExtPropRegKey = -2147467259;
    if ( CControlPanelFolder::_LookupExtPropRegValName(this, a2, v20, a5, pszValue, v14, &v15, &v16) )
    {
      hKey = 0LL;
      hkey = 0LL;
      ExtPropRegKey = CControlPanelFolder::_GetExtPropRegKey((HKEY)(v15 - 0x7FFFFFFFLL), pkey, v16, &hKey, &hkey);
      if ( ExtPropRegKey >= 0 )
      {
        if ( hKey )
        {
          ExtPropRegKey = InitVariantFromRegistry(hKey, pszValue, a6);
          if ( ExtPropRegKey >= 0 )
            goto LABEL_10;
        }
        else
        {
          ExtPropRegKey = -2147467259;
        }
        if ( !hkey || (ExtPropRegKey = InitVariantFromRegistry(hkey, pszValue, a6), ExtPropRegKey < 0) )
        {
LABEL_16:
          RegCloseKey(hKey);
          RegCloseKey(hkey);
          return (unsigned int)ExtPropRegKey;
        }
LABEL_10:
        if ( pkey->pid == 5 && IsEqualGUID(&pkey->fmtid, &PKEY_Software_AppId) && a6->vt == 8 )
        {
          bstrVal = a6->bstrVal;
          v12 = -1LL;
          do
            ++v12;
          while ( bstrVal[v12] );
          CharUpperBuffW(bstrVal, v12);
        }
        goto LABEL_16;
      }
    }
  }
  return (unsigned int)ExtPropRegKey;
}
