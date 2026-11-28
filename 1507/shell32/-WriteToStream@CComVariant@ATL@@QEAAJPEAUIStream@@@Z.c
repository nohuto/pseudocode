/*
 * XREFs of ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z @ 0x1804AD310
 * Callers:
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804A89E0 (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x1804AD548 (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?WriteToStream@CComBSTR@ATL@@QEAAJPEAUIStream@@@Z @ 0x1804AD24C (-WriteToStream@CComBSTR@ATL@@QEAAJPEAUIStream@@@Z.c)
 */

__int64 __fastcall ATL::CComVariant::WriteToStream(VARIANTARG *pvarSrc, struct IStream *a2)
{
  __int64 result; // rax
  unsigned int vt; // eax
  unsigned int v6; // esi
  int v7; // ebx
  IPersistStream *v8; // rax
  __int64 (__fastcall ***llVal)(_QWORD, GUID *, LPPERSISTSTREAM *); // rdi
  HRESULT v10; // eax
  VARIANTARG pvargDest; // [rsp+20h] [rbp-30h] BYREF
  LPPERSISTSTREAM pPStm; // [rsp+38h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147942487LL;
  result = ((__int64 (__fastcall *)(struct IStream *, VARIANTARG *, __int64))a2->lpVtbl->Write)(a2, pvarSrc, 2LL);
  if ( (int)result >= 0 )
  {
    vt = pvarSrc->vt;
    v6 = 4;
    if ( vt > 0xD )
    {
      if ( pvarSrc->vt < 0x10u )
        goto LABEL_13;
      if ( pvarSrc->vt <= 0x11u )
      {
        v6 = 1;
        return ((__int64 (__fastcall *)(struct IStream *, ULONG *, _QWORD, _QWORD))a2->lpVtbl->Write)(
                 a2,
                 &pvarSrc->decVal.Lo32,
                 v6,
                 0LL);
      }
      switch ( vt )
      {
        case 0x12u:
          goto LABEL_33;
        case 0x13u:
          return ((__int64 (__fastcall *)(struct IStream *, ULONG *, _QWORD, _QWORD))a2->lpVtbl->Write)(
                   a2,
                   &pvarSrc->decVal.Lo32,
                   v6,
                   0LL);
        case 0x14u:
          goto LABEL_17;
      }
      if ( pvarSrc->vt > 0x15u && pvarSrc->vt <= 0x17u )
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))a2->lpVtbl->Write)(
                 a2,
                 &pvarSrc->decVal.Lo32,
                 v6,
                 0LL);
    }
    else
    {
      if ( vt == 13 )
      {
LABEL_18:
        llVal = (__int64 (__fastcall ***)(_QWORD, GUID *, LPPERSISTSTREAM *))pvarSrc->llVal;
        pPStm = 0LL;
        if ( !llVal )
          goto LABEL_22;
        v7 = (**llVal)(llVal, &IID_IPersistStream, &pPStm);
        if ( v7 < 0 )
        {
LABEL_24:
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&pPStm);
          return (unsigned int)v7;
        }
        if ( pPStm )
          v10 = OleSaveToStream(pPStm, a2);
        else
LABEL_22:
          v10 = WriteClassStm(a2, &GUID_NULL);
        v7 = v10;
        goto LABEL_24;
      }
      if ( vt == 2 )
      {
LABEL_33:
        v6 = 2;
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))a2->lpVtbl->Write)(
                 a2,
                 &pvarSrc->decVal.Lo32,
                 v6,
                 0LL);
      }
      if ( pvarSrc->vt > 2u )
      {
        if ( pvarSrc->vt <= 4u )
          return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))a2->lpVtbl->Write)(
                   a2,
                   &pvarSrc->decVal.Lo32,
                   v6,
                   0LL);
        if ( pvarSrc->vt > 7u )
        {
          if ( vt != 9 )
          {
            if ( vt != 10 )
            {
              if ( vt != 11 )
                goto LABEL_13;
              goto LABEL_33;
            }
            return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))a2->lpVtbl->Write)(
                     a2,
                     &pvarSrc->decVal.Lo32,
                     v6,
                     0LL);
          }
          goto LABEL_18;
        }
LABEL_17:
        v6 = 8;
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))a2->lpVtbl->Write)(
                 a2,
                 &pvarSrc->decVal.Lo32,
                 v6,
                 0LL);
      }
    }
LABEL_13:
    memset(&pvargDest, 0, sizeof(pvargDest));
    if ( (_WORD)vt == 8 || (_WORD)vt == 4095 )
    {
      v8 = (IPersistStream *)pvarSrc->llVal;
    }
    else
    {
      v7 = VariantChangeType(&pvargDest, pvarSrc, 1u, 8u);
      if ( v7 < 0 )
      {
LABEL_38:
        if ( pvargDest.vt == 4095 )
          pvargDest.vt = 8;
        VariantClear(&pvargDest);
        SysFreeString(0LL);
        return (unsigned int)v7;
      }
      v8 = (IPersistStream *)pvargDest.llVal;
    }
    pPStm = v8;
    v7 = ATL::CComBSTR::WriteToStream((BSTR *)&pPStm, a2);
    goto LABEL_38;
  }
  return result;
}
