/*
 * XREFs of ?_ImmersiveShellQueryService@SearchAppExperienceManager@@AEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     ?_RegisterMessages@SearchAppExperienceManager@@AEAAJXZ
 * Callees:
 *     ?_GetImmersiveShell@SearchAppExperienceManager@@AEAAJPEAPEAUIServiceProvider@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SearchAppExperienceManager::_ImmersiveShellQueryService(
        SearchAppExperienceManager *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int ImmersiveShell; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IServiceProvider *v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  ImmersiveShell = SearchAppExperienceManager::_GetImmersiveShell(this, &v11);
  v7 = ImmersiveShell;
  if ( ImmersiveShell >= 0 )
  {
    ImmersiveShell = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, void **))v11->lpVtbl->QueryService)(
                       v11,
                       &IID_IImmersiveWindowMessageService,
                       &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
                       a4);
    v7 = ImmersiveShell;
    if ( ImmersiveShell >= 0 )
    {
      v7 = 0;
      goto LABEL_7;
    }
    v8 = 766LL;
  }
  else
  {
    v8 = 765LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappexperiencemanager.cpp",
    (const char *)(unsigned int)ImmersiveShell);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v7;
}
