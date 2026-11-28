/*
 * XREFs of ?v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180091810
 * Callers:
 *     <none>
 * Callees:
 *     ?HasVisibleContent@CIconListControl@@UEAAJXZ @ 0x1800796B0 (-HasVisibleContent@CIconListControl@@UEAAJXZ.c)
 *     ??0CPropertyValue@@QEAA@XZ @ 0x180091A68 (--0CPropertyValue@@QEAA@XZ.c)
 *     ?Release@CPropertyValue@@UEAAKXZ @ 0x180091AB0 (-Release@CPropertyValue@@UEAAKXZ.c)
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x1800926F0 (-Release@CMultipleValues@@UEAAKXZ.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180092740 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIconListControl::v_GetValue(CIconListControl *this, const struct _GUID *a2, void **a3)
{
  __int64 v5; // rax
  HRESULT inited; // ebx
  __int64 v9; // rcx
  LARGE_INTEGER v10; // rax
  bool v11; // zf
  char *v12; // rax
  char *v13; // rdi
  CPropertyValue *v14; // rax
  CPropertyValue *v15; // rax
  PROPERTYKEY *v16; // rdi
  void *ppv; // [rsp+20h] [rbp-60h] BYREF
  PROPVARIANT pvarSrc; // [rsp+28h] [rbp-58h] BYREF
  int v19; // [rsp+40h] [rbp-40h] BYREF
  PROPERTYKEY propkey; // [rsp+48h] [rbp-38h] BYREF

  *a3 = 0LL;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IPropertyValue.Data1;
  inited = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IPropertyValue.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IPropertyValue.Data4;
  if ( !v5 && *((_QWORD *)this + 46) && !CIconListControl::HasVisibleContent((HIMAGELIST *)this + 9) )
  {
    v9 = *((_QWORD *)this + 11);
    memset(&propkey, 0, sizeof(propkey));
    if ( v9 )
      (*(void (__fastcall **)(__int64, PROPERTYKEY *))(*(_QWORD *)v9 + 24LL))(v9, &propkey);
    v10 = *(LARGE_INTEGER *)((char *)this + 360);
    memset(&pvarSrc, 0, sizeof(pvarSrc));
    if ( v10.QuadPart )
      pvarSrc.vt = 31;
    pvarSrc.hVal = v10;
    v19 = 0;
    ppv = 0LL;
    if ( PSGetPropertyDescription(&propkey, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 64LL))(ppv, 1LL, &v19);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v11 = (v19 & 1) == 0;
    *a3 = 0LL;
    if ( v11 )
    {
      v14 = (CPropertyValue *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( !v14 )
        return (unsigned int)-2147024882;
      v15 = CPropertyValue::CPropertyValue(v14);
      v16 = (PROPERTYKEY *)v15;
      if ( !v15 )
        return (unsigned int)-2147024882;
      inited = PropVariantCopy((PROPVARIANT *)((char *)v15 + 16), &pvarSrc);
      if ( inited >= 0 )
      {
        v16[2] = propkey;
        inited = QISearch(v16, &`CPropertyValue::QueryInterface'::`2'::qit, a2, a3);
      }
      CPropertyValue::Release((CPropertyValue *)v16);
    }
    else
    {
      v12 = (char *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
      v13 = v12;
      if ( !v12 )
        return (unsigned int)-2147024882;
      *(GUID *)(v12 + 12) = PKEY_Null.fmtid;
      *((_DWORD *)v12 + 2) = 1;
      *((_DWORD *)v12 + 7) = PKEY_Null.pid;
      *(_QWORD *)v12 = &CMultipleValues::`vftable';
      *((_QWORD *)v12 + 7) = 0LL;
      *((_WORD *)v12 + 16) = 0;
      v12[64] = 0;
      inited = CMultipleValues::InitValue((CMultipleValues *)v12, &pvarSrc);
      if ( inited >= 0 )
      {
        *(PROPERTYKEY *)(v13 + 12) = propkey;
        inited = QISearch(v13, &`CMultipleValues::QueryInterface'::`2'::qit, a2, a3);
      }
      CMultipleValues::Release((CMultipleValues *)v13);
    }
  }
  return (unsigned int)inited;
}
