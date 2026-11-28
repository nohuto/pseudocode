/*
 * XREFs of ?Tree_AddItem@@YAPEAU_TREEITEM@@PEAU1@PEBG0HPEAUHWND__@@PEAX1PEAH@Z @ 0x180463C10
 * Callers:
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x180464810 (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050340 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180050340.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800546F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 */

struct _TREEITEM *__fastcall Tree_AddItem(
        struct _TREEITEM *a1,
        unsigned __int16 *a2,
        struct _TREEITEM *a3,
        int a4,
        HWND hWnd,
        void *a6,
        char *a7,
        int *a8)
{
  struct _TREEITEM *v12; // r9
  WPARAM i; // r8
  LRESULT v14; // rax
  struct _TREEITEM *v15; // rbx
  struct _TREEITEM *result; // rax
  void **v17; // rax
  const char *v18; // r9
  void **v19; // rbx
  void *v20; // [rsp+20h] [rbp-E0h] BYREF
  LPARAM lParam[2]; // [rsp+28h] [rbp-D8h] BYREF
  PCWSTR psz1[2]; // [rsp+38h] [rbp-C8h]
  __int128 v23; // [rsp+48h] [rbp-B8h]
  void **v24; // [rsp+58h] [rbp-A8h]
  LPARAM v25[6]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v26; // [rsp+90h] [rbp-70h]
  void **v27; // [rsp+A0h] [rbp-60h]
  char v28; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR psz2[2088]; // [rsp+140h] [rbp+40h] BYREF

  v24 = 0LL;
  *(_OWORD *)lParam = 0LL;
  *(_OWORD *)psz1 = 0LL;
  v23 = 0LL;
  memset_0(v25, 0, 0x60uLL);
  if ( (int)StringCchCopyW(psz2, 0x824uLL, a2) < 0 )
    return 0LL;
  LODWORD(lParam[0]) = 17;
  psz1[1] = (PCWSTR)&v28;
  v12 = a1;
  LODWORD(v23) = 64;
  for ( i = 4LL; ; i = 1LL )
  {
    v14 = SendMessageW(hWnd, 0x110Au, i, (LPARAM)v12);
    v15 = (struct _TREEITEM *)v14;
    if ( !v14 )
      break;
    lParam[1] = v14;
    if ( (unsigned int)SendMessageW(hWnd, 0x113Eu, 0LL, (LPARAM)lParam) && !StrCmpW(psz1[1], psz2) )
    {
      *a8 = 1;
      return v15;
    }
    v12 = v15;
  }
  LODWORD(lParam[0]) = 39;
  psz1[1] = psz2;
  DWORD1(v23) = a4;
  DWORD2(v23) = a4;
  LODWORD(v23) = lstrlenW(psz2);
  v17 = (void **)operator new(0x18uLL);
  v19 = v17;
  if ( !v17 )
    return 0LL;
  v17[2] = 0LL;
  *v17 = a6;
  v17[1] = 0LL;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v20,
    a7,
    0xFFFFFFFFFFFFFFFFuLL,
    v18);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    v19 + 2,
    &v20);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v20);
  v25[2] = lParam[0];
  v25[3] = lParam[1];
  v25[4] = (LPARAM)psz1[0];
  v25[5] = (LPARAM)psz1[1];
  v26 = v23;
  v24 = v19;
  v27 = v19;
  v25[1] = (LPARAM)a3;
  v25[0] = (LPARAM)a1;
  result = (struct _TREEITEM *)SendMessageW(hWnd, 0x1132u, 0LL, (LPARAM)v25);
  *a8 = 0;
  return result;
}
