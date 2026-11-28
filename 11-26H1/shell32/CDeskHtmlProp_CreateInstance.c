/*
 * XREFs of CDeskHtmlProp_CreateInstance @ 0x1804E5A10
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Release@CDeskHtmlProp@@UEAAKXZ @ 0x1801DFD40 (-Release@CDeskHtmlProp@@UEAAKXZ.c)
 *     ??0CObjectCLSID@@QEAA@PEBU_GUID@@@Z @ 0x1804E5290 (--0CObjectCLSID@@QEAA@PEBU_GUID@@@Z.c)
 */

__int64 __fastcall CDeskHtmlProp_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CObjectCLSID *v6; // rax
  const struct _GUID *v7; // rdx
  CObjectCLSID *v8; // rbx
  HRESULT v9; // eax

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CObjectCLSID *)operator new(0x50uLL);
  v8 = v6;
  if ( v6 )
  {
    CObjectCLSID::CObjectCLSID(v6, v7);
    *((_DWORD *)v8 + 14) = 1;
    *((_QWORD *)v8 + 3) = &CDeskHtmlProp::`vftable'{for `IObjectWithSite'};
    *(_QWORD *)v8 = &CDeskHtmlProp::`vftable'{for `CObjectCLSID'};
    *((_QWORD *)v8 + 4) = &CDeskHtmlProp::`vftable'{for `IShellExtInit'};
    *((_QWORD *)v8 + 5) = &CDeskHtmlProp::`vftable'{for `IBasePropPage'};
    *((_QWORD *)v8 + 6) = &CDeskHtmlProp::`vftable'{for `IPropertyBag'};
    v9 = OleInitialize(0LL);
    *((_QWORD *)v8 + 8) = 0LL;
    *((_DWORD *)v8 + 18) = v9;
    v5 = QISearch(v8, &stru_180626390, a2, a3);
    CDeskHtmlProp::Release(v8);
  }
  return v5;
}
