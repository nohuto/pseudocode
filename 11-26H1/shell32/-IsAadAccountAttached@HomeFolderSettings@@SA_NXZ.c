/*
 * XREFs of ?IsAadAccountAttached@HomeFolderSettings@@SA_NXZ @ 0x18027E124
 * Callers:
 *     ?ShouldShowRecommendations@HomeFolderSettings@@SA_NXZ @ 0x180217A50 (-ShouldShowRecommendations@HomeFolderSettings@@SA_NXZ.c)
 *     ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1804E5CC0 (-AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049B20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ed5e4b0c56d706c3f47b86368ed9e3ec_____lambda_ed5e4b0c56d706c3f47b86368ed9e3ec___ @ 0x1805ACDC0 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ed5e4b0c56d70.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61012336@@@details@wil@@QEAA_NXZ @ 0x1805B6CF4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61012336@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
bool HomeFolderSettings::IsAadAccountAttached(void)
{
  bool BoolValueFromHKCUHKLM; // si
  __int64 v1; // rcx
  __int64 *v2; // rax
  volatile int *v3; // rdx
  __int64 v4; // rbx
  __int64 v5; // rcx
  DWORD CurrentThreadId; // eax
  int v7; // edi
  __int64 v8; // rdx
  __int64 *v9; // rax
  volatile int *v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rcx
  DWORD v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v16; // [rsp+40h] [rbp+8h] BYREF
  __int64 v17; // [rsp+48h] [rbp+10h] BYREF

  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                            L"AadAccountAttached",
                            0);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61012336>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61012336>::GetImpl'::`2'::impl) )
  {
    if ( (unsigned int)IsProcessAnExplorer(v1) )
    {
      v16 = BoolValueFromHKCUHKLM;
      v2 = (__int64 *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ed5e4b0c56d706c3f47b86368ed9e3ec_____lambda_ed5e4b0c56d706c3f47b86368ed9e3ec___(
                        &v17,
                        &v16);
      v4 = *v2;
      *v2 = 0LL;
      v5 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
          v5,
          v3);
      }
      CurrentThreadId = GetCurrentThreadId();
      v7 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, v4, 0LL);
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      if ( v7 < 0 )
      {
        v8 = 499LL;
LABEL_15:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v8,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
          (const char *)(unsigned int)v7);
      }
    }
  }
  else
  {
    v16 = BoolValueFromHKCUHKLM;
    v9 = (__int64 *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ed5e4b0c56d706c3f47b86368ed9e3ec_____lambda_ed5e4b0c56d706c3f47b86368ed9e3ec___(
                      &v17,
                      &v16);
    v11 = *v9;
    *v9 = 0LL;
    v12 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
        v12,
        v10);
    }
    v13 = GetCurrentThreadId();
    v7 = SHTaskPoolQueueTask(0LL, 0LL, v13, 0LL, v11, 0LL);
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    if ( v7 < 0 )
    {
      v8 = 509LL;
      goto LABEL_15;
    }
  }
  return BoolValueFromHKCUHKLM;
}
