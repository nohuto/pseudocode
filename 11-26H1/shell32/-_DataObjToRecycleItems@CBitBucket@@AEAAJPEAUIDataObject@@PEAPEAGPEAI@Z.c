/*
 * XREFs of ?_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z @ 0x18040D15C
 * Callers:
 *     ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x18040E4F8 (-_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x180081238 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180084028 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800A31A4 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180199908 (-Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18019C7E4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBitBucket::_DataObjToRecycleItems(
        CBitBucket *this,
        struct IDataObject *a2,
        unsigned __int16 **a3,
        unsigned int *a4)
{
  const void *v4; // rcx
  int v5; // ebx
  struct IShellFolder *v6; // rdi
  unsigned int lpVtbl; // r13d
  unsigned int v8; // r14d
  HLOCAL v9; // rsi
  unsigned int v10; // r15d
  void **v11; // rax
  const ITEMIDLIST *v12; // rdx
  __int64 v13; // r12
  __int64 v14; // rdx
  void *v15; // rcx
  unsigned int *v16; // r15
  _BYTE v18[12]; // [rsp+34h] [rbp-35h] BYREF
  void *v19; // [rsp+40h] [rbp-29h] BYREF
  unsigned int *v20; // [rsp+48h] [rbp-21h]
  unsigned __int16 **v21; // [rsp+50h] [rbp-19h]
  struct IShellFolder *ppv; // [rsp+58h] [rbp-11h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-9h] BYREF
  struct tagSTGMEDIUM v24; // [rsp+68h] [rbp-1h] BYREF

  v20 = a4;
  v21 = a3;
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  memset(&v24, 0, sizeof(v24));
  ppv = 0LL;
  v5 = SHGetItemArrayFromDataObj(a2, &v24, (struct _IDA **)&ppv);
  if ( v5 >= 0 )
  {
    v5 = -2147467259;
    v6 = ppv;
    if ( LODWORD(ppv->lpVtbl) )
    {
      hMem = 0LL;
      v5 = _AllocArray<unsigned short,CTLocalAllocPolicy>((__int64)v4, 64, 1uLL, &hMem);
      if ( v5 >= 0 )
      {
        lpVtbl = (unsigned int)v6->lpVtbl;
        ppv = 0LL;
        v5 = SHBindToObject(
               0LL,
               (LPCITEMIDLIST)((char *)v6 + HIDWORD(v6->lpVtbl)),
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               (void **)&ppv);
        if ( v5 < 0 )
        {
          v9 = hMem;
        }
        else
        {
          v8 = 0;
          v9 = hMem;
          v10 = 1;
          do
          {
            if ( v8 >= lpVtbl )
              break;
            hMem = 0LL;
            v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&hMem);
            if ( v8 != -1 )
            {
              v12 = 0LL;
              if ( v8 >= LODWORD(v6->lpVtbl) )
                continue;
            }
            v12 = (const ITEMIDLIST *)((char *)v6 + *((unsigned int *)&v6->lpVtbl + ++v8 + 1));
            v5 = DisplayNameOfAsString(ppv, v12, 0x8000u, (unsigned __int16 **)v11);
            if ( v5 >= 0 )
            {
              v13 = -1LL;
              do
                ++v13;
              while ( *((_WORD *)hMem + v13) );
              v19 = 0LL;
              *(_DWORD *)&v18[8] = 0;
              *(_QWORD *)v18 = (unsigned int)v13 + v10;
              v5 = ULongLongMult((unsigned int)v13 + v10 + 1, 2uLL, (unsigned __int64 *)&v18[4]);
              if ( v5 >= 0 )
              {
                v5 = CTLocalAllocPolicy::Realloc(v15, v14, v9, *(SIZE_T *)&v18[4], &v19);
                if ( v5 >= 0 )
                {
                  v9 = v19;
                  v5 = StringCchCopyW((unsigned __int16 *)v19 + v10 - 1, (int)v13 + 1LL, (unsigned __int16 *)hMem);
                  if ( v5 >= 0 )
                  {
                    v10 += v13 + 1;
                    *((_WORD *)v9 + *(unsigned int *)v18) = 0;
                  }
                }
              }
            }
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&hMem);
          }
          while ( v5 >= 0 );
          ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
          v16 = v20;
          if ( v5 >= 0 )
          {
            *v21 = (unsigned __int16 *)v9;
            if ( v16 )
              *v16 = lpVtbl;
            goto LABEL_25;
          }
        }
        LocalFree(v9);
      }
    }
LABEL_25:
    ReleaseStgMediumHGLOBAL(v4, &v24);
  }
  return (unsigned int)v5;
}
