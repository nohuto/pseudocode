/*
 * XREFs of ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::InternalResumeRT
 * Callees:
 *     ??0IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@QEAA@XZ
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 *     ?get@?$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAAPEAVInputHostManagerTelemetry@@P6AXXZ@Z
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?InputPaneAppNotification_Hiding_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z
 *     ?InputPaneAppNotification_Hiding_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z
 *     ?InputPaneAppNotification_Showing_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@@Z
 *     ?InputPaneAppNotification_Showing_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@InputHostManagerTelemetry@@SA_NE_K@Z
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0dpdddd_EventWriteTransfer
 */

__int64 __fastcall CInputHostLayout::_SendWindowNotifications(
        RTL_SRWLOCK *a1,
        InputHostManagerTelemetry *a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v3; // r12
  __int64 v7; // rbx
  RTL_SRWLOCK *v8; // r14
  char *i; // rsi
  __int64 v10; // rsi
  int v11; // esi
  DWORD v12; // esi
  RTL_SRWLOCK *v13; // r14
  DWORD v14; // r15d
  int v15; // r12d
  unsigned __int32 left; // r14d
  __int64 v17; // rcx
  struct IObjectArray *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  InputHostManagerTelemetry *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  InputHostManagerTelemetry *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  InputHostManagerTelemetry *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  InputHostManagerTelemetry *v30; // rcx
  unsigned __int64 j; // rsi
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v36; // [rsp+20h] [rbp-E0h]
  __int64 v37; // [rsp+28h] [rbp-D8h]
  __int64 v38; // [rsp+30h] [rbp-D0h]
  __int64 v39; // [rsp+38h] [rbp-C8h]
  DWORD DueTime; // [rsp+40h] [rbp-C0h] BYREF
  int v41; // [rsp+44h] [rbp-BCh]
  __int64 v42; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+58h] [rbp-A8h] BYREF
  int WindowService; // [rsp+60h] [rbp-A0h]
  int v46; // [rsp+64h] [rbp-9Ch]
  int v47; // [rsp+68h] [rbp-98h]
  struct IObjectArray *v48; // [rsp+70h] [rbp-90h] BYREF
  HANDLE Parameter; // [rsp+78h] [rbp-88h] BYREF
  int v50; // [rsp+80h] [rbp-80h]
  __int64 v51; // [rsp+88h] [rbp-78h]
  RTL_SRWLOCK *v52; // [rsp+90h] [rbp-70h]
  RTL_SRWLOCK *v53; // [rsp+98h] [rbp-68h]
  PSRWLOCK SRWLock; // [rsp+A0h] [rbp-60h]
  tagRECT rc; // [rsp+A8h] [rbp-58h] BYREF
  int v56; // [rsp+B8h] [rbp-48h] BYREF
  RECT rcSrc; // [rsp+BCh] [rbp-44h] BYREF
  RECT v58; // [rsp+CCh] [rbp-34h] BYREF
  RECT v59; // [rsp+DCh] [rbp-24h] BYREF
  LONG v60; // [rsp+ECh] [rbp-14h]
  tagRECT v61; // [rsp+F0h] [rbp-10h] BYREF
  tagRECT v62; // [rsp+100h] [rbp+0h] BYREF
  tagRECT rcDst; // [rsp+110h] [rbp+10h] BYREF

  v3 = a1 + 32;
  SRWLock = a1 + 32;
  AcquireSRWLockExclusive(a1 + 32);
  v7 = 0LL;
  v8 = a1 + 33;
  v53 = a1 + 33;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= a1[34].Ptr )
    {
      v11 = -2147319765;
      goto LABEL_11;
    }
    if ( a2 == (InputHostManagerTelemetry *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v8->Ptr + (_QWORD)i) + 24LL))(*((_QWORD *)v8->Ptr + (_QWORD)i)) )
    {
      break;
    }
  }
  if ( i >= a1[34].Ptr )
  {
    v11 = -2147316575;
LABEL_11:
    v41 = v11;
    goto LABEL_12;
  }
  _mm_lfence();
  v10 = *((_QWORD *)v8->Ptr + (_QWORD)i);
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    v7 = v10;
  }
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
  v41 = v11;
