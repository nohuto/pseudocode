/*
 * XREFs of ?TryLaunchCustomShell@CustomShellManager@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UICustomShellExperienceRepository@CustomShell@Shell@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UICustomShellExperienceRepository@CustomShell@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?IsCurrentProcessCustomShellHost@CustomShellManager@@AEAA_NXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CustomShellManager::TryLaunchCustomShell(CustomShellManager *this, int *a2)
{
  const char *v3; // r9
  __int64 result; // rax
  __int64 v5; // rax
  int v6; // eax
  void *v7; // rcx
  NTSTATUS v8; // eax
  int v9; // eax
  int ExplicitScope; // [rsp+20h] [rbp-18h]
  int ExplicitScopea; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v13; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v14; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0;
  try
  {
    if ( CustomShellManager::IsCurrentProcessCustomShellHost(this) )
    {
      wil::ActivateInstance<Windows::Internal::Shell::CustomShell::ICustomShellExperienceRepository>(&v14);
      v13 = 0LL;
      v5 = *v14;
      v13 = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64 *, void **))(v5 + 48))(v14, &v13);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          71LL,
          (__int64)"pcshell\\twinui\\customshellmanager\\lib\\customshellmanager.cpp",
          (const char *)(unsigned int)v6,
          ExplicitScope);
      }
      v7 = v13;
      if ( v13 )
      {
        *a2 = 1;
        v9 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v7 + 48LL))(v7);
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            80LL,
            (__int64)"pcshell\\twinui\\customshellmanager\\lib\\customshellmanager.cpp",
            (const char *)(unsigned int)v9,
            ExplicitScope);
        }
      }
      else
      {
        v8 = RtlPublishWnfStateData(WNF_CSH_LAUNCH_EXPLORER_REQUESTED, 0LL, 0LL, 0, 0LL) | 0x10000000;
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            75LL,
            (__int64)"pcshell\\twinui\\customshellmanager\\lib\\customshellmanager.cpp",
            (const char *)(unsigned int)v8,
            ExplicitScopea);
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
      result = 0LL;
    }
    else
    {
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x53,
                           (__int64)"pcshell\\twinui\\customshellmanager\\lib\\customshellmanager.cpp",
                           v3);
  }
  return result;
}
