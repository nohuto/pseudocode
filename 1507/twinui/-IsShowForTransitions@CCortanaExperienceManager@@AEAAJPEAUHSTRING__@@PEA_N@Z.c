/*
 * XREFs of ?IsShowForTransitions@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@PEA_N@Z @ 0x18001AABC
 * Callers:
 *     ?Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18001A930 (-Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::IsShowForTransitions(
        CCortanaExperienceManager *this,
        HSTRING a2,
        bool *a3)
{
  HRESULT v5; // eax
  unsigned __int32 v6; // edi
  const wchar_t *StringRawBuffer; // rax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CCortanaExperienceManager *length; // [rsp+30h] [rbp+8h] BYREF
  HSTRING newString; // [rsp+38h] [rbp+10h] BYREF

  length = this;
  *a3 = 0;
  if ( !a2 )
    return 0LL;
  newString = 0LL;
  WindowsDeleteString(0LL);
  newString = 0LL;
  v5 = WindowsDuplicateString(a2, &newString);
  v6 = v5;
  if ( v5 >= 0 )
  {
    LODWORD(length) = 0;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(newString, (UINT32 *)&length);
    if ( StringRawBuffer )
    {
      if ( wcsstr(StringRawBuffer, L"StartMode=AppTransition") )
        *a3 = 1;
    }
    WindowsDeleteString(newString);
    return 0LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x15D,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)v5,
    v9);
  WindowsDeleteString(newString);
  return v6;
}
