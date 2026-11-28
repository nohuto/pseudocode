/*
 * XREFs of GetConditionValue @ 0x18009C7A8
 * Callers:
 *     ?CreateFilterCondition@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUICondition@@@Z @ 0x18009CA2C (-CreateFilterCondition@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUICondition@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x1800186F0 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetConditionValue(unsigned int a1, IPropertyBag *a2, PROPVARIANT *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  WCHAR *v8; // rbx
  HRESULT v9; // eax
  unsigned int v10; // edi
  int v11; // eax
  WCHAR *v12; // rdi
  HRESULT v13; // eax
  unsigned int v14; // esi
  HRESULT v15; // eax
  LPCWSTR v17; // [rsp+20h] [rbp-40h] BYREF
  LPCWSTR propName; // [rsp+28h] [rbp-38h] BYREF
  DWORD value; // [rsp+30h] [rbp-30h] BYREF
  VARIANT var; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  propName = 0LL;
  v6 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
         (char *)&propName,
         L"LeafCondition_%d_ValueType",
         a1);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x196,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v6);
    if ( propName )
      CoTaskMemFree((LPVOID)propName);
    return v7;
  }
  else
  {
    value = 0;
    v8 = (WCHAR *)propName;
    v9 = PSPropertyBag_ReadDWORD(a2, propName, &value);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x199,
        (int)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)v9);
    }
    else
    {
      v17 = 0LL;
      v11 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              (char *)&v17,
              L"LeafCondition_%d_Value",
              a1);
      v10 = v11;
      if ( v11 >= 0 )
      {
        var.vt = 0;
        v12 = (WCHAR *)v17;
        v13 = PSPropertyBag_ReadType(a2, v17, &var, value);
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x19F,
            (int)"shell\\shell32\\libraryqueryfolder.cpp",
            (const char *)(unsigned int)v13);
          VariantClear(&var);
          if ( v12 )
            CoTaskMemFree(v12);
          if ( v8 )
            CoTaskMemFree(v8);
        }
        else
        {
          v15 = VariantToPropVariant(&var, a3);
          v14 = v15;
          if ( v15 >= 0 )
          {
            VariantClear(&var);
            if ( v12 )
              CoTaskMemFree(v12);
            if ( v8 )
              CoTaskMemFree(v8);
            return 0LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1A0,
            (int)"shell\\shell32\\libraryqueryfolder.cpp",
            (const char *)(unsigned int)v15);
          VariantClear(&var);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v17);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&propName);
        }
        return v14;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19C,
        (int)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)v11);
      if ( v17 )
        CoTaskMemFree((LPVOID)v17);
    }
    if ( v8 )
      CoTaskMemFree(v8);
    return v10;
  }
}
