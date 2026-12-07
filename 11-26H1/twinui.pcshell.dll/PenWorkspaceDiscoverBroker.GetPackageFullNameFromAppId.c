/*
 * XREFs of ?GetPackageFullNameFromAppId@PenWorkspaceDiscoverBroker@@UEAAJPEBGPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall PenWorkspaceDiscoverBroker::GetPackageFullNameFromAppId(
        PenWorkspaceDiscoverBroker *this,
        CallerIdentity *a2,
        unsigned __int16 **a3)
{
  int IsShellExperience; // ebx
  unsigned __int16 **v6; // r8
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  IsShellExperience = CallerIdentity::EnsureCallingProcessIsShellExperience(this, (__int64)a2, (bool *)a3);
  if ( IsShellExperience < 0 )
  {
    v7 = 160LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
      (const char *)(unsigned int)IsShellExperience);
    return (unsigned int)IsShellExperience;
  }
  IsShellExperience = CallerIdentity::GetPackageFullNameFromAppId(a2, (unsigned __int16 *)a3, v6);
  if ( IsShellExperience < 0 )
  {
    v7 = 161LL;
    goto LABEL_3;
  }
  return 0LL;
}