LABEL_12:
  ReleaseSRWLockExclusive(v3);
  if ( v11 < 0 )
  {
    goto LABEL_80;
  }
  DueTime = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 64LL))(v7);
  LODWORD(Parameter) = GetCurrentThreadId();
  BYTE4(Parameter) = 0;
  v50 = -2147467259;
  v51 = 0LL;
  CBaseRPCTimeout::Arm(&Parameter, DueTime);
  v44 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v44);
  v43 = 0LL;
  WindowService = CoreQueryWindowService(
                    (__int64)a2,
                    (__int64)&SID_SystemUIInputHostHandler,
                    (__int64)&GUID_c91fa253_e03a_45c3_8123_15e348a62f8d,
                    (__int64)&v44);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
  v42 = 0LL;
  v46 = CoreQueryWindowService(
          (__int64)a2,
          (__int64)&SID_InputPaneEventHandler,
          (__int64)&GUID_87482e5d_0157_459a_bd7c_cb18085be80f,
          (__int64)&v43);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v42);
  v47 = CoreQueryWindowService(
          (__int64)a2,
          (__int64)&SID_ApplicationFrameInputPaneEventHandler,
          (__int64)&GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
          (__int64)&v42);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&Parameter);
  IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA::IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA((IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *)&v56);
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 48LL))(v7, &v56) < 0 )
  {
    goto LABEL_66;
  }
  v12 = DueTime;
  v13 = a1 + 26;
  v52 = a1 + 26;
  v14 = 0;
  while ( 2 )
  {
    v15 = v56;
    rc.left = v60;
    rcDst = 0LL;
    v62 = 0LL;
    v61 = 0LL;
    if ( v56 == 1 )
    {
      CopyRect(&rcDst, &rcSrc);
      CopyRect(&v62, &v58);
      CopyRect(&v61, &v59);
    }
    v48 = 0LL;
    if ( (int)CGITRegistrationList::GetCallbackArray(v13, &v48) >= 0 )
    {
      DueTime = 0;
      if ( ((int (__fastcall *)(struct IObjectArray *, DWORD *))v48->lpVtbl->GetCount)(v48, &DueTime) >= 0 )
      {
        if ( DueTime )
        {
          left = rc.left;
          do
          {
            *(_QWORD *)&rc.left = 0LL;
            if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, tagRECT *))v48->lpVtbl->GetAt)(
                   v48,
                   v14,
                   &GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e,
                   &rc) >= 0 )
            {
              if ( v15 == 1 )
              {
                (*(void (__fastcall **)(_QWORD, InputHostManagerTelemetry *, tagRECT *, _QWORD, tagRECT *, tagRECT *))(**(_QWORD **)&rc.left + 24LL))(
                  *(_QWORD *)&rc.left,
                  a2,
                  &rcDst,
                  left,
                  &v62,
                  &v61);
              }
              else if ( v15 == 2 )
              {
                (*(void (__fastcall **)(_QWORD, InputHostManagerTelemetry *, _QWORD))(**(_QWORD **)&rc.left + 32LL))(
                  *(_QWORD *)&rc.left,
                  a2,
                  left);
              }
            }
            v17 = *(_QWORD *)&rc.left;
            if ( *(_QWORD *)&rc.left )
            {
              *(_QWORD *)&rc.left = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
            }
            ++v14;
          }
          while ( v14 < DueTime );
          v13 = v52;
        }
        v14 = 0;
      }
    }
    v18 = v48;
    if ( v48 )
    {
      v48 = 0LL;
      ((void (__fastcall *)(struct IObjectArray *))v18->lpVtbl->Release)(v18);
    }
    if ( v56 == 1 )
    {
      CBaseRPCTimeout::Arm(&Parameter, v12);
      if ( WindowService < 0 )
      {
        if ( v46 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            LODWORD(v39) = rcSrc.bottom;
            LODWORD(v38) = rcSrc.right;
            LODWORD(v37) = rcSrc.top;
            LODWORD(v36) = rcSrc.left;
            McTemplateU0dpdddd_EventWriteTransfer(
              v25,
              &ImmersiveShell_InputHost_AppNotification_Start,
              1LL,
              a2,
              v36,
              v37,
              v38,
              v39);
          }
          if ( InputHostManagerTelemetry::IsEnabled(v25) )
          {
            wil::details::static_lazy<InputHostManagerTelemetry>::get(
              v26,
              (void (__cdecl *)())_lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
            InputHostManagerTelemetry::InputPaneAppNotification_Showing_Start_(v27, (HWND)a2, &rcSrc);
          }
          if ( v47 < 0 )
          {
            rc = 0LL;
            SetRectEmpty(&rc);
            (*(void (__fastcall **)(__int64, RECT *, tagRECT *, tagRECT *, tagRECT *, unsigned int))(*(_QWORD *)v43 + 24LL))(
              v43,
              &rcSrc,
              &rc,
              &rc,
              &rc,
              a3);
          }
          else
          {
            (*(void (__fastcall **)(__int64, InputHostManagerTelemetry *, RECT *, _QWORD))(*(_QWORD *)v42 + 32LL))(
              v42,
              a2,
              &rcSrc,
              a3);
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            LODWORD(v39) = rcSrc.bottom;
            LODWORD(v38) = rcSrc.right;
            LODWORD(v37) = rcSrc.top;
            LODWORD(v36) = rcSrc.left;
            McTemplateU0dpdddd_EventWriteTransfer(
              v28,
              &ImmersiveShell_InputHost_AppNotification_Stop,
              1LL,
              a2,
              v36,
              v37,
              v38,
              v39);
          }
          if ( InputHostManagerTelemetry::IsEnabled(v28) )
          {
            wil::details::static_lazy<InputHostManagerTelemetry>::get(
              v29,
              (void (__cdecl *)())_lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
            InputHostManagerTelemetry::InputPaneAppNotification_Showing_Stop_(v30, a2);
          }
        }
      }
      else
      {
        (*(void (__fastcall **)(__int64, RECT *, _QWORD))(*(_QWORD *)v44 + 24LL))(v44, &rcSrc, a3);
      }
LABEL_63:
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&Parameter);
    }
    else if ( v56 == 2 )
    {
      CBaseRPCTimeout::Arm(&Parameter, v12);
      if ( WindowService < 0 )
      {
        if ( v46 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            LODWORD(v39) = 0;
            LODWORD(v38) = 0;
            LODWORD(v37) = 0;
            LODWORD(v36) = 0;
            McTemplateU0dpdddd_EventWriteTransfer(
              v19,
              &ImmersiveShell_InputHost_AppNotification_Start,
              2LL,
              a2,
              v36,
              v37,
              v38,
              v39);
          }
          if ( InputHostManagerTelemetry::IsEnabled(v19) )
          {
            wil::details::static_lazy<InputHostManagerTelemetry>::get(
              v20,
              (void (__cdecl *)())_lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
            InputHostManagerTelemetry::InputPaneAppNotification_Hiding_Start_(v21, a2);
          }
          if ( v47 < 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v43 + 32LL))(v43, a3);
          }
          else
          {
            (*(void (__fastcall **)(__int64, InputHostManagerTelemetry *, _QWORD))(*(_QWORD *)v42 + 40LL))(v42, a2, a3);
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            LODWORD(v39) = 0;
            LODWORD(v38) = 0;
            LODWORD(v37) = 0;
            LODWORD(v36) = 0;
            McTemplateU0dpdddd_EventWriteTransfer(
              v22,
              &ImmersiveShell_InputHost_AppNotification_Stop,
              2LL,
              a2,
              v36,
              v37,
              v38,
              v39);
          }
          if ( InputHostManagerTelemetry::IsEnabled(v22) )
          {
            wil::details::static_lazy<InputHostManagerTelemetry>::get(
              v23,
              (void (__cdecl *)())_lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
            InputHostManagerTelemetry::InputPaneAppNotification_Hiding_Stop_(v24, a2);
          }
        }
      }
      else
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v44 + 32LL))(v44, a3);
      }
      goto LABEL_63;
    }
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 48LL))(v7, &v56) >= 0 )
    {
      continue;
    }
    break;
  }
  v11 = v41;
  v8 = v53;
  v3 = SRWLock;
LABEL_66:
  AcquireSRWLockExclusive(v3);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7) )
  {
    for ( j = 0LL; (PVOID)j < v8[1].Ptr; ++j )
    {
      if ( a2 == (InputHostManagerTelemetry *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v8->Ptr + j) + 24LL))(*((_QWORD *)v8->Ptr + j)) )
      {
        v11 = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAt(
                v8,
                j);
        goto LABEL_73;
      }
    }
    v11 = -2147319765;
  }
LABEL_73:
  ReleaseSRWLockExclusive(v3);
  v32 = v42;
  if ( v42 )
  {
    v42 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  v33 = v43;
  if ( v43 )
  {
    v43 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  v34 = v44;
  if ( v44 )
  {
    v44 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&Parameter);
LABEL_80:
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v11;
}
