/*
 * XREFs of ?InitializeOnceSited@CStartExperienceManager@@UEAAJXZ @ 0x1800B3240
 * Callers:
 *     ?InitializeStartExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z @ 0x1800B42C0 (-InitializeStartExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experien.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CStartExperienceManager::InitializeOnceSited(PVOID *this)
{
  PVOID *v1; // rdi
  NTSTATUS v2; // eax
  unsigned int v3; // ebx
  NTSTATUS v4; // eax
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  ULONG ChangeStamp; // [rsp+50h] [rbp+8h] BYREF

  v1 = this - 4;
  v2 = RtlSubscribeWnfStateChangeNotification(
         this + 66,
         WNF_TMCN_ISTABLETMODE,
         0,
         (PWNF_USER_CALLBACK)CStartExperienceManager::ShellModeWNFCallback,
         this - 4,
         0LL,
         0,
         1u);
  v3 = v2 | 0x10000000;
  if ( v2 < 0 )
  {
    v6 = 248LL;
  }
  else
  {
    v4 = RtlQueryWnfStateData(
           &ChangeStamp,
           WNF_TMCN_ISTABLETMODE,
           (PWNF_USER_CALLBACK)CStartExperienceManager::ShellModeWNFCallback,
           v1,
           0LL);
    v3 = v4 | 0x10000000;
    if ( v4 >= 0 )
      return 0LL;
    v6 = 249LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
    (const char *)v3);
  return v3;
}
