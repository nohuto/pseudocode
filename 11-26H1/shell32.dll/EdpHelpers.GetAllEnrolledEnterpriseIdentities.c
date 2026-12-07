/*
 * XREFs of ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$CSimplePointerArray@UAssociationFileElement@@V?$CTPolicyCoTaskMem@UAssociationFileElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??R?$ScopeExitFn@V_lambda_58453337644463946889d4f567663535_@@@details@wil@@QEAAXXZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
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
  __int64 v10; // r8
  wil::details::in1diag3 *v11; // rcx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  const WCHAR *v14; // r15
  int v15; // eax
  PCWSTR *v16; // rcx
  __int64 v17; // r8
  const WCHAR *v18; // r14
  const char *v19; // r9
  int v20; // eax
  PCWSTR *v21; // rcx
  __int64 v22; // rdx
  const WCHAR *v24; // [rsp+20h] [rbp-39h] BYREF
  PCWSTR *prgsz; // [rsp+28h] [rbp-31h] BYREF
  ULONG cElems[2]; // [rsp+30h] [rbp-29h]
  __int64 v27; // [rsp+38h] [rbp-21h]
  __int64 v28; // [rsp+40h] [rbp-19h]
  const WCHAR *v29; // [rsp+48h] [rbp-11h] BYREF
  __int64 v30; // [rsp+50h] [rbp-9h]
  __int64 v31; // [rsp+58h] [rbp-1h]
  _QWORD v32[2]; // [rsp+60h] [rbp+7h] BYREF
  char v33; // [rsp+70h] [rbp+17h]
  __int64 v34; // [rsp+78h] [rbp+1Fh] BYREF
  unsigned int v35; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *(_OWORD *)&ppropvar->vt = 0LL;
  ppropvar->bstrblobVal.pData = 0LL;
  v34 = 0LL;
  v35 = 0;
  PrimaryIdentities = EdpGetPrimaryIdentities((__int64)&v34, (__int64)&v35);
  inited = PrimaryIdentities;
  if ( PrimaryIdentities < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      389LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      (const char *)(unsigned int)PrimaryIdentities);
    return inited;
  }
  v32[0] = &v35;
  v32[1] = &v34;
  v33 = 1;
  prgsz = 0LL;
  v6 = 0LL;
  *(_QWORD *)cElems = 0LL;
  v27 = 0LL;
  v7 = 0LL;
  v28 = 0LL;
  for ( i = 0; i < v35; ++i )
  {
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v29,
           *(_WORD **)(v34 + 8LL * i),
           0xFFFFFFFFFFFFFFFFuLL);
    v11 = retaddr;
    if ( v9 >= 0 )
    {
      v14 = v29;
      v29 = 0LL;
      v31 = 0LL;
      v30 = 0LL;
      v12 = 0LL;
      if ( v6 != v7
        || (v15 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                    (__int64)&prgsz,
                    v6 + 1,
                    v10,
                    0LL),
            v12 = (unsigned int)v15,
            v7 = v28,
            v6 = *(_QWORD *)cElems,
            v15 >= 0) )
      {
        *(_QWORD *)cElems = ++v6;
        v16 = &prgsz[v6 - 1];
        if ( v16 )
        {
          *v16 = v14;
        }
      }
      v11 = retaddr;
      if ( (v12 & 0x80000000) == 0LL )
      {
        goto LABEL_13;
      }
      v13 = 405LL;
    }
    else
    {
      v12 = (unsigned int)v9;
      v13 = 403LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v11,
      v13,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      (const char *)v12);
LABEL_13:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v29);
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v24,
    (char *)&pszStart,
    0xFFFFFFFFFFFFFFFFuLL,
    v4);
  v18 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    v19 = 0LL;
    if ( v6 != v7
      || (v20 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                  (__int64)&prgsz,
                  v6 + 1,
                  v17,
                  0LL,
                  v24),
          v19 = (const char *)(unsigned int)v20,
          v6 = *(_QWORD *)cElems,
          v20 >= 0) )
    {
      *(_QWORD *)cElems = ++v6;
      v21 = &prgsz[v6 - 1];
      if ( v21 )
      {
        *v21 = v18;
      }
    }
    if ( (int)v19 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        411LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
        v19);
    }
    inited = InitPropVariantFromStringVector(prgsz, v6, ppropvar);
    if ( (inited & 0x80000000) == 0 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v24);
      CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&prgsz);
      wil::details::ScopeExitFn<_lambda_58453337644463946889d4f567663535_>::operator()((__int64)v32);
      return 0LL;
    }
    v22 = 412LL;
  }
  else
  {
    inited = -2147024882;
    v22 = 410LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v22,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
    (const char *)inited);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v24);
  CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&prgsz);
  wil::details::ScopeExitFn<_lambda_58453337644463946889d4f567663535_>::operator()((__int64)v32);
  return inited;
}
