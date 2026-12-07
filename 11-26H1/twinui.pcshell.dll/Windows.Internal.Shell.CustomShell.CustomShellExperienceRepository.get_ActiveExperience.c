/*
 * XREFs of ?get_ActiveExperience@CustomShellExperienceRepository@CustomShell@Shell@Internal@Windows@@UEAAJPEAPEAUICustomShellExperience@2345@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::get_ActiveExperience(
        Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository *this,
        struct Windows::Internal::Shell::CustomShell::ICustomShellExperience **a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rbx
  __int64 v6; // r14
  const WCHAR *v7; // rax
  PVOID Reserved1; // rcx
  int v9; // edi
  int v10; // eax
  struct Windows::Internal::Shell::CustomShell::ICustomShellExperience *v11; // rcx
  int v12; // eax
  struct Windows::Internal::Shell::CustomShell::ICustomShellExperience *v13; // rcx
  __int64 result; // rax
  int v15; // [rsp+20h] [rbp-48h] BYREF
  struct Windows::Internal::Shell::CustomShell::ICustomShellExperience *v16; // [rsp+28h] [rbp-40h] BYREF
  WCHAR *v17; // [rsp+30h] [rbp-38h] BYREF
  HSTRING_HEADER v18; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a2 = 0LL;
  v6 = *((_QWORD *)&Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::c_knownExperienceIds + 1);
  v5 = Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::c_knownExperienceIds;
  try
  {
    while ( 1 )
    {
      if ( v5 == v6 )
      {
        return 0LL;
      }
      v16 = 0LL;
      v7 = (const WCHAR *)v5;
      if ( *(_QWORD *)(v5 + 24) > 7uLL )
      {
        v7 = *(const WCHAR **)v5;
      }
      v17 = (WCHAR *)v7;
      Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const WCHAR **)&v17)[1].Reserved.Reserved1;
      v16 = 0LL;
      v17 = 0LL;
      v9 = RoActivateInstance((__int64)Reserved1, (__int64)&v17);
      if ( v9 < 0 )
      {
        goto LABEL_9;
      }
      v10 = memcmp_0(&GUID_6ff11408_7eca_429b_8440_22c10384b01d, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, 0x10uLL);
      v11 = (struct Windows::Internal::Shell::CustomShell::ICustomShellExperience *)v17;
      if ( v10 )
      {
        break;
      }
      v16 = (struct Windows::Internal::Shell::CustomShell::ICustomShellExperience *)v17;
LABEL_10:
      if ( v9 != -2147221164 )
      {
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            63LL,
            (__int64)"pcshell\\twinui\\customshellexperiencerepository\\lib\\customshellexperiencerepository.cpp",
            (const char *)(unsigned int)v9,
            v15);
        }
        LOBYTE(v15) = 0;
        v12 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::CustomShell::ICustomShellExperience *, int *))(*(_QWORD *)v11 + 56LL))(
                v11,
                &v15);
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            66LL,
            (__int64)"pcshell\\twinui\\customshellexperiencerepository\\lib\\customshellexperiencerepository.cpp",
            (const char *)(unsigned int)v12,
            v15);
        }
        if ( (_BYTE)v15 )
        {
          v13 = v16;
          if ( v16 )
          {
            *a2 = v16;
            (*(void (__fastcall **)(struct Windows::Internal::Shell::CustomShell::ICustomShellExperience *))(*(_QWORD *)v13 + 8LL))(v13);
          }
          else
          {
            *a2 = 0LL;
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
          return 0LL;
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
      v5 += 32LL;
    }
    v9 = (**(__int64 (__fastcall ***)(const WCHAR *, GUID *, struct Windows::Internal::Shell::CustomShell::ICustomShellExperience **))v17)(
           v17,
           &GUID_6ff11408_7eca_429b_8440_22c10384b01d,
           &v16);
    (*(void (__fastcall **)(WCHAR *))(*(_QWORD *)v17 + 16LL))(v17);
LABEL_9:
    v11 = v16;
    goto LABEL_10;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4D,
                           (__int64)"pcshell\\twinui\\customshellexperiencerepository\\lib\\customshellexperiencerepository.cpp",
                           a4);
  }
  return result;
}
