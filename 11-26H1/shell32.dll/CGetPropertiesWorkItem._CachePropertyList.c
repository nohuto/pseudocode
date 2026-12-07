/*
 * XREFs of ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z
 * Callers:
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ
 * Callees:
 *     ?_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
void __fastcall CGetPropertiesWorkItem::_CachePropertyList(
        CGetPropertiesWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionList *a3)
{
  unsigned int i; // esi
  int v7; // ebx
  struct IPropertyDescription *v8; // [rsp+30h] [rbp-39h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-31h] BYREF
  __int64 v10; // [rsp+40h] [rbp-29h] BYREF
  __int64 v11; // [rsp+48h] [rbp-21h] BYREF
  __int128 v12; // [rsp+50h] [rbp-19h] BYREF
  int v13; // [rsp+60h] [rbp-9h]
  PROPVARIANT pvar; // [rsp+68h] [rbp-1h] BYREF

  v9 = 0;
  if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, unsigned int *))a3->lpVtbl->GetCount)(a3, &v9) >= 0 )
  {
    for ( i = 0; i < v9; ++i )
    {
      if ( !CFrameWorkItem::_ShouldContinue(this) )
      {
        break;
      }
      v11 = 0LL;
      if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, __int64 *))a3->lpVtbl->GetAt)(
             a3,
             i,
             &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
             &v11) >= 0 )
      {
        v12 = 0LL;
        v13 = 0;
        if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v11 + 24LL))(v11, &v12) >= 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          v7 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))a2->lpVtbl->GetValue)(
                 a2,
                 &v12,
                 &pvar);
          if ( v7 >= 0 )
          {
            if ( pvar.vt < 2u )
            {
              v7 = -2147467259;
            }
            else
            {
              v7 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *, __int64))(**((_QWORD **)this + 17)
                                                                                         + 88LL))(
                     *((_QWORD *)this + 17),
                     &v12,
                     &pvar,
                     3LL);
            }
          }
          PropVariantClear(&pvar);
          if ( v7 >= 0 )
          {
            v10 = 0LL;
            if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v11)(
                   v11,
                   &GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd,
                   &v10) >= 0 )
            {
              v8 = 0LL;
              if ( (*(int (__fastcall **)(__int64, const wchar_t *, GUID *, struct IPropertyDescription **))(*(_QWORD *)v10 + 192LL))(
                     v10,
                     L"System.RelatedProperty.Verb",
                     &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                     &v8) >= 0 )
              {
                CGetPropertiesWorkItem::_CacheProperty(this, a2, v8);
              }
              if ( v8 )
              {
                ((void (__fastcall *)(struct IPropertyDescription *))v8->lpVtbl->Release)(v8);
              }
              v8 = 0LL;
              if ( (*(int (__fastcall **)(__int64, const wchar_t *, GUID *, struct IPropertyDescription **))(*(_QWORD *)v10 + 192LL))(
                     v10,
                     L"System.RelatedProperty.Text",
                     &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                     &v8) >= 0 )
              {
                CGetPropertiesWorkItem::_CacheProperty(this, a2, v8);
              }
              if ( v8 )
              {
                ((void (__fastcall *)(struct IPropertyDescription *))v8->lpVtbl->Release)(v8);
              }
              v8 = 0LL;
              if ( (*(int (__fastcall **)(__int64, const wchar_t *, GUID *, struct IPropertyDescription **))(*(_QWORD *)v10 + 192LL))(
                     v10,
                     L"System.RelatedProperty.Icon",
                     &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                     &v8) >= 0 )
              {
                CGetPropertiesWorkItem::_CacheProperty(this, a2, v8);
              }
              if ( v8 )
              {
                ((void (__fastcall *)(struct IPropertyDescription *))v8->lpVtbl->Release)(v8);
              }
              v8 = 0LL;
              if ( (*(int (__fastcall **)(__int64, const wchar_t *, GUID *, struct IPropertyDescription **))(*(_QWORD *)v10 + 192LL))(
                     v10,
                     L"System.RelatedProperty.Tooltip",
                     &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                     &v8) >= 0 )
              {
                CGetPropertiesWorkItem::_CacheProperty(this, a2, v8);
              }
              if ( v8 )
              {
                ((void (__fastcall *)(struct IPropertyDescription *))v8->lpVtbl->Release)(v8);
              }
            }
            if ( v10 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
            }
          }
        }
      }
      if ( v11 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
}
