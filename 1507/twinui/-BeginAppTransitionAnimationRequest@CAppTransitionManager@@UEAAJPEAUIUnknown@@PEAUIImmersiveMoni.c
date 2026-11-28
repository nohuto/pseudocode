/*
 * XREFs of ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801D98C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?IsPPIEdition@@YAHXZ @ 0x1800627C8 (-IsPPIEdition@@YAHXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsApplicationTransitionAnimationEnabled@@YA_NXZ @ 0x1801D9D9C (-IsApplicationTransitionAnimationEnabled@@YA_NXZ.c)
 *     ?_BeginAnimationStage@CAppTransitionManager@@AEAAJW4AnimationPassStage@@PEAUIAppLayoutOperation@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801DA48C (-_BeginAnimationStage@CAppTransitionManager@@AEAAJW4AnimationPassStage@@PEAUIAppLayoutOperation@.c)
 *     ?_BeginDWMTransitionRequest@CAppTransitionManager@@AEAAJKPEBU_GUID@@@Z @ 0x1801DA56C (-_BeginDWMTransitionRequest@CAppTransitionManager@@AEAAJKPEBU_GUID@@@Z.c)
 *     ?_ClearAnimationPassState@CAppTransitionManager@@AEAAXXZ @ 0x1801DA5CC (-_ClearAnimationPassState@CAppTransitionManager@@AEAAXXZ.c)
 *     ?_EndDWMTransitionRequest@CAppTransitionManager@@AEAAJXZ @ 0x1801DA63C (-_EndDWMTransitionRequest@CAppTransitionManager@@AEAAJXZ.c)
 *     ?_ExcludeAllPresentedApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x1801DA784 (-_ExcludeAllPresentedApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?_ExcludeVisualType@CAppTransitionManager@@AEAAXW4TEMPORARY_APP_VISUAL_TYPE@@@Z @ 0x1801DA8D8 (-_ExcludeVisualType@CAppTransitionManager@@AEAAXW4TEMPORARY_APP_VISUAL_TYPE@@@Z.c)
 *     ?_FindPlaceModeVisual@CAppTransitionManager@@AEBAJPEAPEAUITemporaryAppVisual@@@Z @ 0x1801DA9E4 (-_FindPlaceModeVisual@CAppTransitionManager@@AEBAJPEAPEAUITemporaryAppVisual@@@Z.c)
 *     ?_IsImmersiveShellIdle@CAppTransitionManager@@AEAA_NXZ @ 0x1801DAD0C (-_IsImmersiveShellIdle@CAppTransitionManager@@AEAA_NXZ.c)
 *     ?_TagApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x1801DB1D8 (-_TagApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?_TagDividerBitmap@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x1801DB53C (-_TagDividerBitmap@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?_TagPlaceVisual@CAppTransitionManager@@AEAAJXZ @ 0x1801DB76C (-_TagPlaceVisual@CAppTransitionManager@@AEAAJXZ.c)
 *     ?s_GetImmediateStoryboardIDForAppArrangementAnimation@CAppTransitionManager@@CAKPEAUIAppLayoutOperation@@@Z @ 0x1801DBA90 (-s_GetImmediateStoryboardIDForAppArrangementAnimation@CAppTransitionManager@@CAKPEAUIAppLayoutOp.c)
 *     ?s_GetScenarioGUIDForAppArrangementAnimation@CAppTransitionManager@@CAXPEAUIAppLayoutOperation@@PEAU_GUID@@1@Z @ 0x1801DBBE0 (-s_GetScenarioGUIDForAppArrangementAnimation@CAppTransitionManager@@CAXPEAUIAppLayoutOperation@@.c)
 */

