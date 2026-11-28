/*
 * XREFs of ?StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z @ 0x180051E10
 * Callers:
 *     ?Deserialize@IconGridItemWorker@@UEAAJPEAUIStream@@@Z @ 0x18013DBD0 (-Deserialize@IconGridItemWorker@@UEAAJPEAUIStream@@@Z.c)
 *     ?ReadLinkedKey@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x180142718 (-ReadLinkedKey@DesktopData@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x1800188F0 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?replace@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z @ 0x180050DD0 (-replace@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_c.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StreamHelper_ReadString(struct IStream *a1, unsigned __int16 **a2)
{
  int v4; // eax
  const char *v5; // r9
  unsigned int v6; // ebx
  int v8; // eax
  unsigned int v9; // edi
  unsigned __int16 *v10; // rbx
  void **cotaskmem_string_nothrow; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  unsigned __int16 *v15; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  int v18; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *a2 = 0LL;
  v16 = 0LL;
  LODWORD(pv) = 0;
  v4 = ((__int64 (__fastcall *)(struct IStream *, unsigned __int64 *, __int64, LPVOID *))a1->lpVtbl->Read)(
         a1,
         &v16,
         8LL,
         &pv);
  v6 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x65,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)v6);
    return v6;
  }
  if ( !v16 )
    return 0LL;
  v10 = 0LL;
  v15 = 0LL;
  cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow((wil *)&pv, 0LL, v16, v5);
  if ( &v15 != (unsigned __int16 **)cotaskmem_string_nothrow )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::replace(
      (void **)&v15,
      cotaskmem_string_nothrow);
    v10 = v15;
  }
  if ( pv )
    CoTaskMemFree(pv);
  if ( !v10 )
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)0x8007000ELL);
    return v6;
  }
  v12 = 2LL * (unsigned int)v16;
  if ( v12 <= 0xFFFFFFFF )
  {
    v18 = 0;
    v8 = ((__int64 (__fastcall *)(struct IStream *, unsigned __int16 *, unsigned __int64, int *))a1->lpVtbl->Read)(
           a1,
           v10,
           v12,
           &v18);
    v9 = v8;
    if ( v8 < 0 )
    {
      v13 = (unsigned int)v8;
      v14 = 115LL;
      goto LABEL_14;
    }
    *a2 = v10;
    return 0;
  }
  v9 = -2147024362;
  v13 = 2147942934LL;
  v14 = 112LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)v13);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v15);
  return v9;
}
