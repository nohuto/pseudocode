/*
 * XREFs of ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18009074C
 * Callers:
 *     ?_PopulateProperties@CStatusBarModuleInner@@AEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x180090528 (-_PopulateProperties@CStatusBarModuleInner@@AEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 * Callees:
 *     ?_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyDescription@@PEAUIPropertyValue@@@Z @ 0x180090204 (-_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUI.c)
 *     ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180090BBC (-_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVEleme.c)
 *     ?_IsButtonProperty@CStatusBarModuleInner@@AEAAHPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x1800910C4 (-_IsButtonProperty@CStatusBarModuleInner@@AEAAHPEAUIPropertyStoreCache@@PEAUIPropertyDescription.c)
 *     ??0CPropertyValue@@QEAA@XZ @ 0x180091A68 (--0CPropertyValue@@QEAA@XZ.c)
 *     ?Release@CPropertyValue@@UEAAKXZ @ 0x180091AB0 (-Release@CPropertyValue@@UEAAKXZ.c)
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x1800926F0 (-Release@CMultipleValues@@UEAAKXZ.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180092740 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     ?_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x1803BBAE8 (-_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CStatusBarModuleInner::_AppendProperty(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        struct DirectUI::Element *a3,
        struct IPropertyStoreCache *a4,
        struct IPropertyDescription *a5)
{
  BOOL v9; // ebx
  CStatusBarModuleInner *v10; // rcx
  HRESULT inited; // ebx
  CPropertyValue *v12; // rax
  CPropertyValue *v13; // rax
  PROPERTYKEY *v14; // rdi
  char *v17; // rax
  char *v18; // rdi
  void *ppv; // [rsp+30h] [rbp-41h] BYREF
  int v20; // [rsp+38h] [rbp-39h] BYREF
  int v21; // [rsp+3Ch] [rbp-35h] BYREF
  __int128 Buf1; // [rsp+40h] [rbp-31h] BYREF
  PROPERTYKEY propkey; // [rsp+50h] [rbp-21h] BYREF
  PROPVARIANT pvarSrc; // [rsp+68h] [rbp-9h] BYREF

  v9 = 0;
  ppv = 0LL;
  if ( ((__int64 (__fastcall *)(struct IPropertyDescription *, GUID *, void **))a5->lpVtbl->QueryInterface)(
         a5,
         &GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001,
         &ppv) >= 0 )
  {
    Buf1 = 0LL;
    if ( (*(int (__fastcall **)(void *, _QWORD, __int128 *))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, &Buf1) >= 0 )
    {
      if ( memcmp_0(&Buf1, &GUID_NULL, 0x10uLL) )
        v9 = memcmp_0(&Buf1, &CLSID_DocPropStaticControl, 0x10uLL) != 0;
    }
  }
  v10 = (CStatusBarModuleInner *)ppv;
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v9 )
  {
    memset(&propkey, 0, sizeof(propkey));
    inited = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPERTYKEY *))a5->lpVtbl->GetPropertyKey)(
               a5,
               &propkey);
    if ( inited >= 0 )
    {
      memset(&pvarSrc, 0, sizeof(pvarSrc));
      v21 = 0;
      inited = ((__int64 (__fastcall *)(struct IPropertyStoreCache *, PROPERTYKEY *, PROPVARIANT *, int *))a4->lpVtbl->GetValueAndState)(
                 a4,
                 &propkey,
                 &pvarSrc,
                 &v21);
      if ( inited < 0 )
      {
LABEL_22:
        PropVariantClear(&pvarSrc);
        return (unsigned int)inited;
      }
      ppv = 0LL;
      v20 = 0;
      *(_QWORD *)&Buf1 = 0LL;
      if ( PSGetPropertyDescription(&propkey, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, (void **)&Buf1) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)Buf1 + 64LL))(Buf1, 1LL, &v20);
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)Buf1 + 16LL))(Buf1);
      }
      ppv = 0LL;
      if ( (v20 & 1) != 0 )
      {
        v17 = (char *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
        v18 = v17;
        if ( v17 )
        {
          *(_QWORD *)v17 = &CMultipleValues::`vftable';
          *((_DWORD *)v17 + 2) = 1;
          *(PROPERTYKEY *)(v17 + 12) = PKEY_Null;
          *((_QWORD *)v17 + 7) = 0LL;
          v17[64] = 0;
          *((_WORD *)v17 + 16) = 0;
          inited = CMultipleValues::InitValue((CMultipleValues *)v17, &pvarSrc);
          if ( inited >= 0 )
          {
            *(PROPERTYKEY *)(v18 + 12) = propkey;
            inited = QISearch(
                       v18,
                       &`CMultipleValues::QueryInterface'::`2'::qit,
                       &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                       &ppv);
          }
          CMultipleValues::Release((CMultipleValues *)v18);
          goto LABEL_18;
        }
      }
      else
      {
        v12 = (CPropertyValue *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v12 )
        {
          v13 = CPropertyValue::CPropertyValue(v12);
          v14 = (PROPERTYKEY *)v13;
          if ( v13 )
          {
            inited = PropVariantCopy((PROPVARIANT *)((char *)v13 + 16), &pvarSrc);
            if ( inited >= 0 )
            {
              v14[2] = propkey;
              inited = QISearch(
                         v14,
                         &`CPropertyValue::QueryInterface'::`2'::qit,
                         &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                         &ppv);
            }
            CPropertyValue::Release((CPropertyValue *)v14);
            goto LABEL_18;
          }
        }
      }
      inited = -2147024882;
LABEL_18:
      if ( inited >= 0 )
        inited = CStatusBarModuleInner::_AppendPropertyField(this, a2, a3, a5, (struct IUnknown *)ppv);
      if ( ppv )
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_22;
    }
  }
  else if ( (unsigned int)CStatusBarModuleInner::_IsButtonProperty(v10, a4, a5) )
  {
    return (unsigned int)CStatusBarModuleInner::_AppendButtonField(this, a2, a3, a4, a5);
  }
  else
  {
    return (unsigned int)CStatusBarModuleInner::_AppendStaticTextPropertyField(this, a2, a3, a4, a5);
  }
  return (unsigned int)inited;
}
