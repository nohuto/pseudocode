/*
 * XREFs of ?_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z @ 0x18007A314
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180077F2C (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CIconListControl::_AddToolTipToList(
        HDPA *this,
        struct IPropertyDescription *a2,
        struct IPropertyStore *a3)
{
  struct IPropertyDescription *v4; // rbx
  void *p; // [rsp+30h] [rbp-50h] BYREF
  struct IPropertyDescription *v7; // [rsp+38h] [rbp-48h] BYREF
  __int64 v8; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-38h] BYREF
  __int128 v10; // [rsp+60h] [rbp-20h] BYREF
  int v11; // [rsp+70h] [rbp-10h]

  v4 = a2;
  p = 0LL;
  v8 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IPropertyDescription *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd,
         &v8) >= 0 )
  {
    v7 = 0LL;
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, GUID *, struct IPropertyDescription **))(*(_QWORD *)v8 + 192LL))(
           v8,
           L"System.RelatedProperty.Tooltip",
           &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
           &v7) >= 0 )
    {
      v4 = v7;
    }
    else
    {
      ((void (__fastcall *)(struct IPropertyDescription *))v4->lpVtbl->AddRef)(v4);
      if ( v7 )
        ((void (__fastcall *)(struct IPropertyDescription *))v7->lpVtbl->Release)(v7);
      v7 = v4;
    }
    v10 = 0LL;
    v11 = 0;
    ((void (__fastcall *)(struct IPropertyDescription *, __int128 *))v4->lpVtbl->GetPropertyKey)(v4, &v10);
    memset(&pvar, 0, sizeof(pvar));
    if ( ((int (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))a3->lpVtbl->GetValue)(a3, &v10, &pvar) >= 0 )
      ((void (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, __int64, void **))v7->lpVtbl->FormatForDisplay)(
        v7,
        &pvar,
        1LL,
        &p);
    PropVariantClear(&pvar);
    if ( v7 )
      ((void (__fastcall *)(struct IPropertyDescription *))v7->lpVtbl->Release)(v7);
  }
  DPA_InsertPtr(this[44], 0x7FFFFFFF, p);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
}
