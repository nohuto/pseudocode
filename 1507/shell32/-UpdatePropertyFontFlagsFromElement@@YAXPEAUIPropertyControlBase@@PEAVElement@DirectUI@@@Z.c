/*
 * XREFs of ?UpdatePropertyFontFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x180447428
 * Callers:
 *     ?OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18000B5F0 (-OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803E38A0 (-OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall UpdatePropertyFontFlagsFromElement(struct IPropertyControlBase *a1, struct DirectUI::Element *a2)
{
  unsigned int v3; // esi
  bool v4; // zf
  __int64 v5; // rax
  int v6; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 && a2 )
  {
    v3 = 0;
    v4 = (DirectUI::Element::GetFontStyle(a2) & 8) == 0;
    v5 = *(_QWORD *)a1;
    if ( !v4 )
      v3 = 256;
    v6 = 0;
    (*(void (__fastcall **)(struct IPropertyControlBase *, int *))(v5 + 64))(a1, &v6);
    if ( ((v6 ^ v3) & 0x100) != 0 )
      (*(void (__fastcall **)(struct IPropertyControlBase *, _QWORD, __int64))(*(_QWORD *)a1 + 72LL))(a1, v3, 256LL);
  }
}
