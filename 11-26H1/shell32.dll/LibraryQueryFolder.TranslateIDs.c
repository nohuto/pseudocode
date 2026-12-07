/*
 * XREFs of ?TranslateIDs@LibraryQueryFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?TranslatePidl@LibraryQueryFolder@@AEAA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LibraryQueryFolder::TranslateIDs(
        LibraryQueryFolder *this,
        int *a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5,
        struct _ITEMIDLIST_ABSOLUTE **a6,
        int *a7,
        struct _ITEMIDLIST_ABSOLUTE **a8,
        struct _ITEMIDLIST_ABSOLUTE **a9)
{
  struct _ITEMIDLIST_ABSOLUTE *v11; // rbx
  struct _ITEMIDLIST_ABSOLUTE *v12; // rdi
  WCHAR *v13; // rax
  void *v14; // rcx
  __int64 result; // rax
  void **v16; // rax
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v18; // [rsp+28h] [rbp-40h]
  struct _ITEMIDLIST_ABSOLUTE *v19; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    *a5 = 0LL;
    *a6 = 0LL;
    *a7 = 0;
    *a8 = 0LL;
    *a9 = 0LL;
    v18 = 0LL;
    v11 = 0LL;
    v19 = 0LL;
    v12 = 0LL;
    if ( a3 )
    {
      v13 = LibraryQueryFolder::TranslatePidl((__int64)this - 160, (WCHAR *)&pv, a3);
      v12 = *(struct _ITEMIDLIST_ABSOLUTE **)v13;
      *(_QWORD *)v13 = 0LL;
      v18 = v12;
      v14 = pv;
      pv = 0LL;
      if ( v14 )
      {
        CoTaskMemFree(v14);
      }
    }
    if ( a4 )
    {
      v16 = (void **)LibraryQueryFolder::TranslatePidl((__int64)this - 160, (WCHAR *)&pv, a4);
      wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::operator=(
        (void **)&v19,
        v16);
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &pv,
        0LL);
      v11 = v19;
    }
    *a5 = v12;
    *a6 = v11;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3C8,
                           (unsigned int)"shell\\shell32\\libraryqueryfolder.cpp",
                           (const char *)a4);
  }
  return result;
}
