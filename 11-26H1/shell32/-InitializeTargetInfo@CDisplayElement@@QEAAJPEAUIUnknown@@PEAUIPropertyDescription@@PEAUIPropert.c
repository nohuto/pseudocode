/*
 * XREFs of ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z @ 0x180092D44
 * Callers:
 *     ?_AddRestingControl@CMetadataElement@@AEAAJXZ @ 0x180092C28 (-_AddRestingControl@CMetadataElement@@AEAAJXZ.c)
 * Callees:
 *     ?_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z @ 0x180092F1C (-_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z.c)
 *     ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z @ 0x1800930E0 (-_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDisplayElement::InitializeTargetInfo(
        __int64 a1,
        IUnknown *a2,
        struct IPropertyDescription *a3,
        __int64 a4,
        char a5)
{
  const unsigned __int16 *v8; // rdx
  int (__fastcall *v10)(__int64, __int64, struct _GUID *); // rax
  struct _GUID Buf1; // [rsp+20h] [rbp-38h] BYREF

  *(_DWORD *)(a1 + 216) = a5 & 1;
  IUnknown_Set((IUnknown **)(a1 + 208), a2);
  DirectUI::Element::SetAccessible((DirectUI::Element *)a1, 1);
  DirectUI::Element::SetAccRole((DirectUI::Element *)a1, 42);
  DirectUI::Element::SetAccState((DirectUI::Element *)a1, *(_DWORD *)(a1 + 216) != 0 ? 64 : 0x100000);
  v8 = L"PreviewMetadataControlReadOnly";
  if ( !*(_DWORD *)(a1 + 216) )
    v8 = L"PreviewMetadataControlEditable";
  DirectUI::Element::SetID((DirectUI::Element *)a1, v8);
  DirectUI::Element::SetActive((DirectUI::Element *)a1, *(_DWORD *)(a1 + 216) != 0 ? 1 : 3);
  Buf1 = 0LL;
  if ( (a5 & 2) == 0 )
  {
    v10 = *(int (__fastcall **)(__int64, __int64, struct _GUID *))(*(_QWORD *)a4 + 24LL);
    if ( *(_DWORD *)(a1 + 216) )
    {
      if ( v10(a4, 0LL, &Buf1) < 0
        || !memcmp_0(&Buf1, &GUID_NULL, 0x10uLL)
        || (int)CDisplayElement::_AddDrawControl((CDisplayElement *)a1, a3, &Buf1) >= 0 )
      {
        return CDisplayElement::_AddDisplayText((CDisplayElement *)a1, a3);
      }
    }
    else
    {
      if ( v10(a4, 1LL, &Buf1) < 0 || !memcmp_0(&Buf1, &GUID_NULL, 0x10uLL) )
        return CDisplayElement::_AddDisplayText((CDisplayElement *)a1, a3);
      if ( (int)CDisplayElement::_AddDrawControl((CDisplayElement *)a1, a3, &Buf1) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 224) + 72LL))(
          *(_QWORD *)(a1 + 224),
          8LL,
          8LL);
        return CDisplayElement::_AddDisplayText((CDisplayElement *)a1, a3);
      }
    }
    *(_DWORD *)(a1 + 216) = 1;
  }
  return CDisplayElement::_AddDisplayText((CDisplayElement *)a1, a3);
}
