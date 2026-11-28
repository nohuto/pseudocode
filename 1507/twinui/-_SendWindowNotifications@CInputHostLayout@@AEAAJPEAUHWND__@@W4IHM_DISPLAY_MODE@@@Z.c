/*
 * XREFs of ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800A5410
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTaskParam@V_lambda_ed6e1812a8021acbace2451d9d106345_@@V?$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@@TaskScheduler@shell@@UEAAJXZ @ 0x1800A4FA0 (-InternalResumeRT@-$CSimpleRunnableTaskParam@V_lambda_ed6e1812a8021acbace2451d9d106345_@@V-$CAut.c)
 * Callees:
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000A3C8 (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Micros.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180061884 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x1800618CC (-Arm@CBaseRPCTimeout@@QEAAXK@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180061934 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?GetTimeout@CPerWindowNotificationQueue@@UEAAKXZ @ 0x180063F90 (-GetTimeout@CPerWindowNotificationQueue@@UEAAKXZ.c)
 *     ?_BroadcastNotificationToInternalListeners@CInputHostLayout@@AEAAJW4IHM_NOTIFICATION_TYPE@@PEAUHWND__@@PEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800A529C (-_BroadcastNotificationToInternalListeners@CInputHostLayout@@AEAAJW4IHM_NOTIFICATION_TYPE@@PEAUH.c)
 *     ?CanRemove@CPerWindowNotificationQueue@@UEAA_NXZ @ 0x1800A5B90 (-CanRemove@CPerWindowNotificationQueue@@UEAA_NXZ.c)
 *     ?StartProcessing@CPerWindowNotificationQueue@@UEAAJXZ @ 0x1800A5BF0 (-StartProcessing@CPerWindowNotificationQueue@@UEAAJXZ.c)
 *     ?GetNextNotification@CPerWindowNotificationQueue@@UEAAJPEAUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@Z @ 0x1800A5C40 (-GetNextNotification@CPerWindowNotificationQueue@@UEAAJPEAUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DAT.c)
 *     ??$FindEx@VCPerWindowNotificationQueueFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QEBAJAEBVCPerWindowNotificationQueueFinder@@AEBV?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800A610C (--$FindEx@VCPerWindowNotificationQueueFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIPerWindowNotific.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_dpdddd @ 0x180278B1C (Template_dpdddd.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1805740E0 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 */

