/*
 * XREFs of ?v_SetValue@CPinPropertyControl@@EEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPinPropertyControl::v_SetValue(CPinPropertyControl *this, struct IUnknown *a2)
{
  int PropVariant; // eax
  unsigned int v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  pvar.vt = 0;
  PropVariant = IUnknown_GetPropVariant(a2, &pvar);
  v4 = PropVariant;
  if ( PropVariant >= 0 )
  {
    if ( pvar.vt )
    {
      *((_BYTE *)this + 328) = pvar.iVal == -1;
    }
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      95LL,
      (__int64)"shell\\shell32\\pincontrol.cpp",
      (const char *)(unsigned int)PropVariant);
  }
  PropVariantClear(&pvar);
  return v4;
}
