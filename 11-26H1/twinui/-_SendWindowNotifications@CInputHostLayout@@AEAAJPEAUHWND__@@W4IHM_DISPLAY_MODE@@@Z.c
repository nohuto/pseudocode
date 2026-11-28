/*
 * XREFs of ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x180089798
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::InternalResumeRT @ 0x180089770 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683_ea_180089770.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18001FE74 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyC.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18002D97C (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?IsEnabled@InputHostManagerTelemetry@@SA_NE_K@Z @ 0x1800401B8 (-IsEnabled@InputHostManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAAPEAVInputHostManagerTelemetry@@P6AXXZ@Z @ 0x1800401F8 (-get@-$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAAPEAVInputHostManagerTelemetry@@.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180089EDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x180089F34 (-Arm@CBaseRPCTimeout@@QEAAXK@Z.c)
 *     ??0IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@QEAA@XZ @ 0x1800FBE58 (--0IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?InputPaneAppNotification_Hiding_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z @ 0x180248B10 (-InputPaneAppNotification_Hiding_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z.c)
 *     ?InputPaneAppNotification_Hiding_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z @ 0x180248B58 (-InputPaneAppNotification_Hiding_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z.c)
 *     ?InputPaneAppNotification_Showing_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x180248BA0 (-InputPaneAppNotification_Showing_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT.c)
 *     ?InputPaneAppNotification_Showing_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z @ 0x180248C3C (-InputPaneAppNotification_Showing_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z.c)
 *     McTemplateU0dpdddd_EventWriteTransfer @ 0x180248E78 (McTemplateU0dpdddd_EventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CInputHostLayout::_SendWindowNotifications(RTL_SRWLOCK *a1, HWND a2, unsigned int a3)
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
  DWORD DueTime; // [rsp+40h] [rbp-C0h] BYREF
  int v37; // [rsp+44h] [rbp-BCh]
  __int64 v38; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+58h] [rbp-A8h] BYREF
  int v41; // [rsp+60h] [rbp-A0h]
  int v42; // [rsp+64h] [rbp-9Ch]
  int v43; // [rsp+68h] [rbp-98h]
  struct IObjectArray *v44; // [rsp+70h] [rbp-90h] BYREF
  DWORD Parameter; // [rsp+78h] [rbp-88h] BYREF
  char v46; // [rsp+7Ch] [rbp-84h]
  int v47; // [rsp+80h] [rbp-80h]
  __int64 v48; // [rsp+88h] [rbp-78h]
  RTL_SRWLOCK *v49; // [rsp+90h] [rbp-70h]
  RTL_SRWLOCK *v50; // [rsp+98h] [rbp-68h]
  PSRWLOCK SRWLock; // [rsp+A0h] [rbp-60h]
  tagRECT rc; // [rsp+A8h] [rbp-58h] BYREF
  int v53; // [rsp+B8h] [rbp-48h] BYREF
  RECT rcSrc; // [rsp+BCh] [rbp-44h] BYREF
  RECT v55; // [rsp+CCh] [rbp-34h] BYREF
  RECT v56; // [rsp+DCh] [rbp-24h] BYREF
  LONG v57; // [rsp+ECh] [rbp-14h]
  tagRECT v58; // [rsp+F0h] [rbp-10h] BYREF
  tagRECT v59; // [rsp+100h] [rbp+0h] BYREF
  tagRECT rcDst; // [rsp+110h] [rbp+10h] BYREF

  v3 = a1 + 32;
  SRWLock = a1 + 32;
  AcquireSRWLockExclusive(a1 + 32);
  v7 = 0LL;
  v8 = a1 + 33;
  v50 = a1 + 33;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= a1[34].Ptr )
    {
      v11 = -2147319765;
      goto LABEL_11;
    }
    if ( a2 == (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v8->Ptr + (_QWORD)i) + 24LL))(*((_QWORD *)v8->Ptr + (_QWORD)i)) )
      break;
  }
  if ( i >= a1[34].Ptr )
  {
    v11 = -2147316575;
LABEL_11:
    v37 = v11;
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
  v37 = v11;
LABEL_12:
  ReleaseSRWLockExclusive(v3);
  if ( v11 < 0 )
    goto LABEL_80;
  DueTime = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 64LL))(v7);
  Parameter = GetCurrentThreadId();
  v46 = 0;
  v47 = -2147467259;
  v48 = 0LL;
  CBaseRPCTimeout::Arm(&Parameter, DueTime);
  v40 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v40);
  v39 = 0LL;
  v41 = CoreQueryWindowService(a2, &SID_SystemUIInputHostHandler, &GUID_c91fa253_e03a_45c3_8123_15e348a62f8d, &v40);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v39);
  v38 = 0LL;
  v42 = CoreQueryWindowService(a2, &SID_InputPaneEventHandler, &GUID_87482e5d_0157_459a_bd7c_cb18085be80f, &v39);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
  v43 = CoreQueryWindowService(
          a2,
          &SID_ApplicationFrameInputPaneEventHandler,
          &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
          &v38);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&Parameter);
  IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA::IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA((IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *)&v53);
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 48LL))(v7, &v53) < 0 )
    goto LABEL_66;
  v12 = DueTime;
  v13 = a1 + 26;
  v49 = a1 + 26;
  v14 = 0;
  while ( 2 )
  {
    v15 = v53;
    rc.left = v57;
    rcDst = 0LL;
    v59 = 0LL;
    v58 = 0LL;
    if ( v53 == 1 )
    {
      CopyRect(&rcDst, &rcSrc);
      CopyRect(&v59, &v55);
      CopyRect(&v58, &v56);
    }
    v44 = 0LL;
    if ( (int)CGITRegistrationList::GetCallbackArray(v13, &v44) >= 0 )
    {
      DueTime = 0;
      if ( ((int (__fastcall *)(struct IObjectArray *, DWORD *))v44->lpVtbl->GetCount)(v44, &DueTime) >= 0 )
      {
        if ( DueTime )
        {
          left = rc.left;
          do
          {
            *(_QWORD *)&rc.left = 0LL;
            if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, tagRECT *))v44->lpVtbl->GetAt)(
                   v44,
                   v14,
                   &GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e,
                   &rc) >= 0 )
            {
              if ( v15 == 1 )
              {
                (*(void (__fastcall **)(_QWORD, HWND, tagRECT *, _QWORD, tagRECT *, tagRECT *))(**(_QWORD **)&rc.left
                                                                                              + 24LL))(
                  *(_QWORD *)&rc.left,
                  a2,
                  &rcDst,
                  left,
                  &v59,
                  &v58);
              }
              else if ( v15 == 2 )
              {
                (*(void (__fastcall **)(_QWORD, HWND, _QWORD))(**(_QWORD **)&rc.left + 32LL))(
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
          v13 = v49;
        }
        v14 = 0;
      }
    }
    v18 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      ((void (__fastcall *)(struct IObjectArray *))v18->lpVtbl->Release)(v18);
    }
    if ( v53 == 1 )
    {
      CBaseRPCTimeout::Arm(&Parameter, v12);
      if ( v41 < 0 )
      {
        if ( v42 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0dpdddd_EventWriteTransfer(
              v25,
              (unsigned int)&ImmersiveShell_InputHost_AppNotification_Start,
              1,
              (_DWORD)a2,
              rcSrc.left,
              rcSrc.top,
              rcSrc.right,
              rcSrc.bottom);
          if ( InputHostManagerTelemetry::IsEnabled(v25) )
          {
            wil::details::static_lazy<InputHostManagerTelemetry>::get(
              v26,
              (void (__cdecl *)())_lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
            InputHostManagerTelemetry::InputPaneAppNotification_Showing_Start_(v27, a2, &rcSrc);
          }
          if ( v43 < 0 )
          {
            rc = 0LL;
            SetRectEmpty(&rc);
            (*(void (__fastcall **)(__int64, RECT *, tagRECT *, tagRECT *, tagRECT *, unsigned int))(*(_QWORD *)v39 + 24LL))(
              v39,
              &rcSrc,
              &rc,
              &rc,
              &rc,
              a3);
          }
          else
          {
            (*(void (__fastcall **)(__int64, HWND, RECT *, _QWORD))(*(_QWORD *)v38 + 32LL))(v38, a2, &rcSrc, a3);
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0dpdddd_EventWriteTransfer(
              v28,
              (unsigned int)&ImmersiveShell_InputHost_AppNotification_Stop,
              1,
              (_DWORD)a2,
              rcSrc.left,
              rcSrc.top,
              rcSrc.right,
              rcSrc.bottom);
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
        (*(void (__fastcall **)(__int64, RECT *, _QWORD))(*(_QWORD *)v40 + 24LL))(v40, &rcSrc, a3);
      }
LABEL_63:
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&Parameter);
    }
    else if ( v53 == 2 )
    {
      CBaseRPCTimeout::Arm(&Parameter, v12);
      if ( v41 < 0 )
      {
        if ( v42 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0dpdddd_EventWriteTransfer(
              v19,
              (unsigned int)&ImmersiveShell_InputHost_AppNotification_Start,
              2,
              (_DWORD)a2,
              0,
              0,
              0,
              0);
          if ( InputHostManagerTelemetry::IsEnabled(v19) )
          {
            wil::details::static_lazy<InputHostManagerTelemetry>::get(
              v20,
              (void (__cdecl *)())_lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
            InputHostManagerTelemetry::InputPaneAppNotification_Hiding_Start_(v21, a2);
          }
          if ( v43 < 0 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v39 + 32LL))(v39, a3);
          else
            (*(void (__fastcall **)(__int64, HWND, _QWORD))(*(_QWORD *)v38 + 40LL))(v38, a2, a3);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0dpdddd_EventWriteTransfer(
              v22,
              (unsigned int)&ImmersiveShell_InputHost_AppNotification_Stop,
              2,
              (_DWORD)a2,
              0,
              0,
              0,
              0);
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
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v40 + 32LL))(v40, a3);
      }
      goto LABEL_63;
    }
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 48LL))(v7, &v53) >= 0 )
      continue;
    break;
  }
  v11 = v37;
  v8 = v50;
  v3 = SRWLock;
LABEL_66:
  AcquireSRWLockExclusive(v3);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7) )
  {
    for ( j = 0LL; (PVOID)j < v8[1].Ptr; ++j )
    {
      if ( a2 == (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v8->Ptr + j) + 24LL))(*((_QWORD *)v8->Ptr + j)) )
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
  v32 = v38;
  if ( v38 )
  {
    v38 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  v33 = v39;
  if ( v39 )
  {
    v39 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  v34 = v40;
  if ( v40 )
  {
    v40 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&Parameter);
LABEL_80:
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v11;
}
