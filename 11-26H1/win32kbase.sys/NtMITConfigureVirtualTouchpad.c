/*
 * XREFs of NtMITConfigureVirtualTouchpad
 * Callers:
 *     <none>
 * Callees:
 *     ?ConfigureVirtualTouchpad@VirtualTouchpadProcessor@@QEAAJPEAUVPTP_ID@@AEBUtagVIRTUAL_PTP_CONFIG@@@Z
 *     ?GetInstance@VirtualTouchpadProcessor@@SAPEAV1@_N@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     IsInputThread
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtMITConfigureVirtualTouchpad(volatile void *Destination, volatile void *Source)
{
  _QWORD *UserSessionState; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // edi
  ULONG v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  _OWORD *v14; // rcx
  VirtualTouchpadProcessor *Instance; // rax
  NTSTATUS v16; // eax
  int Sourcea; // [rsp+20h] [rbp-178h] BYREF
  _DWORD Destinationa[9]; // [rsp+24h] [rbp-174h] BYREF
  _BYTE v20[152]; // [rsp+48h] [rbp-150h] BYREF
  _OWORD v21[9]; // [rsp+E0h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+170h] [rbp-28h]

  UserSessionState = (_QWORD *)W32GetUserSessionState(Destination, Source);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v5;
  v9 = 0;
  if ( v5 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v6, v8);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  Sourcea = 0;
  if ( IsInputThread(v7, v6, v8) )
  {
    Destinationa[0] = 0;
    RtlCopyFromUser(Destinationa, Destination, 4uLL);
    Sourcea = Destinationa[0];
    memset(v20, 0, sizeof(v20));
    RtlCopyFromUser(v20, Source, 0x98uLL);
    v14 = v21;
    v21[0] = *(_OWORD *)v20;
    v21[1] = *(_OWORD *)&v20[16];
    v21[2] = *(_OWORD *)&v20[32];
    v21[3] = *(_OWORD *)&v20[48];
    v21[4] = *(_OWORD *)&v20[64];
    v21[5] = *(_OWORD *)&v20[80];
    v21[6] = *(_OWORD *)&v20[96];
    v21[7] = *(_OWORD *)&v20[112];
    v21[8] = *(_OWORD *)&v20[128];
    v22 = *(_QWORD *)&v20[144];
    LOBYTE(v14) = 1;
    Instance = VirtualTouchpadProcessor::GetInstance((__int64)v14, 128LL);
    if ( Instance )
    {
      v16 = VirtualTouchpadProcessor::ConfigureVirtualTouchpad(
              Instance,
              (struct VPTP_ID *)&Sourcea,
              (const struct tagVIRTUAL_PTP_CONFIG *)v21);
      if ( v16 >= 0 )
      {
        RtlCopyToUser(Destination, &Sourcea, 4uLL);
        v9 = 1;
        goto LABEL_11;
      }
    }
    else
    {
      v16 = STATUS_NO_MEMORY;
    }
    v10 = RtlNtStatusToDosError(v16);
  }
  else
  {
    v10 = 5;
  }
  UserSetLastError(v10);
LABEL_11:
  UserSessionSwitchLeaveCritWithNonPaged(v12, v11, v13);
  return v9;
}
