/*
 * XREFs of ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z @ 0x18024F438
 * Callers:
 *     ?IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z @ 0x18049E618 (-IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$CSimplePointerArray@UAssociationFileElement@@V?$CTPolicyCoTaskMem@UAssociationFileElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@QEAA@XZ @ 0x18004C520 (--1-$CSimplePointerArray@UAssociationFileElement@@V-$CTPolicyCoTaskMem@UAssociationFileElement@@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18004C680 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800546F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EDDA8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??R?$ScopeExitFn@V_lambda_58453337644463946889d4f567663535_@@@details@wil@@QEAAXXZ @ 0x18024F6D0 (--R-$ScopeExitFn@V_lambda_58453337644463946889d4f567663535_@@@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall EdpHelpers::GetAllEnrolledEnterpriseIdentities(PROPVARIANT *ppropvar, struct tagPROPVARIANT *a2)
{
  int PrimaryIdentities; // eax
  const char *v4; // r9
  unsigned int inited; // ebx
  __int64 v6; // rbx
  __int64 v7; // rsi
  unsigned int i; // r14d
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  const WCHAR *v13; // r15
  int v14; // eax
  PCWSTR *v15; // rcx
  const WCHAR *v16; // r14
  const char *v17; // r9
  int v18; // eax
  PCWSTR *v19; // rcx
  __int64 v20; // rdx
  const WCHAR *v22; // [rsp+20h] [rbp-39h] BYREF
  PCWSTR *prgsz; // [rsp+28h] [rbp-31h] BYREF
  ULONG cElems[2]; // [rsp+30h] [rbp-29h]
  __int64 v25; // [rsp+38h] [rbp-21h]
  __int64 v26; // [rsp+40h] [rbp-19h]
  const WCHAR *v27; // [rsp+48h] [rbp-11h] BYREF
  __int64 v28; // [rsp+50h] [rbp-9h]
  __int64 v29; // [rsp+58h] [rbp-1h]
  _QWORD v30[2]; // [rsp+60h] [rbp+7h] BYREF
  char v31; // [rsp+70h] [rbp+17h]
  __int64 v32; // [rsp+78h] [rbp+1Fh] BYREF
  unsigned int v33; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *(_OWORD *)&ppropvar->vt = 0LL;
  ppropvar->bstrblobVal.pData = 0LL;
  v32 = 0LL;
  v33 = 0;
  PrimaryIdentities = EdpGetPrimaryIdentities(&v32, &v33);
  inited = PrimaryIdentities;
  if ( PrimaryIdentities < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x185,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      (const char *)(unsigned int)PrimaryIdentities);
    return inited;
  }
  v30[0] = &v33;
  v30[1] = &v32;
  v31 = 1;
  prgsz = 0LL;
  v6 = 0LL;
  *(_QWORD *)cElems = 0LL;
  v25 = 0LL;
  v7 = 0LL;
  v26 = 0LL;
  for ( i = 0; i < v33; ++i )
  {
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v27,
           *(_WORD **)(v32 + 8LL * i),
           0xFFFFFFFFFFFFFFFFuLL);
    v10 = retaddr;
    if ( v9 >= 0 )
    {
      v13 = v27;
      v27 = 0LL;
      v29 = 0LL;
      v28 = 0LL;
      v11 = 0LL;
      if ( v6 != v7
        || (v14 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                    (__int64 *)&prgsz,
                    v6 + 1),
            v11 = (unsigned int)v14,
            v7 = v26,
            v6 = *(_QWORD *)cElems,
            v14 >= 0) )
      {
        *(_QWORD *)cElems = ++v6;
        v15 = &prgsz[v6 - 1];
        if ( v15 )
          *v15 = v13;
      }
      v10 = retaddr;
      if ( (v11 & 0x80000000) == 0LL )
        goto LABEL_13;
      v12 = 405LL;
    }
    else
    {
      v11 = (unsigned int)v9;
      v12 = 403LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v10,
      (void *)v12,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      (const char *)v11);
LABEL_13:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v27);
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v22,
    (char *)&pszStart,
    0xFFFFFFFFFFFFFFFFuLL,
    v4);
  v16 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    v17 = 0LL;
    if ( v6 != v7
      || (v18 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                  (__int64 *)&prgsz,
                  v6 + 1),
          v17 = (const char *)(unsigned int)v18,
          v6 = *(_QWORD *)cElems,
          v18 >= 0) )
    {
      *(_QWORD *)cElems = ++v6;
      v19 = &prgsz[v6 - 1];
      if ( v19 )
        *v19 = v16;
    }
    if ( (int)v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x19B,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
        v17);
    inited = InitPropVariantFromStringVector(prgsz, v6, ppropvar);
    if ( (inited & 0x80000000) == 0 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v22);
      CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&prgsz);
      wil::details::ScopeExitFn<_lambda_58453337644463946889d4f567663535_>::operator()(v30);
      return 0LL;
    }
    v20 = 412LL;
  }
  else
  {
    inited = -2147024882;
    v20 = 410LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
    (const char *)inited);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v22);
  CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&prgsz);
  wil::details::ScopeExitFn<_lambda_58453337644463946889d4f567663535_>::operator()(v30);
  return inited;
}
