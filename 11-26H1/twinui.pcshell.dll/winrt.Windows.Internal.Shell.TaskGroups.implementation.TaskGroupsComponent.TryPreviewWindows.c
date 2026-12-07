/*
 * XREFs of ?TryPreviewWindows@TaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@QEAA_NU?$array_view@$$CBUWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@7@W4PreviewOption@34567@I@Z
 * Callers:
 *     ?TryPreviewWindows@?$produce@UTaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@UITaskGroupHost@34567@@impl@winrt@@UEAAHIPEAUstruct_Windows_Internal_ApplicationModel_WindowManagement_WindowId@23@HIPEA_N@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_one_at_back@PEAUHWND__@@@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@AEAAAEAPEAUHWND__@@$$QEAPEAU2@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
bool __fastcall winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent::TryPreviewWindows(
        LPARAM a1,
        unsigned int **a2,
        int a3,
        int a4)
{
  BOOL v5; // esi
  unsigned int *v6; // rbx
  __int64 v7; // rdi
  int v8; // eax
  int v9; // ebx
  bool v10; // bl
  __int64 v12; // [rsp+20h] [rbp-30h]
  __int128 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  LPARAM lParam; // [rsp+70h] [rbp+20h] BYREF

  lParam = a1;
  v5 = a3 == 0;
  v13 = 0LL;
  v14 = 0LL;
  v6 = *a2;
  v7 = (__int64)&(*a2)[*((unsigned int *)a2 + 2)];
  while ( v6 != (unsigned int *)v7 )
  {
    lParam = *v6;
    std::vector<HWND__ *>::_Emplace_one_at_back<HWND__ *>((__int64)&v13, &lParam);
    ++v6;
  }
  lParam = 0LL;
  EnumWindows((WNDENUMPROC)lambda_1ecc7178456967fe182458c6abef720a_::_lambda_invoker_cdecl_, (LPARAM)&lParam);
  LODWORD(v12) = a4;
  v8 = DwmpActivateLivePreviewEx(v5, v13, (__int64)(*((_QWORD *)&v13 + 1) - v13) >> 3, lParam, v12, 0LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      453LL,
      (__int64)"pcshell\\twinui\\taskgroups\\lib\\taskgroupscomponent.cpp",
      (const char *)(unsigned int)v8);
  }
  v10 = v9 >= 0;
  if ( (_QWORD)v13 )
  {
    std::_Deallocate<16>((void *)v13, (struct std::nothrow_t *)((v14 - v13) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  return v10;
}
