/*
 * XREFs of ?_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??$CreateAndInit@VCEditElement@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z
 *     ?_SyncEditControlProps@CMetadataElement@@AEAAXXZ
 *     ?InitializeEditInfo@CEditElement@@QEAAJPEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4tagPROPDESC_CONTROL_TYPE@@U_GUID@@HPEAUHWND__@@@Z
 *     ?SetCurrentValue@CEditElement@@QEAAJPEAUIUnknown@@@Z
 */

__int64 __fastcall CMetadataElement::_AddActiveControl(CMetadataElement *this, __int64 a2)
{
  __int64 *v2; // rbx
  int v5; // edi
  unsigned int v6; // r9d
  __int64 *v7; // r8
  IUnknown *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  int v12; // [rsp+28h] [rbp-50h]
  GUID v13; // [rsp+40h] [rbp-38h] BYREF

  v2 = (__int64 *)((char *)this + 248);
  v5 = DirectUI::CreateAndInit<CEditElement,int,int>((__int64)this, a2, this, 0LL, (__int64 *)this + 31);
  if ( v5 >= 0 )
  {
    CMetadataElement::_SyncEditControlProps(this);
    v6 = *((_DWORD *)this + 56);
    v7 = (__int64 *)*((_QWORD *)this + 27);
    v8 = (IUnknown *)*((_QWORD *)this + 26);
    v9 = *v2;
    v12 = *((unsigned __int8 *)this + 268);
    v13 = *(GUID *)((char *)this + 228);
    v5 = CEditElement::InitializeEditInfo(v9, v8, v7, v6, &v13, v12, a2);
    if ( v5 < 0
      || (LOBYTE(v10) = 1,
          DirectUI::Element::SetAccessible(*v2, v10),
          DirectUI::Element::SetLayoutPos(*v2, 4LL),
          v5 = CEditElement::SetCurrentValue((IUnknown **)*v2, *((struct IUnknown **)this + 25)),
          v5 < 0)
      || (v5 = DirectUI::Element::Add((__int64)this, *v2), v5 < 0) )
    {
      LOBYTE(v10) = 1;
      DirectUI::Element::Destroy(*v2, v10);
      *v2 = 0LL;
    }
  }
  return (unsigned int)v5;
}
