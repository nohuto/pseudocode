/*
 * XREFs of ?TileDataLayerCrashed@CStartExperienceManager@@UEAAJXZ @ 0x180253960
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180071C24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStartExperienceManager::TileDataLayerCrashed(
        CStartExperienceManager *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2)
{
  ExperienceManagerUtils *v2; // rcx
  unsigned int LastErrorPreRelease; // ebx
  HWND v5; // rax
  const char *v6; // r9
  char *v7; // rax
  const char *v8; // r9
  char *v9; // rdi
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD dwProcessId; // [rsp+40h] [rbp+8h] BYREF
  char *v13; // [rsp+48h] [rbp+10h]

  v2 = (ExperienceManagerUtils *)*((_QWORD *)this + 35);
  LastErrorPreRelease = 0;
  if ( !v2 )
    return 2147947423LL;
  v5 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(v2, a2);
  if ( !GetWindowThreadProcessId(v5, &dwProcessId) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x11E,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
             v6);
  v7 = (char *)OpenProcess(1u, 0, dwProcessId);
  v9 = v7;
  v13 = v7;
  if ( !v7 )
  {
    v10 = 288LL;
LABEL_9:
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)v10,
                            (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
                            v8);
    goto LABEL_10;
  }
  if ( !TerminateProcess(v7, 1u) )
  {
    v10 = 289LL;
    goto LABEL_9;
  }
LABEL_10:
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v9);
  return LastErrorPreRelease;
}
