/*
 * XREFs of ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z
 * Callers:
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?zInternalStart@?$_TlgActivityBase@V?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CGlobalStore::StartGlobalTraceLoggingActivity(RTL_SRWLOCK *a1, char a2)
{
  RTL_SRWLOCK *v2; // rdi
  _BYTE *v5; // rax
  _BYTE *v6; // rsi
  ULONGLONG v8; // rdx
  _DWORD *Ptr; // rax
  int v10; // ecx
  const GUID *v11; // rcx
  char v12; // [rsp+30h] [rbp-49h] BYREF
  _DWORD v13[3]; // [rsp+34h] [rbp-45h] BYREF
  __int64 v14; // [rsp+40h] [rbp-39h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-31h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-19h] BYREF
  void *v17; // [rsp+70h] [rbp-9h]
  int v18; // [rsp+78h] [rbp-1h]
  int v19; // [rsp+7Ch] [rbp+3h]
  __int64 *v20; // [rsp+80h] [rbp+7h]
  __int64 v21; // [rsp+88h] [rbp+Fh]
  _DWORD *v22; // [rsp+90h] [rbp+17h]
  __int64 v23; // [rsp+98h] [rbp+1Fh]
  char *v24; // [rsp+A0h] [rbp+27h]
  __int64 v25; // [rsp+A8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v2 = a1 + 8;
  AcquireSRWLockExclusive(a1 + 8);
  if ( a1[41].Ptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1662LL,
      (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
      (const char *)0x8000FFFFLL);
    if ( v2 )
    {
      ReleaseSRWLockExclusive(v2);
    }
    return 2147549183LL;
  }
  else
  {
    v5 = operator new(40LL);
    v6 = v5;
    if ( v5 )
    {
      *(_DWORD *)v5 = 0;
      v5[4] = 0;
      a1[41].Ptr = v5;
      _TlgActivityBase<TraceLoggingActivity<&_tlgProvider_t const * const g_WinlogonProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalStart((__int64)v5);
      if ( (unsigned int)dword_1400DD778 > 5 )
      {
        v8 = 0x400000000000LL;
        if ( (qword_1400DD788 & 0x400000000000LL) != 0 && (qword_1400DD790 & 0x400000000000LL) == qword_1400DD790 )
        {
          Ptr = a1[40].Ptr;
          v12 = a2;
          if ( Ptr )
          {
            v10 = Ptr[22];
          }
          else
          {
            v10 = -1;
          }
          v13[0] = v10;
          v14 = 0x1000000LL;
          if ( !v6[4] || _tlgGuidIsZero((const struct _GUID *)(v6 + 24)) )
          {
            v11 = 0LL;
          }
          EventDescriptor.Keyword = v8;
          v24 = &v12;
          v25 = 1LL;
          v22 = v13;
          v23 = 4LL;
          v20 = &v14;
          UserData.Ptr = (ULONGLONG)off_1400DD780;
          v21 = 8LL;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          *(_DWORD *)&EventDescriptor.Level = 261;
          UserData.Size = *(unsigned __int16 *)off_1400DD780;
          v17 = &unk_1400C8AC2;
          UserData.Reserved = 2;
          v18 = 74;
          v19 = 1;
          v13[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EtwEventWriteTransfer(RegHandle, &EventDescriptor, (LPCGUID)(v6 + 8), v11, 5u, &UserData);
        }
      }
      if ( v2 )
      {
        ReleaseSRWLockExclusive(v2);
      }
      return 0LL;
    }
    else
    {
      a1[41].Ptr = 0LL;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1664LL,
        (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
        (const char *)0x8007000ELL);
      if ( v2 )
      {
        ReleaseSRWLockExclusive(v2);
      }
      return 2147942414LL;
    }
  }
}
