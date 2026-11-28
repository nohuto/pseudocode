/*
 * XREFs of ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804E7798
 * Callers:
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804E7798 (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 *     ?Save@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@H@Z @ 0x1804EB8B0 (-Save@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x180047938 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x18038BCBC (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804E7798 (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 *     ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x1804E907C (-GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z @ 0x1804EC21C (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z.c)
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x1804EC43C (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::AtlIPersistStreamInit_Save2(
        struct IStream *a1,
        int a2,
        struct ATL::ATL_PROPMAP_ENTRY *a3,
        char *a4,
        struct IUnknown *a5,
        bool a6)
{
  __int64 result; // rax
  _QWORD *v10; // rdx
  int inited; // ebx
  int i; // r15d
  _QWORD *v13; // rcx
  __int64 (*v14)(void); // r8
  struct ATL::ATL_PROPMAP_ENTRY *v15; // rax
  __int64 v16; // r8
  LONGLONG *v17; // rdx
  VARIANTARG pvarSrc; // [rsp+38h] [rbp-40h] BYREF
  _QWORD *v20; // [rsp+50h] [rbp-28h] BYREF
  struct IDispatch *v21; // [rsp+58h] [rbp-20h] BYREF

  if ( !a1 || !a3 || !a4 || !a5 )
    return 2147942487LL;
  if ( !a6
    || (LODWORD(v20) = 769,
        result = ((__int64 (__fastcall *)(struct IStream *, _QWORD **, __int64))a1->lpVtbl->Write)(a1, &v20, 4LL),
        (int)result >= 0) )
  {
    v21 = 0LL;
    v10 = 0LL;
    v20 = 0LL;
    inited = 0;
    for ( i = 0; ; ++i )
    {
      if ( !*((_QWORD *)a3 + 6 * i + 2) )
      {
LABEL_47:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
        return (unsigned int)inited;
      }
      v13 = (_QWORD *)*((_QWORD *)a3 + 6 * i + 3);
      if ( !v13 )
        goto LABEL_15;
      if ( !_(v13, &GUID_2a6e293d_2595_11d3_b64c_00c04f79498e) )
        break;
      v15 = (struct ATL::ATL_PROPMAP_ENTRY *)v14();
      if ( !v15 )
      {
        inited = -2147467259;
        goto LABEL_47;
      }
      inited = ATL::AtlIPersistStreamInit_Save2(a1, a2, v15, &a4[*((_QWORD *)a3 + 6 * i + 4)], a5, 0);
      if ( inited < 0 )
        goto LABEL_47;
LABEL_44:
      v10 = v20;
    }
    v10 = v20;
LABEL_15:
    if ( !*((_QWORD *)a3 + 6 * i) )
      goto LABEL_44;
    memset(&pvarSrc, 0, sizeof(pvarSrc));
    pvarSrc.vt = 0;
    v16 = *((unsigned int *)a3 + 12 * i + 10);
    if ( !(_DWORD)v16 )
    {
      if ( v13 != v10 )
      {
        ATL::CComPtr<ITipAutoCompleteClient>::Release(&v21);
        if ( ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IDispatch **))a5->lpVtbl->QueryInterface)(
               a5,
               *((_QWORD *)a3 + 6 * i + 3),
               &v21) < 0 )
          goto LABEL_48;
        v20 = (_QWORD *)*((_QWORD *)a3 + 6 * i + 3);
      }
      if ( (int)ATL::CComDispatchDriver::GetProperty(v21, *((_DWORD *)a3 + 12 * i + 2), &pvarSrc) < 0 )
      {
LABEL_48:
        inited = -2147467259;
LABEL_46:
        ATL::CComVariant::Clear(&pvarSrc);
        goto LABEL_47;
      }
      inited = ATL::CComVariant::WriteToStream(&pvarSrc, a1, *((_WORD *)a3 + 24 * i + 22));
      if ( inited < 0 )
        goto LABEL_46;
      goto LABEL_43;
    }
    v17 = (LONGLONG *)&a4[*((_QWORD *)a3 + 6 * i + 4)];
    pvarSrc.vt = *((_WORD *)a3 + 24 * i + 22);
    if ( pvarSrc.vt > 0x48u )
      goto LABEL_27;
    if ( pvarSrc.vt != 72 )
    {
      if ( pvarSrc.vt > 0xDu )
      {
        if ( pvarSrc.vt != 16
          && pvarSrc.vt != 17
          && pvarSrc.vt != 18
          && pvarSrc.vt != 19
          && pvarSrc.vt != 20
          && pvarSrc.vt != 21
          && (unsigned int)pvarSrc.vt - 22 > 1 )
        {
          goto LABEL_27;
        }
      }
      else if ( pvarSrc.vt == 13
             || pvarSrc.vt != 2
             && pvarSrc.vt != 3
             && pvarSrc.vt != 5
             && pvarSrc.vt != 6
             && pvarSrc.vt != 7
             && pvarSrc.vt != 11 )
      {
LABEL_27:
        pvarSrc.llVal = *v17;
        inited = ATL::CComVariant::WriteToStream(&pvarSrc, a1);
        if ( inited < 0 )
          goto LABEL_46;
        memset(&pvarSrc, 0, sizeof(pvarSrc));
LABEL_43:
        ATL::CComVariant::Clear(&pvarSrc);
        goto LABEL_44;
      }
    }
    inited = ((__int64 (__fastcall *)(struct IStream *, LONGLONG *, __int64, _QWORD))a1->lpVtbl->Write)(
               a1,
               v17,
               v16,
               0LL);
    if ( inited < 0 )
      goto LABEL_46;
    goto LABEL_43;
  }
  return result;
}
