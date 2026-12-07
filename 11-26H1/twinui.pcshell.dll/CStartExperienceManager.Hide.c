/*
 * XREFs of ?Hide@CStartExperienceManager@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetMonitorInformation@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_NPEAPEAUHMONITOR__@@@Z
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z
 *     ?InternalAddRef@?$ComPtr@VCStartExperienceManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIStartExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@9@UIDWMStoryboardListener@@UIInputHostLayoutChanges@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_2e89607bcf41a80e0bb653475c012b5a___
 */

__int64 __fastcall CStartExperienceManager::Hide(CStartExperienceManager *this, struct CSingleViewShellExperience *a2)
{
  int v2; // r15d
  char v3; // si
  int v4; // r14d
  unsigned int v6; // edi
  CStartExperienceManager *v7; // rcx
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  int v11; // edi
  __int64 v12; // rdx
  volatile signed __int64 *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  void *v17; // r8
  int v18; // edi
  bool v19; // [rsp+30h] [rbp-50h] BYREF
  volatile signed __int64 *v20; // [rsp+38h] [rbp-48h] BYREF
  struct tagRECT v21; // [rsp+40h] [rbp-40h] BYREF
  int v22; // [rsp+50h] [rbp-30h]
  int v23; // [rsp+54h] [rbp-2Ch]
  _WORD Buffer[4]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v25; // [rsp+60h] [rbp-20h]
  __int64 v26; // [rsp+68h] [rbp-18h]
  __int64 v27; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v2 = 3;
  v3 = 0;
  LODWORD(v20) = 3;
  v4 = (int)a2;
  v6 = 1;
  if ( (_DWORD)a2 )
  {
    v7 = (CStartExperienceManager *)((char *)this - 40);
    if ( !*((_BYTE *)v7 + 768) )
    {
      v19 = 0;
      v21 = 0LL;
      CStartExperienceManager::GetMonitorInformation(v7, a2, &v21, (enum EDGEUI_TRAYSTUCKPLACE *)&v20, &v19, 0LL);
      v2 = (int)v20;
      Buffer[0] = 1;
      Buffer[1] = v4;
      Buffer[2] = (_WORD)v20;
      Buffer[3] = 0;
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v8 = RtlPublishWnfStateData(WNF_SHEL_START_VISIBILITY_CHANGED, 0LL, Buffer, 0x20u, 0LL) | 0x10000000;
      if ( v8 >= 0 )
      {
        v3 = 1;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          467LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
          (const char *)(unsigned int)v8);
      }
    }
  }
  if ( v4 == 7 )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
    {
      v9 = *((_QWORD *)this + 67);
      if ( v9 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 48LL))(v9);
        if ( v10 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            478LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
            (const char *)(unsigned int)v10);
        }
      }
    }
    if ( v3 )
    {
      v6 = 3;
      *((_BYTE *)this + 731) = 1;
    }
    v11 = CSingleViewShellExperience::Hide(
            (__int64)this + 280,
            (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v6);
    if ( v11 < 0 )
    {
      v12 = 486LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
      return (unsigned int)v11;
    }
  }
  else
  {
    if ( v3 )
    {
      v6 = 3;
      *((_BYTE *)this + 731) = 1;
    }
    v11 = CSingleViewShellExperience::Hide(
            (__int64)this + 280,
            (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v6);
    if ( v11 < 0 )
    {
      v12 = 495LL;
      goto LABEL_15;
    }
  }
  v14 = (volatile signed __int64 *)((char *)this - 40);
  if ( *((_BYTE *)v14 + 771) )
  {
    v20 = v14;
    Microsoft::WRL::ComPtr<CStartExperienceManager>::InternalAddRef((__int64 *)&v20);
    *(_QWORD *)&v21.left = v14;
    Microsoft::WRL::ComPtr<CStartExperienceManager>::InternalAddRef((__int64 *)&v21.left);
    *(_QWORD *)&v21.right = v14;
    v22 = v4;
    v23 = v2;
    v18 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_2e89607bcf41a80e0bb653475c012b5a___(
            v16,
            v15,
            v17,
            (__int64)&v21);
    if ( *(_QWORD *)&v21.left )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,Windows::Internal::Shell::Experience::IStartExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IDWMStoryboardListener,IInputHostLayoutChanges>::Release(*(volatile signed __int64 **)&v21.left);
    }
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        517LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)v18);
    }
    if ( v14 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,Windows::Internal::Shell::Experience::IStartExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IDWMStoryboardListener,IInputHostLayoutChanges>::Release(v14);
    }
  }
  return 0LL;
}
