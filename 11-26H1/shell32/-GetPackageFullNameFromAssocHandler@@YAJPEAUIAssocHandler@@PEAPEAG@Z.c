/*
 * XREFs of ?GetPackageFullNameFromAssocHandler@@YAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x18030164C
 * Callers:
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z @ 0x180163494 (-_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetAppUserModelId@@YAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x1802FF6AC (-GetAppUserModelId@@YAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetPackageFullNameFromAssocHandler(struct IAssocHandler *a1, unsigned __int16 **a2)
{
  void **v4; // rax
  HRESULT (__stdcall *QueryInterface)(IAssocHandler *, const IID *const, void **); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdi
  int (__fastcall *v9)(__int64, void **); // rbx
  void **v10; // rax
  unsigned __int16 *v11; // rax
  PCWSTR applicationUserModelId; // [rsp+30h] [rbp-20h] BYREF
  UINT32 packageRelativeApplicationIdLength[2]; // [rsp+38h] [rbp-18h] BYREF
  UINT32 packageFamilyNameLength[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0LL;
  applicationUserModelId = 0LL;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&applicationUserModelId);
  if ( (int)GetAppUserModelId(a1, (unsigned __int16 **)v4) < 0 )
    goto LABEL_11;
  if ( !applicationUserModelId )
    goto LABEL_11;
  packageFamilyNameLength[0] = 0;
  packageRelativeApplicationIdLength[0] = 0;
  if ( ParseApplicationUserModelId(
         applicationUserModelId,
         packageFamilyNameLength,
         0LL,
         packageRelativeApplicationIdLength,
         0LL) != 122 )
    goto LABEL_11;
  *(_QWORD *)packageRelativeApplicationIdLength = 0LL;
  QueryInterface = a1->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)packageRelativeApplicationIdLength);
  v6 = ((__int64 (__fastcall *)(struct IAssocHandler *, GUID *, UINT32 *))QueryInterface)(
         a1,
         &GUID_86561a51_7aa9_46e5_962b_7ffadcbcd72d,
         packageRelativeApplicationIdLength);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *(_QWORD *)packageFamilyNameLength = 0LL;
    v8 = *(_QWORD *)packageRelativeApplicationIdLength;
    v9 = *(int (__fastcall **)(__int64, void **))(**(_QWORD **)packageRelativeApplicationIdLength + 24LL);
    v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)packageFamilyNameLength);
    if ( v9(v8, v10) >= 0 )
    {
      v11 = *(unsigned __int16 **)packageFamilyNameLength;
      if ( *(_QWORD *)packageFamilyNameLength )
      {
        *(_QWORD *)packageFamilyNameLength = 0LL;
        *a2 = v11;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)packageFamilyNameLength);
        v7 = 0;
        goto LABEL_9;
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)packageFamilyNameLength);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)packageRelativeApplicationIdLength);
LABEL_11:
    v7 = -2147467259;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xDAF,
    (int)"shell\\shell32\\uitasks.cpp",
    (const char *)(unsigned int)v6);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)packageRelativeApplicationIdLength);
LABEL_12:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&applicationUserModelId);
  return v7;
}
