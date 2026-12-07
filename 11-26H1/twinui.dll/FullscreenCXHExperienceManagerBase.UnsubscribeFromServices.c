/*
 * XREFs of ?UnsubscribeFromServices@FullscreenCXHExperienceManagerBase@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AEAAJPEAPEAUIImmersiveLayout@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullscreenCXHExperienceManagerBase::UnsubscribeFromServices(
        FullscreenCXHExperienceManagerBase *this,
        struct IServiceProvider *a2)
{
  FullscreenCXHExperienceManagerBase *v4; // rsi
  __int64 v5; // rcx
  int LayoutManager; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IImmersiveLayout *v12; // [rsp+30h] [rbp+8h] BYREF

  v4 = (FullscreenCXHExperienceManagerBase *)((char *)this - 40);
  v5 = *((_QWORD *)this + 24);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 56LL))(v5, *((_QWORD *)this + 25));
  }
  if ( *((_DWORD *)this + 54) )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    LayoutManager = FullscreenCXHExperienceManagerBase::_GetLayoutManager(v4, &v12);
    v7 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v8 = 69LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)LayoutManager);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
      return v7;
    }
    LayoutManager = (*(__int64 (__fastcall **)(struct IImmersiveLayout *, _QWORD))(*(_QWORD *)v12 + 48LL))(
                      v12,
                      *((unsigned int *)this + 54));
    v7 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v8 = 70LL;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  }
  v10 = (*(__int64 (__fastcall **)(FullscreenCXHExperienceManagerBase *, struct IServiceProvider *))(*(_QWORD *)v4 + 88LL))(
          v4,
          a2);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      73LL,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v10);
    return v7;
  }
  return 0LL;
}
