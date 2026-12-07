/*
 * XREFs of ?ShellHostExperienceReady@FullscreenCXHExperienceManagerBase@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall FullscreenCXHExperienceManagerBase::ShellHostExperienceReady(
        FullscreenCXHExperienceManagerBase *this,
        HWND a2)
{
  _QWORD *v2; // rcx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_QWORD *)((char *)this - 112);
  v2[41] = a2;
  v3 = (*(__int64 (__fastcall **)(_QWORD *))(*v2 + 64LL))(v2);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      150LL,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v3);
  }
  return 0LL;
}
