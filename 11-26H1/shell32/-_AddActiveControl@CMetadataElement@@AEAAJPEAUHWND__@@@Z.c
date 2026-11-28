/*
 * XREFs of ?_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x1803997BC
 * Callers:
 *     ?_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x180399924 (-_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetCurrentValue@CEditElement@@QEAAJPEAUIUnknown@@@Z @ 0x1801EE97C (-SetCurrentValue@CEditElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?_SyncEditControlProps@CMetadataElement@@AEAAXXZ @ 0x180399A48 (-_SyncEditControlProps@CMetadataElement@@AEAAXXZ.c)
 *     ??$CreateAndInit@VCEditElement@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803AE170 (--$CreateAndInit@VCEditElement@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ?InitializeEditInfo@CEditElement@@QEAAJPEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4tagPROPDESC_CONTROL_TYPE@@U_GUID@@HPEAUHWND__@@@Z @ 0x1803AE700 (-InitializeEditInfo@CEditElement@@QEAAJPEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W.c)
 */

__int64 __fastcall CMetadataElement::_AddActiveControl(CMetadataElement *this, HWND a2)
{
  DirectUI::Element **v2; // rbx
  int v5; // edi
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rdx
  DirectUI::Element *v9; // rcx
  int v11; // [rsp+28h] [rbp-50h]
  _OWORD v12[3]; // [rsp+40h] [rbp-38h] BYREF

  v2 = (DirectUI::Element **)((char *)this + 248);
  v5 = DirectUI::CreateAndInit<CEditElement,int,int>(this, a2, this, 0LL, (char *)this + 248);
  if ( v5 >= 0 )
  {
    CMetadataElement::_SyncEditControlProps(this);
    v6 = *((unsigned int *)this + 56);
    v7 = *((_QWORD *)this + 27);
    v8 = *((_QWORD *)this + 26);
    v9 = *v2;
    v11 = *((unsigned __int8 *)this + 268);
    v12[0] = *(_OWORD *)((char *)this + 228);
    v5 = CEditElement::InitializeEditInfo(v9, v8, v7, v6, v12, v11, a2);
    if ( v5 < 0
      || (DirectUI::Element::SetAccessible(*v2, 1),
          DirectUI::Element::SetLayoutPos(*v2, 4),
          v5 = CEditElement::SetCurrentValue((IUnknown **)*v2, *((struct IUnknown **)this + 25)),
          v5 < 0)
      || (v5 = DirectUI::Element::Add(this, *v2), v5 < 0) )
    {
      DirectUI::Element::Destroy(*v2, 1);
      *v2 = 0LL;
    }
  }
  return (unsigned int)v5;
}
