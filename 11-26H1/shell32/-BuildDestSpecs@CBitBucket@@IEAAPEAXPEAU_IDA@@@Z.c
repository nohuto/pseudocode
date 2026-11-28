/*
 * XREFs of ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z @ 0x18040AEFC
 * Callers:
 *     ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18017F390 (-GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180084260 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180145810 (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18017FCC8 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int16 *__fastcall CBitBucket::BuildDestSpecs(CBitBucket *this, struct _IDA *a2)
{
  unsigned __int16 *v3; // rdi
  unsigned __int64 v4; // rbx
  signed int v5; // edx
  __int64 v6; // r14
  const ITEMIDLIST *v7; // r15
  void **v8; // rax
  unsigned __int64 v9; // r15
  LPWSTR FileNameW; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  void *v15; // rcx
  int v16; // r8d
  wchar_t *v17; // r14
  __int64 v18; // r15
  const ITEMIDLIST *v19; // r12
  void **v20; // rax
  const unsigned __int16 *v21; // rax
  unsigned __int16 *v23; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v24; // [rsp+38h] [rbp-20h] BYREF
  LPCWSTR pszPath[3]; // [rsp+40h] [rbp-18h] BYREF

  v3 = 0LL;
  v23 = 0LL;
  pszPath[0] = 0LL;
  v4 = 1LL;
  if ( !a2 )
    goto LABEL_30;
  v5 = 0;
  LODWORD(v6) = 0;
  do
  {
    if ( (_DWORD)v6 != -1 && (unsigned int)v6 >= a2->cidl )
      break;
    v6 = (unsigned int)(v6 + 1);
    v7 = (const ITEMIDLIST *)((char *)a2 + a2->aoffset[v6]);
    if ( !v7 )
      break;
    v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)pszPath);
    v5 = CBitBucket::_OriginalPath(v7, (unsigned __int16 **)v8);
    if ( v5 >= 0 )
    {
      v9 = v4;
      FileNameW = PathFindFileNameW(pszPath[0]);
      v11 = -1LL;
      do
        ++v11;
      while ( FileNameW[v11] );
      v12 = v4 + v11 + 1;
      v13 = -1LL;
      if ( v12 >= v4 )
        v13 = v12;
      v4 = v13;
      v5 = v12 < v9 ? 0x80070216 : 0;
    }
  }
  while ( v5 >= 0 );
  if ( v5 >= 0 )
  {
LABEL_30:
    v24 = 0LL;
    v16 = ULongLongMult(v4, 2uLL, &v24);
    if ( v16 >= 0 )
    {
      v16 = CTGlobalAllocPolicy::Alloc(v15, v14, v24, (void **)&v23);
      v3 = v23;
    }
    if ( v16 >= 0 )
    {
      v17 = v3;
      v23 = v3;
      v24 = v4;
      if ( a2 )
      {
        LODWORD(v18) = 0;
        while ( (_DWORD)v18 == -1 || (unsigned int)v18 < a2->cidl )
        {
          v18 = (unsigned int)(v18 + 1);
          v19 = (const ITEMIDLIST *)((char *)a2 + a2->aoffset[v18]);
          if ( !v19 )
            break;
          v20 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)pszPath);
          if ( (int)CBitBucket::_OriginalPath(v19, (unsigned __int16 **)v20) < 0 )
            goto LABEL_26;
          v21 = PathFindFileNameW(pszPath[0]);
          v16 = StringCchCopyExW(v17, v4, v21, &v23, &v24, 0);
          if ( v16 < 0 )
            goto LABEL_26;
          v17 = ++v23;
          v4 = --v24;
        }
        if ( v16 >= 0 )
          goto LABEL_27;
LABEL_26:
        GlobalFree(v3);
        v3 = 0LL;
      }
    }
  }
LABEL_27:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)pszPath);
  return v3;
}
