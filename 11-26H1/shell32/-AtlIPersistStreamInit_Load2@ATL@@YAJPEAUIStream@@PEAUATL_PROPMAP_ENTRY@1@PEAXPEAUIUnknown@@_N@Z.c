/*
 * XREFs of ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804E7424
 * Callers:
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804E7424 (-AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z.c)
 *     ?Load@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@@Z @ 0x1804EA420 (-Load@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x180047938 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x18038BCBC (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804E7424 (-AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z.c)
 *     ?PutProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x1804EABF0 (-PutProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 *     ?ReadFromStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x1804EB258 (-ReadFromStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::AtlIPersistStreamInit_Load2(
        struct IStream *a1,
        struct ATL::ATL_PROPMAP_ENTRY *a2,
        char *a3,
        struct IUnknown *a4,
        bool a5)
{
  char *v6; // r14
  int inited; // ebx
  __int64 result; // rax
  int i; // r12d
  __int64 v12; // rdi
  _QWORD *v13; // rcx
  __int64 (*v14)(void); // r8
  struct ATL::ATL_PROPMAP_ENTRY *v15; // rax
  SAFEARRAY **v16; // r14
  __int64 v17; // r8
  unsigned int v18; // eax
  __int64 v19; // rdx
  unsigned int v20; // eax
  struct tagVARIANT Src; // [rsp+38h] [rbp-40h] BYREF
  __int64 v23; // [rsp+50h] [rbp-28h] BYREF
  struct IDispatch *v24; // [rsp+58h] [rbp-20h] BYREF

  v6 = a3;
  if ( a1 && a2 && a3 && a4 )
  {
    inited = 0;
    if ( a5 )
    {
      LODWORD(v23) = 0;
      result = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64, _QWORD))a1->lpVtbl->Read)(
                 a1,
                 &v23,
                 4LL,
                 0LL);
      inited = result;
      if ( (int)result < 0 )
        return result;
      if ( (unsigned int)v23 > 0x301 )
        return 2147500037LL;
    }
    v24 = 0LL;
    v23 = 0LL;
    for ( i = 0; ; ++i )
    {
      v12 = 48LL * i;
      if ( !*(_QWORD *)((char *)a2 + v12 + 16) )
      {
LABEL_66:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v24);
        return (unsigned int)inited;
      }
      v13 = *(_QWORD **)((char *)a2 + v12 + 24);
      if ( !v13 || !_(v13, &GUID_2a6e293d_2595_11d3_b64c_00c04f79498e) )
        break;
      v15 = (struct ATL::ATL_PROPMAP_ENTRY *)v14();
      if ( !v15 )
      {
        inited = -2147467259;
        goto LABEL_66;
      }
      inited = ATL::AtlIPersistStreamInit_Load2(a1, v15, &v6[*(_QWORD *)((char *)a2 + v12 + 32)], a4, 0);
      if ( inited < 0 )
        goto LABEL_66;
LABEL_62:
      ;
    }
    if ( !*((_QWORD *)a2 + 6 * i) )
      goto LABEL_62;
    memset(&Src, 0, sizeof(Src));
    Src.vt = 0;
    v16 = (SAFEARRAY **)&v6[*(_QWORD *)((char *)a2 + v12 + 32)];
    v17 = *(unsigned int *)((char *)a2 + v12 + 40);
    if ( !(_DWORD)v17 )
      goto LABEL_49;
    v18 = *(unsigned __int16 *)((char *)a2 + v12 + 44);
    if ( v18 > 0x48 )
    {
      if ( (_WORD)v18 == 4095 )
        goto LABEL_46;
      if ( (_WORD)v18 == 8209 && *v16 )
      {
        SafeArrayDestroy(*v16);
LABEL_48:
        *v16 = 0LL;
      }
    }
    else
    {
      if ( v18 == 72 )
        goto LABEL_40;
      if ( (unsigned __int16)v18 <= 0xDu )
      {
        if ( (_WORD)v18 == 13 )
        {
LABEL_31:
          if ( !*v16 )
            goto LABEL_49;
          (*(void (__fastcall **)(SAFEARRAY *))(*(_QWORD *)&(*v16)->cDims + 16LL))(*v16);
          goto LABEL_48;
        }
        if ( v18 == 2 || v18 == 3 || v18 == 5 || v18 == 6 || v18 == 7 )
          goto LABEL_40;
        if ( v18 != 8 )
        {
          if ( v18 != 9 )
          {
            if ( v18 != 11 )
              goto LABEL_49;
LABEL_40:
            inited = ((__int64 (__fastcall *)(struct IStream *, SAFEARRAY **, __int64, _QWORD))a1->lpVtbl->Read)(
                       a1,
                       v16,
                       v17,
                       0LL);
            if ( inited < 0 )
              goto LABEL_65;
LABEL_61:
            ATL::CComVariant::Clear(&Src);
            v6 = a3;
            goto LABEL_62;
          }
          goto LABEL_31;
        }
LABEL_46:
        if ( !*v16 )
          goto LABEL_49;
        SysFreeString(&(*v16)->cDims);
        goto LABEL_48;
      }
      if ( v18 == 16 || v18 == 17 || v18 == 18 || v18 == 19 || v18 == 20 || v18 == 21 || v18 - 22 <= 1 )
        goto LABEL_40;
    }
LABEL_49:
    inited = ATL::CComVariant::ReadFromStream(&Src, a1, *(_WORD *)((char *)a2 + v12 + 44));
    if ( inited < 0 )
      goto LABEL_65;
    if ( *(_WORD *)((char *)a2 + v12 + 44) == 13
      && ((Src.vt - 9) & 0xFFFB) == 0
      && Src.llVal
      && (v19 = *(_QWORD *)((char *)a2 + v12 + 24)) != 0 )
    {
      (**(void (__fastcall ***)(LONGLONG, __int64, SAFEARRAY **))Src.llVal)(Src.llVal, v19, v16);
    }
    else
    {
      v20 = *(_DWORD *)((char *)a2 + v12 + 40);
      if ( v20 )
      {
        memcpy_0(v16, &Src.decVal.8, v20);
        Src.vt = 0;
        Src.bVal = 0;
      }
      else
      {
        if ( *(_QWORD *)((char *)a2 + v12 + 24) != v23 )
        {
          ATL::CComPtr<ITipAutoCompleteClient>::Release(&v24);
          if ( ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IDispatch **))a4->lpVtbl->QueryInterface)(
                 a4,
                 *(_QWORD *)((char *)a2 + v12 + 24),
                 &v24) < 0 )
            goto LABEL_64;
          v23 = *(_QWORD *)((char *)a2 + v12 + 24);
        }
        if ( (int)ATL::CComDispatchDriver::PutProperty(v24, *(_DWORD *)((char *)a2 + v12 + 8), &Src) < 0 )
        {
LABEL_64:
          inited = -2147467259;
LABEL_65:
          ATL::CComVariant::Clear(&Src);
          goto LABEL_66;
        }
      }
    }
    goto LABEL_61;
  }
  return 2147942487LL;
}
