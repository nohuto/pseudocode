/*
 * XREFs of ?GetDisplayName@CShellUrl@@UEAAJPEAGK@Z @ 0x18046A490
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?GetDisplayNameAlloc@CShellUrl@@UEAAJPEAPEAG@Z @ 0x18046A520 (-GetDisplayNameAlloc@CShellUrl@@UEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellUrl::GetDisplayName(CShellUrl *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 v3; // rsi
  void **v6; // rax
  int DisplayNameAlloc; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned __int16 *v11[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = a3;
  v11[0] = 0LL;
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)v11);
  DisplayNameAlloc = CShellUrl::GetDisplayNameAlloc(this, (unsigned __int16 **)v6);
  v8 = DisplayNameAlloc;
  if ( DisplayNameAlloc >= 0 )
  {
    if ( !a2 || (DisplayNameAlloc = StringCchCopyW(a2, v3, v11[0]), v8 = DisplayNameAlloc, DisplayNameAlloc >= 0) )
    {
      v8 = 0;
      goto LABEL_8;
    }
    v9 = 2650LL;
  }
  else
  {
    v9 = 2647LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"shell\\shell32\\shellurl.cpp",
    (const char *)(unsigned int)DisplayNameAlloc);
LABEL_8:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v11);
  return v8;
}
