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
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 UserSessionState; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  CMouseProcessor *v28; // rcx
  __int64 v29; // rax
  int v30; // ebx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  CMouseProcessor *v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  int v39; // eax
  __int64 v40; // rax
  CMouseProcessor *v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rax
  __int64 v48; // rbx
  unsigned int v49; // r9d
  __int64 v50; // rcx
  char v51; // di
  __int64 v52; // rcx
  int v53[6]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v54; // [rsp+48h] [rbp-40h] BYREF
  int v55; // [rsp+58h] [rbp-30h]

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
    if ( v14 != *(_QWORD *)(W32GetUserSessionState(v12, v15) + 20344) )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v17, v16) + 20344) )
      {
        v19 = *(_QWORD *)(W32GetUserSessionState(v19, v18) + 20344);
        if ( *(_QWORD *)(v19 + 128) )
        {
          if ( (unsigned int)Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline() )
          {
            UserSessionState = W32GetUserSessionState(v21, v20);
            CMouseProcessor::SetSystemPendingMouseMoveData(this, *(struct tagQ **)(UserSessionState + 20344));
          }
          else if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( a5 )
            {
              v27 = W32GetUserSessionState(v26, v25);
              CMouseProcessor::CoalesceInputSourceMouseMoves(v28, *(struct tagQ **)(v27 + 20344), a4, a5);
              v29 = UIPrivilegeIsolation::SourceSecurityIdentityStorage::Serialize((__int64)&v54, (int *)a5);
              v30 = *(_DWORD *)(v29 + 16);
              *(_OWORD *)v53 = *(_OWORD *)v29;
              v24 = *(_QWORD *)(W32GetUserSessionState(v32, v31) + 20344);
              *(_OWORD *)(v24 + 336) = *(_OWORD *)v53;
              *(_DWORD *)(v24 + 352) = v30;
            }
            else
            {
              UIPrivilegeIsolation::SourceSecurityIdentity::CreateForSystemGeneratedInput((ULONG_PTR)v53);
              UIPrivilegeIsolation::SourceSecurityIdentityStorage::Serialize((__int64)&v54, v53);
              v35 = W32GetUserSessionState(v34, v33);
              CMouseProcessor::CoalesceInputSourceMouseMoves(
                v36,
                *(struct tagQ **)(v35 + 20344),
                a4,
                (const struct UIPrivilegeIsolation::SourceSecurityIdentity *)v53);
              v24 = *(_QWORD *)(W32GetUserSessionState(v38, v37) + 20344);
              v39 = v55;
              *(_OWORD *)(v24 + 336) = v54;
              *(_DWORD *)(v24 + 352) = v39;
            }
          }
          else
          {
            v40 = W32GetUserSessionState(v26, v25);
            CMouseProcessor::CoalesceInputSourceMouseMoves(v41, *(struct tagQ **)(v40 + 20344), a4, 0LL);
          }
          v42 = W32GetUserSessionState(v24, v23);
          EtwTraceWakePump(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v42 + 20344) + 128LL) + 16LL), 0LL, 0);
          v45 = *(_QWORD *)(W32GetUserSessionState(v44, v43) + 20344);
          *(_DWORD *)(v45 + 556) |= 0x20u;
          v47 = W32GetUserSessionState(v45, v46);
          SetWakeBit(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v47 + 20344) + 128LL) + 16LL), 2u);
        }
        if ( v13 && *v13 != *v10 )
        {
          if ( (int)IsPostIAMShellHookMessageExSupported(v19) >= 0 )
          {
            PostIAMShellHookMessageEx(v10[3], 0x27u, *v10);
          }
          v48 = v13[3];
          v19 = 960LL;
          v49 = *(_DWORD *)(v48 + 48);
          if ( (v49 & 0x3C0) != 0 )
          {
            CBaseProcessor::PostQEventWork(960LL, **(_QWORD **)(v48 + 192), 1LL, v49, *(int *)(v48 + 200), 960LL);
            *(_DWORD *)(v48 + 48) &= 0xFFFFFC3F;
          }
        }
      }
      *(_QWORD *)(W32GetUserSessionState(v19, v18) + 20344) = v14;
      zzzUpdateCursorImage(v50);
      W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 567);
      if ( !*((_BYTE *)this + 4544) || (v51 = 1, !*((_BYTE *)this + 4545)) )
      {
        v51 = 0;
      }
      *((_WORD *)this + 2272) = 0;
      W32ReleasePushLockExclusiveEx((CMouseProcessor *)((char *)this + 4536));
      if ( v51 )
      {
        if ( (int)IsSetPointerSupported(v52) >= 0 )
        {
          SetPointer(1LL);
        }
      }
    }
  }
}
