/*
 * XREFs of ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     LogonReturn
 *     UnlockReturn
 * Callees:
 *     ??1?$_TlgActivityBase@V?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@IEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
        RTL_SRWLOCK *a1,
        int a2,
        char a3,
        char a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  RTL_SRWLOCK *v9; // rdi
  char *Ptr; // r8
  PVOID v15; // rsi
  char v17; // [rsp+30h] [rbp-D0h] BYREF
  char v18; // [rsp+31h] [rbp-CFh] BYREF
  int v19; // [rsp+34h] [rbp-CCh] BYREF
  int v20; // [rsp+38h] [rbp-C8h] BYREF
  int v21; // [rsp+3Ch] [rbp-C4h] BYREF
  int v22; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD v24[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-A8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-90h] BYREF
  void *v28; // [rsp+80h] [rbp-80h]
  int v29; // [rsp+88h] [rbp-78h]
  int v30; // [rsp+8Ch] [rbp-74h]
  __int64 *v31; // [rsp+90h] [rbp-70h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  _DWORD *v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  char *v35; // [rsp+B0h] [rbp-50h]
  __int64 v36; // [rsp+B8h] [rbp-48h]
  char *v37; // [rsp+C0h] [rbp-40h]
  __int64 v38; // [rsp+C8h] [rbp-38h]
  int *v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  int *v41; // [rsp+E0h] [rbp-20h]
  __int64 v42; // [rsp+E8h] [rbp-18h]
  int *v43; // [rsp+F0h] [rbp-10h]
  __int64 v44; // [rsp+F8h] [rbp-8h]
  int *v45; // [rsp+100h] [rbp+0h]
  __int64 v46; // [rsp+108h] [rbp+8h]
  int *v47; // [rsp+110h] [rbp+10h]
  __int64 v48; // [rsp+118h] [rbp+18h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v9 = a1 + 8;
  AcquireSRWLockExclusive(a1 + 8);
  Ptr = (char *)a1[41].Ptr;
  if ( Ptr )
  {
    *(_DWORD *)Ptr = 2;
    if ( (unsigned int)dword_1400DD778 > 5
      && (qword_1400DD788 & 0x400000000000LL) != 0
      && (qword_1400DD790 & 0x400000000000LL) == qword_1400DD790 )
    {
      v19 = a9;
      v20 = a8;
      v21 = a7;
      v22 = a6;
      v23 = a5;
      v47 = &v19;
      v45 = &v20;
      v43 = &v21;
      v41 = &v22;
      v39 = &v23;
      v37 = &v17;
      v35 = &v18;
      v33 = v24;
      v31 = &v25;
      UserData.Ptr = (ULONGLONG)off_1400DD780;
      EventDescriptor.Keyword = 0x400000000000LL;
      v17 = a4;
      v18 = a3;
      v24[0] = a2;
      v25 = 0x1000000LL;
      v48 = 4LL;
      v46 = 4LL;
      v44 = 4LL;
      v42 = 4LL;
      v40 = 4LL;
      v38 = 1LL;
      v36 = 1LL;
      v34 = 4LL;
      v32 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData.Size = *(unsigned __int16 *)off_1400DD780;
      v28 = &unk_1400C8A19;
      UserData.Reserved = 2;
      v29 = 157;
      v30 = 1;
      v24[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, (LPCGUID)(Ptr + 8), 0LL, 0xBu, &UserData);
    }
    v15 = a1[41].Ptr;
    if ( v15 )
    {
      _TlgActivityBase<TraceLoggingActivity<&_tlgProvider_t const * const g_WinlogonProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::~_TlgActivityBase<TraceLoggingActivity<&_tlgProvider_t const * const g_WinlogonProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>((_DWORD *)a1[41].Ptr);
      operator delete(v15);
    }
    a1[41].Ptr = 0LL;
    if ( v9 )
    {
      ReleaseSRWLockExclusive(v9);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1689LL,
      (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
      (const char *)0x8000FFFFLL);
    if ( v9 )
    {
      ReleaseSRWLockExclusive(v9);
    }
    return 2147549183LL;
  }
}
