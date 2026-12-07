/*
 * XREFs of ?GetDesktopApplicationId@TaskbarLayoutItem@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetDesktopApplicationId@TaskbarLayoutItem@@W7EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TaskbarLayoutItem::GetDesktopApplicationId(TaskbarLayoutItem *this, HSTRING *a2)
{
  _QWORD *v2; // rcx
  __int64 v4; // rcx
  HSTRING *v5; // r9
  HRESULT String; // eax
  unsigned __int32 v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 96);
  *a2 = 0LL;
  if ( !*v2 )
  {
    return 2147647529LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(v2);
  String = WindowsCreateString(*(PCNZWCH *)v4, *(_DWORD *)(v4 + 8), v5);
  v7 = String;
  if ( String >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    85LL,
    (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutitem.cpp",
    (const char *)(unsigned int)String);
  return v7;
}
