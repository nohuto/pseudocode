/*
 * XREFs of ?_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z
 *     ?_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 *     ?ULongLongToULong@@YAJ_KPEAK@Z
 *     __security_check_cookie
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
            {
              LCMapStringW(0x7Fu, 0x100u, lpDestStr, -1, lpDestStr, v6 + 1);
            }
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
