/*
 * XREFs of ?GetPropertyValue@RunDlgEditAccessible@@UEAAJHPEAUtagVARIANT@@@Z @ 0x1803128F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18014967C (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1802427A0 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CreateListViewProxy@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18031004C (-CreateListViewProxy@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z.c)
 *     ?CreateSafeArrayAndPutElement@AccessibilityHelpers@@YAJPEAUIRawElementProviderSimple@@PEAUtagVARIANT@@@Z @ 0x18031010C (-CreateSafeArrayAndPutElement@AccessibilityHelpers@@YAJPEAUIRawElementProviderSimple@@PEAUtagVAR.c)
 *     ?get_accName@CAccessibleWrapperBase@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x18053DFD0 (-get_accName@CAccessibleWrapperBase@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall RunDlgEditAccessible::GetPropertyValue(HWND *this, int a2, struct IRawElementProviderSimple *a3)
{
  AccessibilityHelpers *v4; // rbx
  struct IRawElementProviderSimple **v5; // r8
  int ListViewProxy; // eax
  struct tagVARIANT *v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int accName; // eax
  __int64 v12; // rdx
  struct tagVARIANT v13; // [rsp+20h] [rbp-30h] BYREF
  struct HWND__ v14[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  *(_OWORD *)&a3->lpVtbl = 0LL;
  a3[2].lpVtbl = 0LL;
  if ( a2 == 30104 )
  {
    v4 = (AccessibilityHelpers *)SendMessageW(this[1], 0x464u, 0LL, 0LL);
    if ( (int)SendMessageW((HWND)v4, 0x1004u, 0LL, 0LL) > 0 )
    {
      *(_QWORD *)&v14[0].unused = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14[0].unused);
      ListViewProxy = AccessibilityHelpers::CreateListViewProxy(v4, v14, v5);
      v8 = ListViewProxy;
      if ( ListViewProxy < 0 )
      {
        v9 = 496LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (int)"shell\\shell32\\rundlg.cpp",
          (const char *)(unsigned int)ListViewProxy);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14[0].unused);
        return v8;
      }
      ListViewProxy = AccessibilityHelpers::CreateSafeArrayAndPutElement(
                        *(AccessibilityHelpers **)&v14[0].unused,
                        a3,
                        v7);
      v8 = ListViewProxy;
      if ( ListViewProxy < 0 )
      {
        v9 = 497LL;
        goto LABEL_7;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14[0].unused);
    }
    return 0LL;
  }
  if ( a2 == 30005 )
  {
    *(_QWORD *)&v14[0].unused = 0LL;
    v13.vt = 3;
    v13.lVal = 0;
    accName = CAccessibleWrapperBase::get_accName((CAccessibleWrapperBase *)(this - 9), &v13, (unsigned __int16 **)v14);
    v8 = accName;
    if ( accName >= 0 )
    {
      accName = InitVariantFromString(*(const unsigned __int16 **)&v14[0].unused, (struct tagVARIANT *)a3);
      v8 = accName;
      if ( accName >= 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)v14);
        return 0LL;
      }
      v12 = 505LL;
    }
    else
    {
      v12 = 504LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\shell32\\rundlg.cpp",
      (const char *)(unsigned int)accName);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)v14);
    return v8;
  }
  return 2147500033LL;
}
