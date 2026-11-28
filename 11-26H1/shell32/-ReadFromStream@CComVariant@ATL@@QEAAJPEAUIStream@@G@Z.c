/*
 * XREFs of ?ReadFromStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x1804EB258
 * Callers:
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804E7424 (-AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ReadFromStream@CComBSTR@ATL@@QEAAJPEAUIStream@@@Z @ 0x1804EB0A0 (-ReadFromStream@CComBSTR@ATL@@QEAAJPEAUIStream@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall ATL::CComVariant::ReadFromStream(VARIANTARG *pvarSrc, struct IStream *a2, __int16 a3)
{
  HRESULT result; // eax
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // ecx
  unsigned int v10; // r9d
  int v11; // esi
  OLECHAR *v12; // rcx
  GUID *v13; // rdx
  LONGLONG v14; // [rsp+30h] [rbp-38h] BYREF
  VARTYPE v15; // [rsp+38h] [rbp-30h] BYREF

  if ( !a2 )
    return -2147024809;
  result = VariantClear(pvarSrc);
  if ( result >= 0 )
  {
    v15 = 0;
    v7 = 2;
    v8 = ((__int64 (__fastcall *)(struct IStream *, VARTYPE *, __int64))a2->lpVtbl->Read)(a2, &v15, 2LL);
    v9 = v8;
    if ( v8 == 1 )
      return -2147467259;
    if ( v8 < 0 )
      return v9;
    v10 = v15;
    if ( a3 && v15 != a3 )
      return -2147467259;
    pvarSrc->vt = v15;
    if ( v10 > 0x48 )
      goto LABEL_24;
    if ( v10 == 72 )
    {
      v7 = 16;
    }
    else
    {
      if ( v10 <= 0xD )
      {
        switch ( v10 )
        {
          case 0xDu:
LABEL_27:
            pvarSrc->llVal = 0LL;
            v13 = &IID_IUnknown;
            if ( (_WORD)v10 != 13 )
              v13 = &IID_IDispatch;
            OleLoadFromStream(a2, v13, &pvarSrc->byref);
            return 0;
          case 2u:
            goto LABEL_40;
          case 3u:
          case 4u:
            goto LABEL_37;
        }
        if ( v10 != 5 && v10 != 6 && v10 != 7 )
        {
          if ( v10 != 9 )
          {
            if ( v10 != 10 )
            {
              if ( v10 != 11 )
              {
LABEL_24:
                v14 = 0LL;
                v11 = ATL::CComBSTR::ReadFromStream((BSTR *)&v14, a2);
                if ( v11 >= 0 )
                {
                  pvarSrc->vt = 8;
                  pvarSrc->llVal = v14;
                  if ( v15 == 8 || v15 == 4095 )
                    pvarSrc->vt = v15;
                  else
                    v11 = VariantChangeType(pvarSrc, pvarSrc, 0, v15);
                  v12 = 0LL;
                }
                else
                {
                  ((void (__fastcall *)(struct IStream *, __int64, __int64))a2->lpVtbl->Seek)(a2, -2LL, 1LL);
                  pvarSrc->vt = 0;
                  v12 = (OLECHAR *)v14;
                }
                SysFreeString(v12);
                return v11;
              }
              goto LABEL_40;
            }
            goto LABEL_37;
          }
          goto LABEL_27;
        }
LABEL_26:
        v7 = 8;
        goto LABEL_40;
      }
      if ( v10 != 16 && v10 != 17 )
      {
        if ( v10 == 18 )
          goto LABEL_40;
        if ( v10 == 19 )
          goto LABEL_37;
        if ( v10 != 20 && v10 != 21 )
        {
          if ( v10 - 22 > 1 )
            goto LABEL_24;
LABEL_37:
          v7 = 4;
          goto LABEL_40;
        }
        goto LABEL_26;
      }
      v7 = 1;
    }
LABEL_40:
    result = ((__int64 (__fastcall *)(struct IStream *, ULONG *, _QWORD, _QWORD))a2->lpVtbl->Read)(
               a2,
               &pvarSrc->decVal.Lo32,
               v7,
               0LL);
    if ( result == 1 )
      return -2147467259;
  }
  return result;
}
