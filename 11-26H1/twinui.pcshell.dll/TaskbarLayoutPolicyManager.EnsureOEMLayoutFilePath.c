/*
 * XREFs of ?EnsureOEMLayoutFilePath@TaskbarLayoutPolicyManager@@AEAAJXZ
 * Callers:
 *     ?GetOEMLayoutXML@TaskbarLayoutPolicyManager@@AEAAJPEAPEAUIXMLDOMDocument2@@@Z
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     __security_check_cookie
 */

__int64 __fastcall TaskbarLayoutPolicyManager::EnsureOEMLayoutFilePath(LPVOID *this, __int64 a2, __int64 a3, DWORD a4)
{
  int String; // ebx
  __int64 result; // rax
  __int64 v7; // rdx
  unsigned __int16 v8[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  String = SHRegGetStringEx(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             L"LayoutXMLPath",
             a4,
             v8,
             0x104u);
  result = 2147942402LL;
  if ( String != -2147024894 )
  {
    if ( String < 0 )
    {
      v7 = 582LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               this + 7,
               (__int64)v8,
               0xFFFFFFFFFFFFFFFFuLL);
    if ( String < 0 )
    {
      v7 = 584LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  return result;
}
