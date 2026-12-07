/*
 * XREFs of ?SetDefaultApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@PEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAppIdAsDefaultForKind@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z
 *     TestHook_EnsureApplicationDefaultsCapability
 */

__int64 __fastcall ApplicationDefaultCategoriesImpl::SetDefaultApplication(CallerIdentity *a1, __int64 a2, bool *a3)
{
  int v4; // ebx
  int v5; // eax
  unsigned int v6; // edi
  const unsigned __int16 *v8; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  ApplicationDefaultCategoriesImpl *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2;
  v5 = TestHook_EnsureApplicationDefaultsCapability(a1, a2, a3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        v8 = L"video";
      }
      else
      {
        v8 = &pszStart;
      }
    }
    else
    {
      v8 = L"music";
    }
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a3, 0LL);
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
        43LL,
        (__int64)"shell\\shell32\\applicationdefaultcategories.cpp",
        (const char *)(unsigned int)v11);
      return v12;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      50LL,
      (__int64)"shell\\shell32\\applicationdefaultcategories.cpp",
      (const char *)(unsigned int)v5);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      42LL,
      (__int64)"shell\\shell32\\applicationdefaultcategories.cpp",
      (const char *)v6);
    return v6;
  }
}