__int64 __fastcall CInputHostLayout::_SendWindowNotifications(RTL_SRWLOCK *a1, __int64 a2, unsigned int a3)
{
  RTL_SRWLOCK *v3; // rsi
  RTL_SRWLOCK *v7; // r12
  CPerWindowNotificationQueue *v8; // rdi
  __int64 v9; // r8
  int v10; // r14d
  __int64 (__fastcall *v11)(CPerWindowNotificationQueue *__hidden); // rbx
  int started; // eax
  __int64 (__fastcall *v13)(CPerWindowNotificationQueue *); // rbx
  unsigned int Timeout; // eax
  int v15; // eax
  int v16; // eax
  __int64 (__fastcall *v17)(CPerWindowNotificationQueue *__hidden, struct IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *); // rbx
  int NextNotification; // eax
  __int64 v19; // rsi
  __int64 v20; // r14
  __int64 v21; // rbx
  DWORD v22; // r12d
  int v23; // ecx
  __int64 (__fastcall *v24)(CPerWindowNotificationQueue *__hidden, struct IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *); // rbx
  int v25; // eax
  bool (__fastcall *v26)(CPerWindowNotificationQueue *__hidden); // rbx
  bool v27; // al
  __int64 v28; // r8
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // [rsp+40h] [rbp-79h]
  int v34; // [rsp+44h] [rbp-75h]
  __int64 v35; // [rsp+48h] [rbp-71h] BYREF
  PVOID v36; // [rsp+50h] [rbp-69h] BYREF
  __int64 v37; // [rsp+58h] [rbp-61h] BYREF
  int v38; // [rsp+60h] [rbp-59h]
  unsigned int v39; // [rsp+64h] [rbp-55h]
  CPerWindowNotificationQueue *v40; // [rsp+68h] [rbp-51h] BYREF
  RTL_SRWLOCK *v41; // [rsp+70h] [rbp-49h] BYREF
  int v42; // [rsp+78h] [rbp-41h]
  RTL_SRWLOCK *v43; // [rsp+80h] [rbp-39h] BYREF
  RTL_SRWLOCK *v44; // [rsp+88h] [rbp-31h] BYREF
  HANDLE Parameter[3]; // [rsp+90h] [rbp-29h] BYREF
  int v46; // [rsp+A8h] [rbp-11h] BYREF
  tagRECT rc; // [rsp+ACh] [rbp-Dh] BYREF
  unsigned int v48; // [rsp+BCh] [rbp+3h]
  tagRECT v49; // [rsp+C0h] [rbp+7h] BYREF

  v3 = a1 + 28;
  v43 = a1;
  v41 = a1 + 28;
  AcquireSRWLockExclusive(a1 + 28);
  v7 = a1 + 29;
  v35 = a2;
  v8 = 0LL;
  v44 = v7;
  v37 = 0LL;
  v40 = 0LL;
  v34 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::FindEx<CPerWindowNotificationQueueFinder>(
          v7,
          &v35,
          v9,
          &v36);
  v10 = v34;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v37);
  if ( v34 >= 0 )
  {
    v10 = -2147316575;
    v34 = -2147316575;
    if ( v36 < v7[1].Ptr )
    {
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::operator=(
        (__int64 *)&v40,
        (__int64 *)v7->Ptr + (_QWORD)v36);
      v8 = v40;
      v10 = 0;
      v34 = 0;
    }
    if ( v10 >= 0 )
    {
      v11 = *(__int64 (__fastcall **)(CPerWindowNotificationQueue *__hidden))(*(_QWORD *)v8 + 32LL);
      if ( v11 == CPerWindowNotificationQueue::StartProcessing )
        started = CPerWindowNotificationQueue::StartProcessing(v8);
      else
        started = v11(v8);
      v34 = started;
      v10 = started;
    }
  }
  ReleaseSRWLockExclusive(v3);
  if ( v10 >= 0 )
  {
    v13 = *(__int64 (__fastcall **)(CPerWindowNotificationQueue *))(*(_QWORD *)v8 + 64LL);
    if ( v13 == CPerWindowNotificationQueue::GetTimeout )
      Timeout = CPerWindowNotificationQueue::GetTimeout(v8);
    else
      Timeout = v13(v8);
    v39 = Timeout;
    CRPCTimeout::CRPCTimeout(Parameter, Timeout);
    v35 = 0LL;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v35);
    v15 = CoreQueryWindowService(a2, &SID_SystemUIInputHostHandler, &GUID_c91fa253_e03a_45c3_8123_15e348a62f8d, &v35);
    v37 = 0LL;
    v33 = v15;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v37);
    v16 = CoreQueryWindowService(a2, &SID_InputPaneEventHandler, &GUID_87482e5d_0157_459a_bd7c_cb18085be80f, &v37);
    v36 = 0LL;
    v42 = v16;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v36);
    v38 = CoreQueryWindowService(
            a2,
            &SID_ApplicationFrameInputPaneEventHandler,
            &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
            &v36);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    v46 = 0;
    v48 = 2;
    SetRectEmpty(&rc);
    v17 = *(__int64 (__fastcall **)(CPerWindowNotificationQueue *__hidden, struct IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *))(*(_QWORD *)v8 + 48LL);
    if ( v17 == CPerWindowNotificationQueue::GetNextNotification )
      NextNotification = CPerWindowNotificationQueue::GetNextNotification(
                           v8,
                           (struct IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *)&v46);
    else
      NextNotification = v17(v8, (struct IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *)&v46);
    if ( NextNotification >= 0 )
    {
      v19 = v33;
      v20 = v42;
      v21 = v38;
      v22 = v39;
      while ( 1 )
      {
        CInputHostLayout::_BroadcastNotificationToInternalListeners(v43, v46, a2, &rc, v48);
        if ( v46 == 1 )
        {
          CBaseRPCTimeout::Arm(Parameter, v22);
          if ( v19 >= 0 )
          {
            (*(void (__fastcall **)(__int64, tagRECT *, _QWORD))(*(_QWORD *)v35 + 24LL))(v35, &rc, a3);
            goto LABEL_50;
          }
          if ( v20 >= 0 )
          {
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
              Template_dpdddd(
                v23,
                (unsigned int)&ImmersiveShell_InputHost_AppNotification_Start,
                1,
                a2,
                rc.left,
                rc.top,
                rc.right,
                rc.bottom);
            if ( v21 < 0 )
            {
              SetRectEmpty(&v49);
              (*(void (__fastcall **)(__int64, tagRECT *, tagRECT *, tagRECT *, tagRECT *, unsigned int))(*(_QWORD *)v37 + 24LL))(
                v37,
                &rc,
                &v49,
                &v49,
                &v49,
                a3);
            }
            else
            {
              (*(void (__fastcall **)(PVOID, __int64, tagRECT *, _QWORD))(*(_QWORD *)v36 + 32LL))(v36, a2, &rc, a3);
            }
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
              Template_dpdddd(
                v32,
                (unsigned int)&ImmersiveShell_InputHost_AppNotification_Stop,
                1,
                a2,
                rc.left,
                rc.top,
                rc.right,
                rc.bottom);
            goto LABEL_50;
          }
        }
        else
        {
          if ( v46 != 2 )
            goto LABEL_19;
          CBaseRPCTimeout::Arm(Parameter, v22);
          if ( v19 >= 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v35 + 32LL))(v35, a3);
LABEL_50:
            v19 = v33;
            goto LABEL_18;
          }
          if ( v20 >= 0 )
          {
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
              Template_dpdddd(v30, (unsigned int)&ImmersiveShell_InputHost_AppNotification_Start, 2, a2, 0, 0, 0, 0);
            if ( v21 < 0 )
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v37 + 32LL))(v37, a3);
            else
              (*(void (__fastcall **)(PVOID, __int64, _QWORD))(*(_QWORD *)v36 + 40LL))(v36, a2, a3);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
              Template_dpdddd(v31, (unsigned int)&ImmersiveShell_InputHost_AppNotification_Stop, 2, a2, 0, 0, 0, 0);
            goto LABEL_50;
          }
        }
