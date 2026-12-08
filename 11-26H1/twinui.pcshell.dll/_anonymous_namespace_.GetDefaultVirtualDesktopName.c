/*
 * XREFs of _anonymous_namespace_::GetDefaultVirtualDesktopName
 * Callers:
 *     ?get_DefaultName@VirtualDesktop@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
HSTRING *__fastcall anonymous_namespace_::GetDefaultVirtualDesktopName(HSTRING *a1, __int64 a2)
{
  int v3; // eax
  HSTRING *v4; // rax
  WCHAR *v5; // rbx
  __int64 v6; // rdx
  HRESULT String; // eax
  PCNZWCH sourceString; // [rsp+28h] [rbp-20h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  sourceString = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
         (wchar_t **)&sourceString,
         (HMODULE)&_ImageBase,
         0x3E9u,
         a2 + 1);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      172LL,
      (__int64)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktop.cpp",
      (const char *)(unsigned int)v3,
      0);
  }
  *a1 = 0LL;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put(a1);
  v5 = (WCHAR *)sourceString;
  v6 = v10;
  if ( v10 == -1 )
  {
    if ( sourceString )
    {
      do
      {
        ++v6;
      }
      while ( sourceString[v6] );
    }
    else
    {
      v6 = 0LL;
    }
    v10 = v6;
  }
  String = WindowsCreateString(sourceString, v6, v4);
  if ( String < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      175LL,
      (__int64)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktop.cpp",
      (const char *)(unsigned int)String,
      1);
  }
  if ( v5 )
  {
    CoTaskMemFree(v5);
  }
  return a1;
}
