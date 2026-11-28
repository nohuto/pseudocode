/*
 * XREFs of ?Close@CHostExperienceManager@@UEAAJXZ @ 0x180108490
 * Callers:
 *     ?UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801081C0 (-UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CHostExperienceManager::Close(CHostExperienceManager *this, volatile int *a2)
{
  __int64 *v2; // r14
  __int64 v4; // rdi
  unsigned int v5; // ebp
  int v6; // eax
  unsigned int v7; // ebp
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 272);
  v4 = *((_QWORD *)this + 34);
  if ( v4 )
  {
    v5 = *((_DWORD *)this + 67);
    if ( v5 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v4 + 32LL))(*((_QWORD *)this + 34), v5);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x66,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
          (const char *)(unsigned int)v6);
      *((_DWORD *)this + 67) = 0;
    }
    v7 = *((_DWORD *)this + 15);
    if ( v7 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v2 + 32LL))(*v2, v7);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6C,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
          (const char *)(unsigned int)v8);
      *((_DWORD *)this + 15) = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v2);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 30, a2);
  return 0LL;
}
