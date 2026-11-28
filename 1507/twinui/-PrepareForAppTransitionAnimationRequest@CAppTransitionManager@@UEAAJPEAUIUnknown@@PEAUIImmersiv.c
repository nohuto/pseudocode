/*
 * XREFs of ?PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801DA1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?IsPPIEdition@@YAHXZ @ 0x1800627C8 (-IsPPIEdition@@YAHXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsApplicationTransitionAnimationEnabled@@YA_NXZ @ 0x1801D9D9C (-IsApplicationTransitionAnimationEnabled@@YA_NXZ.c)
 *     ?IsLayoutOperationCrossFadeOnly@CAppTransitionManager@@AEAA_NPEAUIAppLayoutOperationItem@@@Z @ 0x1801D9E34 (-IsLayoutOperationCrossFadeOnly@CAppTransitionManager@@AEAA_NPEAUIAppLayoutOperationItem@@@Z.c)
 *     ?PrepareAppLayoutOperationForTransition@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperationItem@@PEAUIAppLayout@@1@Z @ 0x1801DA06C (-PrepareAppLayoutOperationForTransition@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperationItem@.c)
 *     ?_BeginAnimationStage@CAppTransitionManager@@AEAAJW4AnimationPassStage@@PEAUIAppLayoutOperation@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801DA48C (-_BeginAnimationStage@CAppTransitionManager@@AEAAJW4AnimationPassStage@@PEAUIAppLayoutOperation@.c)
 *     ?_ClearAnimationPassState@CAppTransitionManager@@AEAAXXZ @ 0x1801DA5CC (-_ClearAnimationPassState@CAppTransitionManager@@AEAAXXZ.c)
 *     ?_IsImmersiveShellIdle@CAppTransitionManager@@AEAA_NXZ @ 0x1801DAD0C (-_IsImmersiveShellIdle@CAppTransitionManager@@AEAA_NXZ.c)
 */

__int64 __fastcall CAppTransitionManager::PrepareForAppTransitionAnimationRequest(
        CAppTransitionManager *this,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3,
        struct IImmersiveApplicationManagerSafeForSyncCallouts *a4)
{
  _RTL_CRITICAL_SECTION *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  volatile int *v13; // rdx
  __int64 v14; // rdi
  int v15; // eax
  volatile int *v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdi
  volatile int *v19; // rdx
  char IsLayoutOperationCrossFadeOnly; // r12
  unsigned int i; // r15d
  __int64 v22; // rdi
  int v23; // eax
  volatile int *v24; // rdx
  unsigned int v25; // [rsp+30h] [rbp-40h] BYREF
  __int64 v26; // [rsp+38h] [rbp-38h] BYREF
  struct IAppLayoutOperationItem *v27; // [rsp+40h] [rbp-30h] BYREF
  struct IAppLayout *v28; // [rsp+48h] [rbp-28h] BYREF
  struct IAppLayout *v29; // [rsp+50h] [rbp-20h] BYREF
  LPCRITICAL_SECTION v30; // [rsp+58h] [rbp-18h] BYREF
  int v31; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( (unsigned int)IsPPIEdition()
    && CAppTransitionManager::_IsImmersiveShellIdle((CAppTransitionManager *)((char *)this - 64))
    || !IsApplicationTransitionAnimationEnabled() )
  {
    return 0LL;
  }
  if ( this == (CAppTransitionManager *)64 )
    v9 = 0LL;
  else
    v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  v30 = v9;
  v26 = 0LL;
  v31 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v9);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v26);
  v10 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
          a2,
          &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb,
          &v26);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v10 = CAppTransitionManager::_BeginAnimationStage((char *)this - 64, 1LL, v26, a3, a4);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 84LL;
      goto LABEL_14;
    }
    v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v26 + 24LL))(v26, &v25);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 87LL;
      goto LABEL_14;
    }
    v29 = 0LL;
    v28 = 0LL;
    v14 = v26;
    Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v29, v13);
    v15 = (*(__int64 (__fastcall **)(__int64, struct IAppLayout **))(*(_QWORD *)v14 + 40LL))(v14, &v29);
    v11 = v15;
    if ( v15 >= 0 )
    {
      v18 = v26;
      Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v28, v16);
      v15 = (*(__int64 (__fastcall **)(__int64, struct IAppLayout **))(*(_QWORD *)v18 + 48LL))(v18, &v28);
      v11 = v15;
      if ( v15 >= 0 )
      {
        IsLayoutOperationCrossFadeOnly = *((_DWORD *)this + 49) == 1;
        for ( i = 0; i < v25; ++i )
        {
          v27 = 0LL;
          v22 = v26;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
          if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IAppLayoutOperationItem **))(*(_QWORD *)v22 + 32LL))(
                 v22,
                 i,
                 &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e,
                 &v27) >= 0 )
          {
            v23 = CAppTransitionManager::PrepareAppLayoutOperationForTransition(
                    (CAppTransitionManager *)((char *)this - 64),
                    v27,
                    v29,
                    v28);
            if ( v23 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x66,
                (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
                (const char *)(unsigned int)v23);
            if ( IsLayoutOperationCrossFadeOnly )
              IsLayoutOperationCrossFadeOnly = CAppTransitionManager::IsLayoutOperationCrossFadeOnly(
                                                 (CAppTransitionManager *)((char *)this - 64),
                                                 v27);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        }
        if ( IsLayoutOperationCrossFadeOnly )
          *((_BYTE *)this + 194) = 0;
        if ( *((_DWORD *)this + 51) == 2 )
          CAppTransitionManager::_ClearAnimationPassState((CAppTransitionManager *)((char *)this - 64));
        v11 = 0;
        goto LABEL_32;
      }
      v17 = 92LL;
    }
    else
    {
      v17 = 91LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (const char *)(unsigned int)v15);
LABEL_32:
    Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v28, v19);
    Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v29, v24);
    goto LABEL_33;
  }
  v12 = 82LL;
LABEL_14:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v12,
    (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
    (const char *)(unsigned int)v10);
LABEL_33:
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v26);
  CThreadUseDetector::~CThreadUseDetector(&v30);
  return v11;
}
