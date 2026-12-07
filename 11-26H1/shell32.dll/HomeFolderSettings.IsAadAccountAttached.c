/*
 * XREFs of ?IsAadAccountAttached@HomeFolderSettings@@SA_NXZ
 * Callers:
 *     ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z
 *     ?ShouldShowRecommendations@HomeFolderSettings@@SA_NXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61012336@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ed5e4b0c56d706c3f47b86368ed9e3ec_____lambda_ed5e4b0c56d706c3f47b86368ed9e3ec___
 */

// Hidden C++ exception states: #wind=1
bool HomeFolderSettings::IsAadAccountAttached(void)
{
  bool BoolValueFromHKCUHKLM; // si
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 *v3; // rax
  volatile int *v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // rcx
  DWORD CurrentThreadId; // eax
  int v8; // edi
  __int64 v9; // rdx
  __int64 *v10; // rax
  volatile int *v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rcx
  DWORD v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v17; // [rsp+40h] [rbp+8h] BYREF
  __int64 v18; // [rsp+48h] [rbp+10h] BYREF

  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                            L"AadAccountAttached",
                            0);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61012336>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61012336>::GetImpl'::`2'::impl) )
  {
    if ( (unsigned int)IsProcessAnExplorer(v2, v1) )
    {
      v17 = BoolValueFromHKCUHKLM;
      v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ed5e4b0c56d706c3f47b86368ed9e3ec_____lambda_ed5e4b0c56d706c3f47b86368ed9e3ec___(
             &v18,
             &v17);
      v5 = *v3;
      *v3 = 0LL;
      v6 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
          v6,
          v4);
      }
      CurrentThreadId = GetCurrentThreadId();
      v8 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, v5, 0LL);
      if ( v5 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      if ( v8 < 0 )
      {
        v9 = 499LL;
LABEL_15:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v9,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
          (const char *)(unsigned int)v8);
      }
    }
  }
  else
  {
    v17 = BoolValueFromHKCUHKLM;
    v10 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ed5e4b0c56d706c3f47b86368ed9e3ec_____lambda_ed5e4b0c56d706c3f47b86368ed9e3ec___(
            &v18,
            &v17);
    v12 = *v10;
    *v10 = 0LL;
    v13 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
        v13,
        v11);
    }
    v14 = GetCurrentThreadId();
    v8 = SHTaskPoolQueueTask(0LL, 0LL, v14, 0LL, v12, 0LL);
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( v8 < 0 )
    {
      v9 = 509LL;
      goto LABEL_15;
    }
  }
  return BoolValueFromHKCUHKLM;
}
