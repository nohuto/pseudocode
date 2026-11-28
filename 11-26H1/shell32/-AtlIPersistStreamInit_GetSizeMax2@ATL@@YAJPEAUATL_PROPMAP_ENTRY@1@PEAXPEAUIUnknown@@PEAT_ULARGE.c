/*
 * XREFs of ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x1804E7170
 * Callers:
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x1804E7170 (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 *     ?GetSizeMax@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1804E9110 (-GetSizeMax@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x180047938 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x18038BCBC (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x1804E7170 (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 *     ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x1804E907C (-GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 *     ?GetSizeMax@CComVariant@ATL@@QEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1804E9160 (-GetSizeMax@CComVariant@ATL@@QEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::AtlIPersistStreamInit_GetSizeMax2(
        struct ATL::ATL_PROPMAP_ENTRY *a1,
        char *a2,
        struct IUnknown *a3,
        union _ULARGE_INTEGER *a4,
        bool a5)
{
  _QWORD *v9; // r9
  int SizeMax2; // ebx
  int i; // r15d
  _QWORD *v12; // rcx
  __int64 (*v13)(void); // r8
  struct ATL::ATL_PROPMAP_ENTRY *v14; // rax
  __int64 v15; // rdx
  _QWORD *v17; // [rsp+30h] [rbp-48h]
  union _ULARGE_INTEGER v18; // [rsp+38h] [rbp-40h] BYREF
  union _ULARGE_INTEGER v19; // [rsp+40h] [rbp-38h] BYREF
  VARIANTARG pvarSrc; // [rsp+48h] [rbp-30h] BYREF
  struct IDispatch *v21; // [rsp+60h] [rbp-18h] BYREF

  if ( a1 && a2 && a3 && a4 )
  {
    a4->QuadPart = 4LL * a5;
    v21 = 0LL;
    v9 = 0LL;
    v17 = 0LL;
    SizeMax2 = 0;
    for ( i = 0; ; ++i )
    {
      if ( !*((_QWORD *)a1 + 6 * i + 2) )
      {
LABEL_45:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
        return (unsigned int)SizeMax2;
      }
      v12 = (_QWORD *)*((_QWORD *)a1 + 6 * i + 3);
      if ( v12 && _(v12, &GUID_2a6e293d_2595_11d3_b64c_00c04f79498e) )
      {
        v14 = (struct ATL::ATL_PROPMAP_ENTRY *)v13();
        if ( !v14 )
        {
          SizeMax2 = -2147467259;
          goto LABEL_45;
        }
        v19.QuadPart = 0LL;
        SizeMax2 = ATL::AtlIPersistStreamInit_GetSizeMax2(v14, &a2[*((_QWORD *)a1 + 6 * i + 4)], a3, &v19, 0);
        if ( SizeMax2 < 0 )
          goto LABEL_45;
        a4->QuadPart += v19.QuadPart;
        goto LABEL_41;
      }
      if ( !*((_QWORD *)a1 + 6 * i) )
        continue;
      memset(&pvarSrc, 0, sizeof(pvarSrc));
      pvarSrc.vt = 0;
      v15 = *((unsigned int *)a1 + 12 * i + 10);
      if ( !(_DWORD)v15 )
      {
        if ( v12 != v9 )
        {
          ATL::CComPtr<ITipAutoCompleteClient>::Release(&v21);
          if ( ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IDispatch **))a3->lpVtbl->QueryInterface)(
                 a3,
                 *((_QWORD *)a1 + 6 * i + 3),
                 &v21) < 0 )
            goto LABEL_46;
          v17 = (_QWORD *)*((_QWORD *)a1 + 6 * i + 3);
        }
        if ( (int)ATL::CComDispatchDriver::GetProperty(v21, *((_DWORD *)a1 + 12 * i + 2), &pvarSrc) < 0 )
        {
LABEL_46:
          SizeMax2 = -2147467259;
LABEL_44:
          ATL::CComVariant::Clear(&pvarSrc);
          goto LABEL_45;
        }
        v18.QuadPart = 0LL;
        SizeMax2 = ATL::CComVariant::GetSizeMax(&pvarSrc, &v18);
        if ( SizeMax2 < 0 )
          goto LABEL_44;
        a4->QuadPart += v18.QuadPart;
        goto LABEL_40;
      }
      pvarSrc.vt = *((_WORD *)a1 + 24 * i + 22);
      if ( pvarSrc.vt > 0x48u )
        break;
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
            break;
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
          break;
        }
      }
      a4->QuadPart += v15;
LABEL_40:
      ATL::CComVariant::Clear(&pvarSrc);
LABEL_41:
      v9 = v17;
    }
    pvarSrc.llVal = *(_QWORD *)&a2[*((_QWORD *)a1 + 6 * i + 4)];
    v18.QuadPart = 0LL;
    SizeMax2 = ATL::CComVariant::GetSizeMax(&pvarSrc, &v18);
    if ( SizeMax2 < 0 )
      goto LABEL_44;
    a4->QuadPart += v18.QuadPart;
    memset(&pvarSrc, 0, sizeof(pvarSrc));
    goto LABEL_40;
  }
  return 2147500035LL;
}