__int64 __fastcall CAppTransitionManager::BeginAppTransitionAnimationRequest(
        CAppTransitionManager *this,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3,
        struct IImmersiveApplicationManagerSafeForSyncCallouts *a4)
{
  _RTL_CRITICAL_SECTION *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int v13; // eax
  char v14; // r12
  char v15; // r15
  unsigned int ImmediateStoryboardIDForAppArrangementAnimation; // r13d
  struct _GUID *v17; // r8
  CAppTransitionManager *v18; // rcx
  struct ITemporaryAppVisual **v19; // rdx
  CAppTransitionManager *v20; // rcx
  struct IAppLayoutOperation *v21; // [rsp+30h] [rbp-39h] BYREF
  int v22; // [rsp+38h] [rbp-31h] BYREF
  LPCRITICAL_SECTION v23; // [rsp+40h] [rbp-29h] BYREF
  int v24; // [rsp+48h] [rbp-21h]
  struct _GUID v25; // [rsp+50h] [rbp-19h] BYREF
  struct _GUID v26; // [rsp+60h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  if ( (unsigned int)IsPPIEdition()
    && CAppTransitionManager::_IsImmersiveShellIdle((CAppTransitionManager *)((char *)this - 64))
    || !IsApplicationTransitionAnimationEnabled() )
  {
    return 0LL;
  }
  v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  if ( this == (CAppTransitionManager *)64 )
    v9 = 0LL;
  v23 = v9;
  v24 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v9);
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v21);
  v10 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IAppLayoutOperation **))a2->QueryInterface)(
          a2,
          &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb,
          &v21);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v10 = CAppTransitionManager::_BeginAnimationStage((char *)this - 64, 2LL, v21, a3, a4);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 233LL;
      goto LABEL_33;
    }
    if ( !*((_BYTE *)this + 194) )
      goto LABEL_40;
    v10 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, int *))(*(_QWORD *)v21 + 24LL))(v21, &v22);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 238LL;
      goto LABEL_33;
    }
    if ( !v22 )
    {
LABEL_40:
      if ( *((_DWORD *)this + 51) == 2 )
        CAppTransitionManager::_ClearAnimationPassState((CAppTransitionManager *)((char *)this - 64));
      v11 = -2147019873;
      if ( *((_DWORD *)this + 53) )
        v11 = 0;
      goto LABEL_44;
    }
    v13 = *((_DWORD *)this + 49);
    if ( v13 == 2 )
    {
      v14 = 1;
    }
    else
    {
      v14 = 0;
      if ( v13 != 3 )
      {
        v15 = 1;
        if ( ((*(__int64 (__fastcall **)(struct IAppLayoutOperation *))(*(_QWORD *)v21 + 80LL))(v21) & 0x200000) == 0 )
        {
LABEL_20:
          ImmediateStoryboardIDForAppArrangementAnimation = CAppTransitionManager::s_GetImmediateStoryboardIDForAppArrangementAnimation(v21);
          CAppTransitionManager::s_GetScenarioGUIDForAppArrangementAnimation(v21, &v25, &v26);
          if ( ((*(__int64 (__fastcall **)(struct IAppLayoutOperation *))(*(_QWORD *)v21 + 80LL))(v21) & 0x400000) == 0 )
          {
            v17 = &v25;
            if ( v14 )
              v17 = 0LL;
            v10 = CAppTransitionManager::_BeginDWMTransitionRequest(
                    (CAppTransitionManager *)((char *)this - 64),
                    ImmediateStoryboardIDForAppArrangementAnimation,
                    v17);
            v11 = v10;
            if ( v10 < 0 )
            {
              v12 = 259LL;
              goto LABEL_33;
            }
            if ( !v14 && !*((_BYTE *)this + 193) )
            {
              CAppTransitionManager::_TagDividerBitmap(v18, v21);
              CAppTransitionManager::_ExcludeVisualType((char *)this - 64, 7LL);
            }
            CAppTransitionManager::_ExcludeVisualType((char *)this - 64, 4LL);
            CAppTransitionManager::_TagApps((CAppTransitionManager *)((char *)this - 64), v21);
            if ( !v15 )
              goto LABEL_38;
            CAppTransitionManager::_EndDWMTransitionRequest((CAppTransitionManager *)((char *)this - 64));
          }
          if ( v15 )
          {
            v10 = CAppTransitionManager::_BeginDWMTransitionRequest(
                    (CAppTransitionManager *)((char *)this - 64),
                    0x45u,
                    &v26);
            v11 = v10;
            if ( v10 < 0 )
            {
              v12 = 286LL;
              goto LABEL_33;
            }
            if ( (*((_BYTE *)this + 200) & 4) != 0
              && (int)CAppTransitionManager::_FindPlaceModeVisual((CAppTransitionManager *)((char *)this - 64), v19) >= 0 )
            {
              CAppTransitionManager::_TagPlaceVisual((CAppTransitionManager *)((char *)this - 64));
              CAppTransitionManager::_ExcludeAllPresentedApps(v20, v21);
            }
            else
            {
              CAppTransitionManager::_ExcludeVisualType((char *)this - 64, 7LL);
              CAppTransitionManager::_TagApps((CAppTransitionManager *)((char *)this - 64), v21);
            }
          }
LABEL_38:
          if ( !v14 )
            DwmFlush();
          goto LABEL_40;
        }
      }
    }
    v15 = 0;
    goto LABEL_20;
  }
  v12 = 231LL;
LABEL_33:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v12,
    (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
    (const char *)(unsigned int)v10);
LABEL_44:
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v21);
  CThreadUseDetector::~CThreadUseDetector(&v23);
  return v11;
}
