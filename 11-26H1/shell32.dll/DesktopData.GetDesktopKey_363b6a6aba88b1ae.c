/*
 * XREFs of ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 * Callers:
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 *     ?ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$T@Z
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     __security_check_cookie
 *     memset_0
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
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // r14d
  _WORD *v18; // rbx
  unsigned __int64 j; // r14
  __int64 v20; // rcx
  unsigned __int64 v21; // rbx
  unsigned __int64 k; // rdx
  _QWORD *v23; // rcx
  __int64 v25; // r10
  __int64 v26; // rdx
  _WORD *v27; // rax
  _WORD *v28; // rax
  __int16 v29; // cx
  _WORD *v30; // rcx
  __int64 v31; // rdx
  _WORD *v32; // rax
  const WCHAR *v33; // r10
  WCHAR *v34; // rax
  WCHAR v35; // cx
  WCHAR *v36; // rcx
  LPVOID pv; // [rsp+20h] [rbp-49h] BYREF
  int v38; // [rsp+28h] [rbp-41h]
  int v39; // [rsp+2Ch] [rbp-3Dh]
  __int64 v40; // [rsp+30h] [rbp-39h]
  LPVOID *v41; // [rsp+38h] [rbp-31h]
  void **v42; // [rsp+40h] [rbp-29h] BYREF
  __int128 v43; // [rsp+48h] [rbp-21h]
  int v44; // [rsp+58h] [rbp-11h]
  __int64 v45; // [rsp+60h] [rbp-9h]
  LPVOID v46; // [rsp+68h] [rbp-1h] BYREF
  unsigned __int64 v47; // [rsp+70h] [rbp+7h]
  unsigned __int64 v48; // [rsp+78h] [rbp+Fh]
  LPVOID v49; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v3 = a1;
  v40 = a1;
  v41 = a2;
  v39 = 0;
  *a2 = 0LL;
  v4 = 1;
  v5 = *(_QWORD *)(a1 + 40);
  v47 = 0LL;
  v48 = 0LL;
  v6 = CoTaskMemAlloc(8 * v5);
  v46 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 8 * v5);
    v47 = v5;
    v48 = v5;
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
      *((_QWORD *)v46 + i) = v9;
      if ( !*((_QWORD *)v46 + i) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          72LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x8007000ELL);
        SimpleList<GridWorkspaceWorker>::Clear((__int64)&v46);
        goto LABEL_32;
      }
    }
    if ( v5 )
    {
      v10 = 0LL;
      v11 = (const char *)(v5 - 1);
      do
      {
        if ( (unsigned __int64)v10 >= v47 || (unsigned __int64)v10 >= *(_QWORD *)(v3 + 40) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            82LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
            (const char *)0x80070057LL);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            23LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
            (const char *)0x80070057LL);
          goto LABEL_30;
        }
        v12 = *((_QWORD *)v46 + (_QWORD)v10);
        v13 = (*(_QWORD *)(*(_QWORD *)(v3 + 32) + 8LL * (_QWORD)v10) + 24LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 8LL * (_QWORD)v10) != -16LL);
        *(_QWORD *)(v12 + 8) = *(_QWORD *)v13;
        *(_QWORD *)(v12 + 16) = *(_QWORD *)(v13 + 8);
        *(_DWORD *)(v12 + 24) = *(_DWORD *)(v13 + 16);
        if ( v10 == v11 )
        {
          v14 = 13 * v47;
          wil::make_cotaskmem_string_nothrow((wil *)&pv, 0LL, 13 * v47, v11);
          v17 = v4 | 2;
          v38 = v17;
          v39 = v17;
          v18 = pv;
          if ( !pv || !v47 )
          {
            goto LABEL_23;
          }
          for ( j = 0LL; ; ++j )
          {
            if ( j >= v47 )
            {
              goto LABEL_22;
            }
            if ( j )
            {
              v16 = 2147483646LL;
              if ( (unsigned __int64)(v14 - 1) > 0x7FFFFFFE )
              {
                break;
              }
              v31 = v14;
              v32 = v18;
              do
              {
                if ( !*v32 )
                {
                  break;
                }
                ++v32;
                --v31;
              }
              while ( v31 );
              v15 = (v14 - v31) & -(__int64)(v31 != 0);
              if ( !v31 )
              {
                break;
              }
              v33 = L"|";
              v34 = &v18[v15];
              do
              {
                if ( !v16 )
                {
                  break;
                }
                v35 = *v33;
                if ( !*v33 )
                {
                  break;
                }
                ++v33;
                *v34++ = v35;
                --v16;
                --v31;
              }
              while ( v31 );
              v36 = v34 - 1;
              if ( v31 )
              {
                v36 = v34;
              }
              *v36 = 0;
              if ( !v31 )
              {
                break;
              }
            }
            if ( j >= v47 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                82LL,
                (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                (const char *)0x80070057LL);
              wil::details::in1diag3::Return_Hr(
                retaddr,
                23LL,
                (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                (const char *)0x80070057LL);
            }
            else
            {
              v20 = *((_QWORD *)v46 + j);
              v43 = *(_OWORD *)(v20 + 8);
              v44 = *(_DWORD *)(v20 + 24);
              v42 = &GridWorkspaceWorker::`vftable';
              v45 = *(_QWORD *)(v20 + 32);
              GridWorkspaceWorker::ToString((__int64)&v42, (wil *)&v49, v15, (const char *)v16);
              v16 = (__int64)v49;
              if ( !v49 )
              {
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(&pv);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v49);
LABEL_21:
                v18 = pv;
                goto LABEL_22;
              }
              v25 = 2147483646LL;
              v15 = (__int64)pv;
              if ( (unsigned __int64)(v14 - 1) > 0x7FFFFFFE )
              {
                goto LABEL_68;
              }
              v26 = v14;
              v27 = pv;
              do
              {
                if ( !*v27 )
                {
                  break;
                }
                ++v27;
                --v26;
              }
              while ( v26 );
              if ( !v26 )
              {
                goto LABEL_68;
              }
              v28 = (char *)pv + 2 * ((v14 - v26) & -(__int64)(v26 != 0));
              do
              {
                if ( !v25 )
                {
                  break;
                }
                v29 = *(_WORD *)v16;
                if ( !*(_WORD *)v16 )
                {
                  break;
                }
                v16 += 2LL;
                *v28++ = v29;
                --v25;
                --v26;
              }
              while ( v26 );
              v30 = v28 - 1;
              if ( v26 )
              {
                v30 = v28;
              }
              *v30 = 0;
              if ( !v26 )
              {
                v15 = (__int64)pv;
                v16 = (__int64)v49;
LABEL_68:
                if ( v15 )
                {
                  wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset((LPVOID)v15);
                  v16 = (__int64)v49;
                }
                v18 = 0LL;
                pv = 0LL;
                if ( v16 )
                {
                  CoTaskMemFree((LPVOID)v16);
                  v18 = pv;
                }
LABEL_22:
                v17 = v38;
LABEL_23:
                if ( a2 != &pv )
                {
                  if ( *a2 )
                  {
                    wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*a2);
                  }
                  *a2 = v18;
                  v18 = 0LL;
                  pv = 0LL;
                }
                v4 = v17 & 0xFFFFFFFD;
                if ( v18 )
                {
                  CoTaskMemFree(v18);
                }
                v3 = v40;
LABEL_30:
                v11 = (const char *)(v5 - 1);
                goto LABEL_31;
              }
              if ( v49 )
              {
                CoTaskMemFree(v49);
              }
            }
            v18 = pv;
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
      60LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL);
  }
LABEL_32:
  if ( v46 )
  {
    v21 = 0LL;
    for ( k = v48; v21 < k; ++v21 )
    {
      v23 = (_QWORD *)*((_QWORD *)v46 + v21);
      if ( v23 )
      {
        *v23 = &GridWorkspaceWorker::`vftable';
        operator delete(v23, (const struct std::nothrow_t *)0x28);
        k = v48;
      }
    }
    CoTaskMemFree(v46);
  }
  return a2;
}
