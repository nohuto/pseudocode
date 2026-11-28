/*
 * XREFs of ?_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z @ 0x1804B1A2C
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x18027A8C4 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 *     ?_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1804B14E8 (-_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800B2C20 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?ULongLongToULong@@YAJ_KPEAK@Z @ 0x180151510 (-ULongLongToULong@@YAJ_KPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall PropsToXmlEngine::_s_PropVarToStringPropVar(PROPVARIANT *pvar)
{
  HRESULT v2; // ebx
  WCHAR *lpDestStr; // r10
  BYTE *pData; // xmm1_8
  unsigned int v6; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v7; // [rsp+38h] [rbp-30h] BYREF
  PROPVARIANT ppropvarDest; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0;
  if ( pvar->vt )
  {
    if ( pvar->vt != 31 && pvar->vt != 8 )
    {
      memset(&ppropvarDest, 0, sizeof(ppropvarDest));
      v2 = PropVariantChangeType(&ppropvarDest, pvar, 2, 0x1Fu);
      if ( v2 >= 0 )
      {
        if ( pvar->vt == 11 )
        {
          v7 = 0LL;
          v6 = 0;
          v2 = StringCchLengthW(ppropvarDest.bstrVal, 0x7FFFFFFFuLL, &v7);
          if ( v2 >= 0 )
          {
            v2 = ULongLongToULong(v7, &v6);
            if ( v2 >= 0 )
              LCMapStringW(0x7Fu, 0x100u, lpDestStr, -1, lpDestStr, v6 + 1);
          }
        }
        PropVariantClear(pvar);
        pData = ppropvarDest.bstrblobVal.pData;
        *(_OWORD *)&pvar->vt = *(_OWORD *)&ppropvarDest.vt;
        pvar->bstrblobVal.pData = pData;
      }
    }
  }
  return (unsigned int)v2;
}
