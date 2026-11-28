/*
 * XREFs of ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z @ 0x1804EC21C
 * Callers:
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804E7798 (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x1804EC43C (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x18038BCBC (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?WriteToStream@CComBSTR@ATL@@QEAAJPEAUIStream@@@Z @ 0x1804EC160 (-WriteToStream@CComBSTR@ATL@@QEAAJPEAUIStream@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ATL::CComVariant::WriteToStream(VARIANTARG *pvarSrc, struct IStream *a2)
{
  __int64 result; // rax
  unsigned int v5; // ebx
  unsigned int vt; // edx
  unsigned int v7; // ecx
  __int64 (__fastcall ***llVal)(_QWORD, GUID *, LPPERSISTSTREAM *); // rcx
  int v9; // ebx
  HRESULT v10; // eax
  IPersistStream *v11; // rax
  VARIANTARG pvargDest; // [rsp+30h] [rbp-30h] BYREF
  LPPERSISTSTREAM pPStm; // [rsp+48h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147942487LL;
  v5 = 2;
  result = ((__int64 (__fastcall *)(struct IStream *, VARIANTARG *, __int64))a2->lpVtbl->Write)(a2, pvarSrc, 2LL);
  if ( (int)result >= 0 )
  {
    vt = pvarSrc->vt;
    if ( vt <= 0xB )
    {
      if ( vt == 11 || vt == 2 )
        return ((__int64 (__fastcall *)(struct IStream *, ULONG *, _QWORD, _QWORD))a2->lpVtbl->Write)(
                 a2,
                 &pvarSrc->decVal.Lo32,
                 v5,
                 0LL);
      if ( vt == 3 || vt == 4 )
        goto LABEL_33;
      if ( vt != 5 && vt != 6 && vt != 7 )
      {
        v7 = vt - 9;
        if ( vt == 9 )
        {
LABEL_13:
          pPStm = 0LL;
          llVal = (__int64 (__fastcall ***)(_QWORD, GUID *, LPPERSISTSTREAM *))pvarSrc->llVal;
          if ( !llVal )
            goto LABEL_36;
          v9 = (**llVal)(llVal, &IID_IPersistStream, &pPStm);
          if ( v9 < 0 )
          {
LABEL_38:
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pPStm);
            return (unsigned int)v9;
          }
          if ( pPStm )
            v10 = OleSaveToStream(pPStm, a2);
          else
LABEL_36:
            v10 = WriteClassStm(a2, &GUID_NULL);
          v9 = v10;
          goto LABEL_38;
        }
LABEL_25:
        if ( v7 != 1 )
        {
          memset(&pvargDest, 0, sizeof(pvargDest));
          pvargDest.vt = 0;
          if ( (_WORD)vt == 8 || (_WORD)vt == 4095 )
          {
            v11 = (IPersistStream *)pvarSrc->llVal;
          }
          else
          {
            v9 = VariantChangeType(&pvargDest, pvarSrc, 1u, 8u);
            if ( v9 < 0 )
            {
LABEL_29:
              ATL::CComVariant::Clear(&pvargDest);
              SysFreeString(0LL);
              return (unsigned int)v9;
            }
            v11 = (IPersistStream *)pvargDest.llVal;
          }
          pPStm = v11;
          v9 = ATL::CComBSTR::WriteToStream((OLECHAR **)&pPStm, a2);
          goto LABEL_29;
        }
        goto LABEL_33;
      }
      goto LABEL_17;
    }
    switch ( vt )
    {
      case 0xDu:
        goto LABEL_13;
      case 0x10u:
      case 0x11u:
        v5 = 1;
        return ((__int64 (__fastcall *)(struct IStream *, ULONG *, _QWORD, _QWORD))a2->lpVtbl->Write)(
                 a2,
                 &pvarSrc->decVal.Lo32,
                 v5,
                 0LL);
      case 0x12u:
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))a2->lpVtbl->Write)(
                 a2,
                 &pvarSrc->decVal.Lo32,
                 v5,
                 0LL);
    }
    if ( vt != 19 )
    {
      if ( vt == 20 )
      {
LABEL_17:
        v5 = 8;
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))a2->lpVtbl->Write)(
                 a2,
                 &pvarSrc->decVal.Lo32,
                 v5,
                 0LL);
      }
      v7 = vt - 22;
      if ( vt != 22 )
        goto LABEL_25;
    }
LABEL_33:
    v5 = 4;
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))a2->lpVtbl->Write)(
             a2,
             &pvarSrc->decVal.Lo32,
             v5,
             0LL);
  }
  return result;
}
