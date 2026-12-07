/*
 * XREFs of ?GetFirstViewTypeIfExists@TouchKeyboardExperienceManager2@@UEAAJIPEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@PEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFirstViewTypeIfExists@TextUIViewRegistry@KeyboardHosting@@QEAA_NIAEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager2::GetFirstViewTypeIfExists(
        RTL_SRWLOCK **this,
        int a2,
        enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *a3,
        char *a4)
{
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a3 )
  {
    v4 = 827LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  if ( !a4 )
  {
    v4 = 828LL;
    goto LABEL_3;
  }
  *(_DWORD *)a3 = 0;
  *a4 = KeyboardHosting::TextUIViewRegistry::GetFirstViewTypeIfExists(this[33], a2, a3);
  return 0LL;
}
