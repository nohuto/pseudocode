/*
 * XREFs of ?_SetFolderType@CTemplateBackground@@AEAAJXZ @ 0x180097BA0
 * Callers:
 *     ?Invoke@CTemplateBackground@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180097E00 (-Invoke@CTemplateBackground@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPI.c)
 *     ?SetSite@CTemplateBackground@@UEAAJPEAUIUnknown@@@Z @ 0x180097E50 (-SetSite@CTemplateBackground@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CTemplateBackground::_SetFolderType(CTemplateBackground *this)
{
  __int64 v2; // rcx
  int v3; // ebx
  const unsigned __int16 *v4; // rax
  VARIANT varIn; // [rsp+30h] [rbp-28h] BYREF

  v2 = *((_QWORD *)this + 30);
  memset(&varIn, 0, sizeof(varIn));
  v3 = IUnknown_Exec(v2, &CGID_DefView, 2LL, 0LL, 0LL, &varIn);
  if ( v3 >= 0 )
  {
    v3 = 1;
    v4 = VariantToStringWithDefault(&varIn, 0LL);
    if ( v4 )
      DirectUI::Element::SetClass(this, v4);
    VariantClear(&varIn);
  }
  return (unsigned int)v3;
}
