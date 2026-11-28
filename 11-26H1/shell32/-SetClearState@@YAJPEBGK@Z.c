/*
 * XREFs of ?SetClearState@@YAJPEBGK@Z @ 0x1805C5010
 * Callers:
 *     _lambda_2777adb436d656e76c35ebd3d17092e2_::operator() @ 0x1805C2B60 (_lambda_2777adb436d656e76c35ebd3d17092e2_--operator().c)
 *     TryToSetClearStateAndToast @ 0x1805C7B68 (TryToSetClearStateAndToast.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800694B0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180134AD8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x18054982C (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805C5BF0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NW4R.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetClearState(const unsigned __int16 *a1, int a2)
{
  int v3; // eax
  signed int v4; // ebx
  HKEY *phkResult; // rax
  LSTATUS Key; // eax
  __int64 v7; // rdx
  LSTATUS v8; // eax
  LSTATUS v9; // eax
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  BYTE Data[8]; // [rsp+58h] [rbp-A8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR SubKey[264]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *(_DWORD *)Data = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl);
  memset_0(SubKey, 0, 0x208uLL);
  v3 = StringCchPrintfW(
         SubKey,
         0x104uLL,
         L"%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ClearState",
         a1);
  v4 = v3;
  if ( v3 >= 0 )
  {
    hKey = 0LL;
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    Key = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 2u, 0LL, phkResult, 0LL);
    v4 = Key;
    if ( Key > 0 )
      v4 = (unsigned __int16)Key | 0x80070000;
    if ( v4 >= 0 )
    {
      v8 = RegSetValueExW(hKey, a1, 0, 4u, Data, 4u);
      v4 = v8;
      if ( v8 > 0 )
        v4 = (unsigned __int16)v8 | 0x80070000;
      if ( v4 >= 0 )
      {
        SystemTimeAsFileTime = 0LL;
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v9 = RegSetValueExW(hKey, L"LastClearTime", 0, 3u, (const BYTE *)&SystemTimeAsFileTime, 8u);
        v4 = v9;
        if ( v9 > 0 )
          v4 = (unsigned __int16)v9 | 0x80070000;
        if ( v4 >= 0 )
        {
          LogAppDefaultInfo(L"Clear state set for %s", a1);
          v4 = 0;
          goto LABEL_17;
        }
        v7 = 1977LL;
      }
      else
      {
        v7 = 1973LL;
      }
    }
    else
    {
      v7 = 1971LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecoreuap\\shell\\windows.storage\\inc\\UserChoiceHelpers.h",
      (const char *)(unsigned int)v4);
LABEL_17:
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return (unsigned int)v4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7AF,
    (int)"onecoreuap\\shell\\windows.storage\\inc\\UserChoiceHelpers.h",
    (const char *)(unsigned int)v3);
  return (unsigned int)v4;
}
