/*
 * XREFs of ?UpdatePropertyFontFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall UpdatePropertyFontFlagsFromElement(struct IPropertyControlBase *a1, struct DirectUI::Element *a2)
{
  unsigned int v3; // edi
  int v4; // [rsp+20h] [rbp-18h] BYREF

  if ( a1 && a2 )
  {
    v4 = 0;
    v3 = (DirectUI::Element::GetFontStyle((__int64)a2) & 8) != 0 ? 0x100 : 0;
    (*(void (__fastcall **)(struct IPropertyControlBase *, int *))(*(_QWORD *)a1 + 64LL))(a1, &v4);
    if ( (v4 & 0x100) != v3 )
    {
      (*(void (__fastcall **)(struct IPropertyControlBase *, _QWORD, __int64))(*(_QWORD *)a1 + 72LL))(a1, v3, 256LL);
    }
  }
}
