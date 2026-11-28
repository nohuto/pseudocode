/*
 * XREFs of ?SetDefaultApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@PEAUHSTRING__@@@Z @ 0x18036F7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetAppIdAsDefaultForKind@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z @ 0x1802A1AC0 (-SetAppIdAsDefaultForKind@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z.c)
 *     TestHook_EnsureApplicationDefaultsCapability @ 0x18036F870 (TestHook_EnsureApplicationDefaultsCapability.c)
 */

__int64 __fastcall ApplicationDefaultCategoriesImpl::SetDefaultApplication(__int64 a1, int a2, HSTRING a3)
{
  int v5; // eax
  unsigned int v6; // edi
  const unsigned __int16 *v8; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  ApplicationDefaultCategoriesImpl *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = TestHook_EnsureApplicationDefaultsCapability();
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
        v8 = L"video";
      else
        v8 = &pszStart;
    }
    else
    {
      v8 = L"music";
    }
    StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
    v11 = ApplicationDefaultCategoriesImpl::SetAppIdAsDefaultForKind(v10, StringRawBuffer, v8);
    v12 = v11;
    if ( v11 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B,
        (int)"shell\\shell32\\applicationdefaultcategories.cpp",
        (const char *)(unsigned int)v11);
      return v12;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32,
      (int)"shell\\shell32\\applicationdefaultcategories.cpp",
      (const char *)(unsigned int)v5);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A,
      (int)"shell\\shell32\\applicationdefaultcategories.cpp",
      (const char *)v6);
    return v6;
  }
}
