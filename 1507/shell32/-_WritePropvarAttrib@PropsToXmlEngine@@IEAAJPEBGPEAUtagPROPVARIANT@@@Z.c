/*
 * XREFs of ?_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18051F3EC
 * Callers:
 *     ?_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z @ 0x18051ED94 (-_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18003029C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_WritePropAttributeString@PropsToXmlEngine@@IEAAJPEBG00@Z @ 0x18051F330 (-_WritePropAttributeString@PropsToXmlEngine@@IEAAJPEBG00@Z.c)
 *     ?_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z @ 0x18051F958 (-_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z.c)
 */

int __fastcall PropsToXmlEngine::_WritePropvarAttrib(struct IXmlWriter **this, WCHAR *a2, PROPVARIANT *pvar)
{
  int result; // eax
  PWSTR v7; // rax
  PWSTR v8; // rdi
  const unsigned __int16 *v9; // r8
  unsigned __int16 *v10; // rdx
  unsigned __int64 v11; // r9
  char v12[528]; // [rsp+20h] [rbp-238h] BYREF

  result = PropsToXmlEngine::_s_PropVarToStringPropVar(pvar);
  if ( result >= 0 )
  {
    v7 = StrChrW(a2, 0x3Au);
    v8 = v7;
    if ( !v7 )
    {
      v9 = a2;
      v10 = 0LL;
      return PropsToXmlEngine::_WritePropAttributeString(this, v10, v9, pvar->bstrVal);
    }
    v11 = v7 - a2;
    if ( v11 >= 0x104 )
      return -2147467259;
    result = StringCchCopyNW(v12, 260LL, (char *)a2, v11);
    if ( result >= 0 )
    {
      v9 = v8 + 1;
      v10 = (unsigned __int16 *)v12;
      return PropsToXmlEngine::_WritePropAttributeString(this, v10, v9, pvar->bstrVal);
    }
  }
  return result;
}