LABEL_18:
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
LABEL_19:
        v24 = *(__int64 (__fastcall **)(CPerWindowNotificationQueue *__hidden, struct IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *))(*(_QWORD *)v8 + 48LL);
        if ( v24 == CPerWindowNotificationQueue::GetNextNotification )
          v25 = CPerWindowNotificationQueue::GetNextNotification(
                  v8,
                  (struct IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *)&v46);
        else
          v25 = v24(v8, (struct IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *)&v46);
        v21 = v38;
        if ( v25 < 0 )
        {
          v10 = v34;
          v7 = v44;
          v3 = v41;
          break;
        }
      }
    }
    AcquireSRWLockExclusive(v3);
    v26 = *(bool (__fastcall **)(CPerWindowNotificationQueue *__hidden))(*(_QWORD *)v8 + 56LL);
    if ( v26 == CPerWindowNotificationQueue::CanRemove )
      v27 = CPerWindowNotificationQueue::CanRemove(v8);
    else
      v27 = v26(v8);
    if ( v27 )
    {
      v43 = 0LL;
      v41 = (RTL_SRWLOCK *)a2;
      v10 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::FindEx<CPerWindowNotificationQueueFinder>(
              v7,
              &v41,
              v28,
              &v44);
      if ( v10 >= 0 )
        v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::RemoveAt(
                v7,
                v44);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v43);
    }
    ReleaseSRWLockExclusive(v3);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v36);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v37);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v35);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v40);
  return (unsigned int)v10;
}
