/*
 * XREFs of ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180018F34
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18000F0AC (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18000F8BC (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x180016CEC (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x180019554 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z @ 0x180019658 (-ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800198B4 (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x18001BE60 (-Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x18059A56C (-Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x18059A680 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800169CC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x180016AD4 (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x1800188F0 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180019470 (-ToString@GridWorkspaceWorker@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$T@Z @ 0x180019508 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

// Hidden C++ exception states: #wind=4
LPVOID *__fastcall DesktopData::GetDesktopKey(__int64 a1, LPVOID *a2)
{
  __int64 v3; // rdi
  unsigned int v4; // r14d
  unsigned __int64 v5; // r15
  void *v6; // rax
  unsigned __int64 i; // rbx
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  const char *v10; // r12
  const char *v11; // r9
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rdi
  int v15; // r14d
  _WORD *v16; // rbx
  unsigned __int64 j; // r14
  __int64 v18; // rcx
  __int16 *v19; // r9
  unsigned __int64 v20; // rbx
  unsigned __int64 k; // rdx
  _QWORD *v22; // rcx
  __int64 v24; // r10
  void *v25; // r8
  __int64 v26; // rdx
  _WORD *v27; // rax
  _WORD *v28; // rax
  __int16 v29; // cx
  _WORD *v30; // rcx
  __int64 v31; // r9
  __int64 v32; // rdx
  _WORD *v33; // rax
  const WCHAR *v34; // r10
  WCHAR *v35; // rax
  WCHAR v36; // cx
  WCHAR *v37; // rcx
  LPVOID pv; // [rsp+20h] [rbp-49h] BYREF
  int v39; // [rsp+28h] [rbp-41h]
  int v40; // [rsp+2Ch] [rbp-3Dh]
  __int64 v41; // [rsp+30h] [rbp-39h]
  LPVOID *v42; // [rsp+38h] [rbp-31h]
  void **v43; // [rsp+40h] [rbp-29h] BYREF
  __int128 v44; // [rsp+48h] [rbp-21h]
  int v45; // [rsp+58h] [rbp-11h]
  __int64 v46; // [rsp+60h] [rbp-9h]
  LPVOID v47; // [rsp+68h] [rbp-1h] BYREF
  unsigned __int64 v48; // [rsp+70h] [rbp+7h]
  unsigned __int64 v49; // [rsp+78h] [rbp+Fh]
  LPVOID v50; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v3 = a1;
  v41 = a1;
  v42 = a2;
  v40 = 0;
  *a2 = 0LL;
  v4 = 1;
  v5 = *(_QWORD *)(a1 + 40);
  v48 = 0LL;
  v49 = 0LL;
  v6 = CoTaskMemAlloc(8 * v5);
  v47 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 8 * v5);
    v48 = v5;
    v49 = v5;
    for ( i = 0LL; i < v5; ++i )
    {
      v8 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      v9 = v8;
      if ( v8 )
      {
        *v8 = &GridWorkspaceWorker::`vftable';
        v8[4] = L"%02d:(%03dx%03d)";
        v8[2] = 0LL;
      }
      else
      {
        v9 = 0LL;
      }
      *((_QWORD *)v47 + i) = v9;
      if ( !*((_QWORD *)v47 + i) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x48,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x8007000ELL);
        SimpleList<GridWorkspaceWorker>::Clear((__int64)&v47);
        goto LABEL_32;
      }
    }
    if ( v5 )
    {
      v10 = 0LL;
      v11 = (const char *)(v5 - 1);
      do
      {
        if ( (unsigned __int64)v10 >= v48 || (unsigned __int64)v10 >= *(_QWORD *)(v3 + 40) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x52,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
            (const char *)0x80070057LL);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x17,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
            (const char *)0x80070057LL);
          goto LABEL_30;
        }
        v12 = *((_QWORD *)v47 + (_QWORD)v10);
        v13 = (*(_QWORD *)(*(_QWORD *)(v3 + 32) + 8LL * (_QWORD)v10) + 24LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 8LL * (_QWORD)v10) != -16LL);
        *(_QWORD *)(v12 + 8) = *(_QWORD *)v13;
        *(_QWORD *)(v12 + 16) = *(_QWORD *)(v13 + 8);
        *(_DWORD *)(v12 + 24) = *(_DWORD *)(v13 + 16);
        if ( v10 == v11 )
        {
          v14 = 13 * v48;
          wil::make_cotaskmem_string_nothrow((wil *)&pv, 0LL, 13 * v48, v11);
          v15 = v4 | 2;
          v39 = v15;
          v40 = v15;
          v16 = pv;
          if ( !pv || !v48 )
            goto LABEL_23;
          for ( j = 0LL; ; ++j )
          {
            if ( j >= v48 )
              goto LABEL_22;
            if ( j )
            {
              v31 = 2147483646LL;
              if ( (unsigned __int64)(v14 - 1) > 0x7FFFFFFE )
                break;
              v32 = v14;
              v33 = v16;
              do
              {
                if ( !*v33 )
                  break;
                ++v33;
                --v32;
              }
              while ( v32 );
              if ( !v32 )
                break;
              v34 = L"|";
              v35 = &v16[(v14 - v32) & -(__int64)(v32 != 0)];
              do
              {
                if ( !v31 )
                  break;
                v36 = *v34;
                if ( !*v34 )
                  break;
                ++v34;
                *v35++ = v36;
                --v31;
                --v32;
              }
              while ( v32 );
              v37 = v35 - 1;
              if ( v32 )
                v37 = v35;
              *v37 = 0;
              if ( !v32 )
                break;
            }
            if ( j >= v48 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x52,
                (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                (const char *)0x80070057LL);
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x17,
                (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                (const char *)0x80070057LL);
            }
            else
            {
              v18 = *((_QWORD *)v47 + j);
              v44 = *(_OWORD *)(v18 + 8);
              v45 = *(_DWORD *)(v18 + 24);
              v43 = &GridWorkspaceWorker::`vftable';
              v46 = *(_QWORD *)(v18 + 32);
              GridWorkspaceWorker::ToString(&v43, &v50);
              v19 = (__int16 *)v50;
              if ( !v50 )
              {
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(&pv);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v50);
LABEL_21:
                v16 = pv;
                goto LABEL_22;
              }
              v24 = 2147483646LL;
              v25 = pv;
              if ( (unsigned __int64)(v14 - 1) > 0x7FFFFFFE )
                goto LABEL_68;
              v26 = v14;
              v27 = pv;
              do
              {
                if ( !*v27 )
                  break;
                ++v27;
                --v26;
              }
              while ( v26 );
              if ( !v26 )
                goto LABEL_68;
              v28 = (char *)pv + 2 * ((v14 - v26) & -(__int64)(v26 != 0));
              do
              {
                if ( !v24 )
                  break;
                v29 = *v19;
                if ( !*v19 )
                  break;
                ++v19;
                *v28++ = v29;
                --v24;
                --v26;
              }
              while ( v26 );
              v30 = v28 - 1;
              if ( v26 )
                v30 = v28;
              *v30 = 0;
              if ( !v26 )
              {
                v25 = pv;
                v19 = (__int16 *)v50;
LABEL_68:
                if ( v25 )
                {
                  wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v25);
                  v19 = (__int16 *)v50;
                }
                v16 = 0LL;
                pv = 0LL;
                if ( v19 )
                {
                  CoTaskMemFree(v19);
                  v16 = pv;
                }
LABEL_22:
                v15 = v39;
LABEL_23:
                if ( a2 != &pv )
                {
                  if ( *a2 )
                    wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*a2);
                  *a2 = v16;
                  v16 = 0LL;
                  pv = 0LL;
                }
                v4 = v15 & 0xFFFFFFFD;
                if ( v16 )
                  CoTaskMemFree(v16);
                v3 = v41;
LABEL_30:
                v11 = (const char *)(v5 - 1);
                goto LABEL_31;
              }
              if ( v50 )
                CoTaskMemFree(v50);
            }
            v16 = pv;
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(&pv);
          goto LABEL_21;
        }
LABEL_31:
        ++v10;
      }
      while ( (unsigned __int64)v10 < v5 );
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL);
  }
LABEL_32:
  if ( v47 )
  {
    v20 = 0LL;
    for ( k = v49; v20 < k; ++v20 )
    {
      v22 = (_QWORD *)*((_QWORD *)v47 + v20);
      if ( v22 )
      {
        *v22 = &GridWorkspaceWorker::`vftable';
        operator delete(v22, (const struct std::nothrow_t *)0x28);
        k = v49;
      }
    }
    CoTaskMemFree(v47);
  }
  return a2;
}
