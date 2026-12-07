/*
 * XREFs of ?UpdateGlobalCursorOwner@CMouseProcessor@@QEAAXAEBVCInputDest@@AEBUtagPOINT@@PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callers:
 *     ?DeliverMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@PEAU_mouseCursorEvent@@@Z
 *     UpdateGlobalCursorOwner
 * Callees:
 *     ?CoalesceInputSourceMouseMoves@CMouseProcessor@@AEAAXPEAUtagQ@@PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?CreateForSystemGeneratedInput@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@XZ
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?PostQEventWork@CBaseProcessor@@IEAAXPEAUHWND__@@W4EventWorkId@1@I_K_J@Z
 *     ?Serialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@SA?AU12@AEBVSourceSecurityIdentity@2@@Z
 *     ?SetSystemPendingMouseMoveData@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ApiSetEditionUpdateCursorOnMouseMove
 *     EtwTraceWakePump
 *     Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     IsPostIAMShellHookMessageExSupported
 *     IsSetPointerSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PostIAMShellHookMessageEx
 *     SetPointer
 *     SetWakeBit
 *     zzzUpdateCursorImage
 */

void __fastcall CMouseProcessor::UpdateGlobalCursorOwner(
        CMouseProcessor *this,
        const struct CInputDest *a2,
        const struct tagPOINT *a3,
        struct tagINPUT_MESSAGE_SOURCE *a4,
        const struct UIPrivilegeIsolation::SourceSecurityIdentity *a5)
{
  struct tagWND *UserWindow; // rax
  __int64 *v10; // rdi
  __int64 updated; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rsi
  __int64 v14; // r15
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 UserSessionState; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rax
  CMouseProcessor *v34; // rcx
  __int64 v35; // rax
  int v36; // ebx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rax
  CMouseProcessor *v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  int v48; // eax
  __int64 v49; // rax
  CMouseProcessor *v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // rax
  __int64 v59; // rbx
  unsigned int v60; // r9d
  __int64 v61; // rcx
  char v62; // di
  __int64 v63; // rcx
  int v64[6]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v65; // [rsp+48h] [rbp-40h] BYREF
  int v66; // [rsp+58h] [rbp-30h]

  if ( !*(_DWORD *)a2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6070);
  }
  Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline();
  UserWindow = CInputDest::GetUserWindow(a2);
  v10 = (__int64 *)UserWindow;
  if ( UserWindow )
  {
    updated = ApiSetEditionUpdateCursorOnMouseMove((__int64)UserWindow, (__int64)*a3);
    v12 = v10[2];
    v13 = (_QWORD *)updated;
    v14 = *(_QWORD *)(v12 + 464);
    if ( v14 != *(_QWORD *)(W32GetUserSessionState(v12, v15, v16) + 20344) )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v18, v17, v19) + 20344) )
      {
        v21 = *(_QWORD *)(W32GetUserSessionState(v21, v20, v22) + 20344);
        if ( *(_QWORD *)(v21 + 128) )
        {
          if ( (unsigned int)Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline() )
          {
            UserSessionState = W32GetUserSessionState(v24, v23, v25);
            CMouseProcessor::SetSystemPendingMouseMoveData(this, *(struct tagQ **)(UserSessionState + 20344));
          }
          else if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( a5 )
            {
              v33 = W32GetUserSessionState(v31, v30, v32);
              CMouseProcessor::CoalesceInputSourceMouseMoves(v34, *(struct tagQ **)(v33 + 20344), a4, a5);
              v35 = UIPrivilegeIsolation::SourceSecurityIdentityStorage::Serialize((__int64)&v65, (int *)a5);
              v36 = *(_DWORD *)(v35 + 16);
              *(_OWORD *)v64 = *(_OWORD *)v35;
              v28 = *(_QWORD *)(W32GetUserSessionState(v38, v37, v39) + 20344);
              *(_OWORD *)(v28 + 336) = *(_OWORD *)v64;
              *(_DWORD *)(v28 + 352) = v36;
            }
            else
            {
              UIPrivilegeIsolation::SourceSecurityIdentity::CreateForSystemGeneratedInput((ULONG_PTR)v64);
              UIPrivilegeIsolation::SourceSecurityIdentityStorage::Serialize((__int64)&v65, v64);
              v43 = W32GetUserSessionState(v41, v40, v42);
              CMouseProcessor::CoalesceInputSourceMouseMoves(
                v44,
                *(struct tagQ **)(v43 + 20344),
                a4,
                (const struct UIPrivilegeIsolation::SourceSecurityIdentity *)v64);
              v28 = *(_QWORD *)(W32GetUserSessionState(v46, v45, v47) + 20344);
              v48 = v66;
              *(_OWORD *)(v28 + 336) = v65;
              *(_DWORD *)(v28 + 352) = v48;
            }
          }
          else
          {
            v49 = W32GetUserSessionState(v31, v30, v32);
            CMouseProcessor::CoalesceInputSourceMouseMoves(v50, *(struct tagQ **)(v49 + 20344), a4, 0LL);
          }
          v51 = W32GetUserSessionState(v28, v27, v29);
          EtwTraceWakePump(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v51 + 20344) + 128LL) + 16LL), 0LL, 0);
          v55 = *(_QWORD *)(W32GetUserSessionState(v53, v52, v54) + 20344);
          *(_DWORD *)(v55 + 556) |= 0x20u;
          v58 = W32GetUserSessionState(v55, v56, v57);
          SetWakeBit(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v58 + 20344) + 128LL) + 16LL), 2u);
        }
        if ( v13 && *v13 != *v10 )
        {
          if ( (int)IsPostIAMShellHookMessageExSupported(v21) >= 0 )
          {
            PostIAMShellHookMessageEx(v10[3], 0x27u, *v10);
          }
          v59 = v13[3];
          v21 = 960LL;
          v60 = *(_DWORD *)(v59 + 48);
          if ( (v60 & 0x3C0) != 0 )
          {
            CBaseProcessor::PostQEventWork(960LL, **(_QWORD **)(v59 + 192), 1LL, v60, *(int *)(v59 + 200), 960LL);
            *(_DWORD *)(v59 + 48) &= 0xFFFFFC3F;
          }
        }
      }
      *(_QWORD *)(W32GetUserSessionState(v21, v20, v22) + 20344) = v14;
      zzzUpdateCursorImage(v61);
      W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 567);
      if ( !*((_BYTE *)this + 4544) || (v62 = 1, !*((_BYTE *)this + 4545)) )
      {
        v62 = 0;
      }
      *((_WORD *)this + 2272) = 0;
      W32ReleasePushLockExclusiveEx((CMouseProcessor *)((char *)this + 4536));
      if ( v62 )
      {
        if ( (int)IsSetPointerSupported(v63) >= 0 )
        {
          SetPointer(1LL);
        }
      }
    }
  }
}
