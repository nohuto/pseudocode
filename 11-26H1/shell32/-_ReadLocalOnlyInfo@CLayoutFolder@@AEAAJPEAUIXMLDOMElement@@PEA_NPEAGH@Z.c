/*
 * XREFs of ?_ReadLocalOnlyInfo@CLayoutFolder@@AEAAJPEAUIXMLDOMElement@@PEA_NPEAGH@Z @ 0x18009A154
 * Callers:
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x18009846C (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x180099B00 (-_EnsureChildren@CLayoutFolder@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?StringToOS@@YAKPEBG@Z @ 0x18044DE00 (-StringToOS@@YAKPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLayoutFolder::_ReadLocalOnlyInfo(
        CLayoutFolder *this,
        struct IXMLDOMElement *a2,
        bool *a3,
        unsigned __int16 *a4,
        UINT cchBuf)
{
  ULONG (__stdcall *AddRef)(IUnknown *); // rbx
  int v9; // r14d
  __int64 (__fastcall *v11)(BSTR, OLECHAR *, VARIANT *); // rbx
  __int64 (__fastcall *v12)(BSTR, OLECHAR *, VARIANTARG *); // rbx
  DWORD v13; // eax
  OLECHAR *v14; // [rsp+20h] [rbp-50h]
  OLECHAR *v15; // [rsp+20h] [rbp-50h]
  BSTR v16; // [rsp+28h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  VARIANTARG pvarg; // [rsp+38h] [rbp-38h] BYREF
  VARIANT varIn; // [rsp+50h] [rbp-20h] BYREF

  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v17 = 0LL;
  AddRef = a2->lpVtbl[12].AddRef;
  v16 = SysAllocString(L"localonly");
  v9 = ((__int64 (__fastcall *)(struct IXMLDOMElement *, BSTR, __int64 *))AddRef)(a2, v16, &v17);
  SysFreeString(v16);
  if ( !v9 )
  {
    v16 = 0LL;
    v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, BSTR *))v17)(
           v17,
           &GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
           &v16);
    if ( v9 >= 0 )
    {
      memset(&varIn, 0, sizeof(varIn));
      v11 = *(__int64 (__fastcall **)(BSTR, OLECHAR *, VARIANT *))(*(_QWORD *)v16 + 352LL);
      v14 = SysAllocString(L"alternatetargetrelative");
      LODWORD(v11) = v11(v16, v14, &varIn);
      SysFreeString(v14);
      if ( !(_DWORD)v11 )
      {
        *a3 = 1;
        memset(&pvarg, 0, sizeof(pvarg));
        v12 = *(__int64 (__fastcall **)(BSTR, OLECHAR *, VARIANTARG *))(*(_QWORD *)v16 + 352LL);
        v15 = SysAllocString(L"LocalOnlyOS");
        LODWORD(v12) = v12(v16, v15, &pvarg);
        SysFreeString(v15);
        if ( !(_DWORD)v12 )
        {
          v13 = StringToOS(pvarg.bstrVal);
          *a3 = IsOS(v13);
          VariantClear(&pvarg);
        }
        if ( a4 )
          VariantToString(&varIn, a4, cchBuf);
        VariantClear(&varIn);
      }
      (*(void (__fastcall **)(BSTR))(*(_QWORD *)v16 + 16LL))(v16);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v9;
}
