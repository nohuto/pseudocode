/*
 * XREFs of ?OnEventQueued@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CJumpViewExperienceManager::OnEventQueued(
        CJumpViewExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  HSTRING_HEADER *v7; // rax
  HSTRING v8; // r8
  int v9; // ebx
  __int64 v10; // rdx
  HSTRING_HEADER *v12; // rax
  HSTRING v13; // r8
  HSTRING_HEADER *v14; // rax
  HSTRING v15; // r8
  HSTRING_HEADER v16; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v16,
         (const WCHAR **)&JumpViewExperienceEvents::DismissForLaunch);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, (HSTRING)v7[1].Reserved.Reserved1, v8) )
  {
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v16,
            (const WCHAR **)&JumpViewExperienceEvents::DismissToCaller);
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a3,
                         (HSTRING)v12[1].Reserved.Reserved1,
                         v13) )
    {
      v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v16,
              (const WCHAR **)&JumpViewExperienceEvents::Focus);
      if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                            a3,
                            (HSTRING)v14[1].Reserved.Reserved1,
                            v15) )
      {
        if ( *((_QWORD *)a2 + 3) )
        {
          if ( *((_DWORD *)a2 + 10) == 2 )
          {
            v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 10) + 80LL))(*((_QWORD *)a2 + 10));
            if ( v9 < 0 )
            {
              v10 = 904LL;
              goto LABEL_4;
            }
          }
        }
      }
    }
    else
    {
      v9 = CJumpViewExperienceManager::DismissImpl((CJumpViewExperienceManager *)((char *)this - 64), 1);
      if ( v9 < 0 )
      {
        v10 = 900LL;
        goto LABEL_4;
      }
    }
  }
  else
  {
    v9 = CJumpViewExperienceManager::DismissImpl((CJumpViewExperienceManager *)((char *)this - 64), 0);
    if ( v9 < 0 )
    {
      v10 = 895LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
  }
  return 0LL;
}
