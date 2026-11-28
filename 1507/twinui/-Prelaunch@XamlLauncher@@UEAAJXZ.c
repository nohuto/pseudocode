/*
 * XREFs of ?Prelaunch@XamlLauncher@@UEAAJXZ @ 0x1800B49F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetExistingEvent@@YAXPEBG@Z @ 0x180063918 (-SetExistingEvent@@YAXPEBG@Z.c)
 *     ?Prelaunch@CStartExperienceManager@@UEAAJE@Z @ 0x18006A250 (-Prelaunch@CStartExperienceManager@@UEAAJE@Z.c)
 *     ?Prelaunch@CCortanaExperienceManager@@UEAAJE@Z @ 0x1800B5E40 (-Prelaunch@CCortanaExperienceManager@@UEAAJE@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall XamlLauncher::Prelaunch(XamlLauncher *this, __int64 a2)
{
  __int64 (__fastcall *v3)(CStartExperienceManager *, char); // rdi
  int v4; // eax
  __int64 v5; // rdx
  __int64 (__fastcall *v6)(CCortanaExperienceManager *__hidden, unsigned __int8); // rdi
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(__int64 (__fastcall **)(CStartExperienceManager *, char))(**((_QWORD **)this + 8) + 56LL);
  if ( v3 == CStartExperienceManager::Prelaunch )
  {
    v4 = CStartExperienceManager::Prelaunch(*((CStartExperienceManager **)this + 8), 1);
  }
  else
  {
    LOBYTE(a2) = 1;
    v4 = v3(*((CStartExperienceManager **)this + 8), a2);
  }
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x117,
      (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v4);
    SetExistingEvent(L"ShellStartReadyEvent");
  }
  v6 = *(__int64 (__fastcall **)(CCortanaExperienceManager *__hidden, unsigned __int8))(**((_QWORD **)this + 9) + 48LL);
  if ( v6 == CCortanaExperienceManager::Prelaunch )
  {
    v7 = CCortanaExperienceManager::Prelaunch(*((CCortanaExperienceManager **)this + 9), 1u);
  }
  else
  {
    LOBYTE(v5) = 1;
    v7 = v6(*((CCortanaExperienceManager **)this + 9), v5);
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x11D,
      (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v7);
    SetExistingEvent(L"ShellSearchReadyEvent");
  }
  return 0LL;
}
