/*
 * XREFs of ?v_SetValue@CPathPropertyControl@@EEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPathPropertyControl::v_SetValue(CPathPropertyControl *this, struct IUnknown *a2)
{
  int PropVariant; // eax
  unsigned int v4; // ebx
  WCHAR *bstrVal; // rdx
  const WCHAR *v7; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  pvar.vt = 0;
  PropVariant = IUnknown_GetPropVariant(a2, &pvar);
  v4 = PropVariant;
  if ( PropVariant < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      145LL,
      (__int64)"shell\\shell32\\pathcontrol.cpp",
      (const char *)(unsigned int)PropVariant);
  }
  else
  {
    bstrVal = pvar.bstrVal;
    if ( pvar.vt == 31 && pvar.hVal.QuadPart || pvar.vt == 8 )
    {
      if ( pvar.vt != 31 )
      {
        v7 = &pszStart;
        if ( pvar.hVal.QuadPart )
        {
          v7 = pvar.bstrVal;
        }
        bstrVal = (WCHAR *)v7;
      }
    }
    else
    {
      bstrVal = (WCHAR *)&pszStart;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)this + 328,
      bstrVal,
      0xFFFFFFFFFFFFFFFFuLL);
    v4 = 0;
  }
  PropVariantClear(&pvar);
  return v4;
}
