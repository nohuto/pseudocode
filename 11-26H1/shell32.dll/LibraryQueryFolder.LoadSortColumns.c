/*
 * XREFs of ?LoadSortColumns@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAIPEAPEAUSORTCOLUMN@@@Z
 * Callers:
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 * Callees:
 *     ??$SHCoDupArray@USORTCOLUMN@@@@YAJPEBUSORTCOLUMN@@_KPEAPEAU0@@Z
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?GetSortColumnsFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@PEAUSORTCOLUMN@@IPEAI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LibraryQueryFolder::LoadSortColumns(
        LibraryQueryFolder *this,
        struct IPropertyBag *a2,
        unsigned int *a3,
        struct SORTCOLUMN **a4)
{
  int SortColumnsFromPropertyDescriptionList; // ebx
  __int64 v7; // r8
  __int64 v9; // rdx
  LPCWSTR *v10; // [rsp+20h] [rbp-59h] BYREF
  PWSTR value; // [rsp+28h] [rbp-51h] BYREF
  char v12; // [rsp+30h] [rbp-49h]
  void *ppv; // [rsp+38h] [rbp-41h] BYREF
  LPCWSTR pszPropList[2]; // [rsp+40h] [rbp-39h] BYREF
  SORTCOLUMN Source; // [rsp+50h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  pszPropList[0] = 0LL;
  v10 = pszPropList;
  value = 0LL;
  v12 = 1;
  SortColumnsFromPropertyDescriptionList = PSPropertyBag_ReadStrAlloc(a2, L"SortColumns", &value);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((void ***)&v10);
  if ( SortColumnsFromPropertyDescriptionList < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      458LL,
      (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)SortColumnsFromPropertyDescriptionList);
LABEL_8:
    if ( pszPropList[0] )
    {
      CoTaskMemFree((LPVOID)pszPropList[0]);
    }
    return (unsigned int)SortColumnsFromPropertyDescriptionList;
  }
  ppv = 0LL;
  SortColumnsFromPropertyDescriptionList = PSGetPropertyDescriptionListFromString(
                                             pszPropList[0],
                                             &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                                             &ppv);
  if ( SortColumnsFromPropertyDescriptionList < 0 )
  {
    v9 = 461LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)SortColumnsFromPropertyDescriptionList);
LABEL_6:
    if ( ppv )
    {
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&ppv);
    }
    goto LABEL_8;
  }
  SortColumnsFromPropertyDescriptionList = GetSortColumnsFromPropertyDescriptionList(
                                             (struct IPropertyDescriptionList *)ppv,
                                             &Source,
                                             v7,
                                             a3);
  if ( SortColumnsFromPropertyDescriptionList < 0 )
  {
    v9 = 464LL;
    goto LABEL_13;
  }
  if ( a3 )
  {
    SortColumnsFromPropertyDescriptionList = SHCoDupArray<SORTCOLUMN>(&Source, *a3, (void **)a4);
    goto LABEL_6;
  }
  if ( ppv )
  {
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&ppv);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)pszPropList);
  return 2147942487LL;
}
