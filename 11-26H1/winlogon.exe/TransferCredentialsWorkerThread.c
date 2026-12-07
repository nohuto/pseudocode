/*
 * XREFs of ?TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z
 *     __security_check_cookie
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_DD
 */

void __fastcall TransferCredentialsWorkerThread(PTP_CALLBACK_INSTANCE Instance, _LUID *Context)
{
  int NegotiatePackage; // eax
  CMachine *v4; // rcx
  unsigned __int16 v5; // dx
  NTSTATUS v6; // eax
  void *v7; // rcx
  HANDLE ProcessHeap; // rax
  PVOID *ProtocolReturnBuffer; // [rsp+20h] [rbp-68h]
  ULONG AuthenticationPackage; // [rsp+40h] [rbp-48h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+44h] [rbp-44h] BYREF
  ULONG ReturnBufferLength; // [rsp+48h] [rbp-40h] BYREF
  HANDLE LsaHandle; // [rsp+50h] [rbp-38h] BYREF
  PVOID Buffer; // [rsp+58h] [rbp-30h] BYREF
  _LUID DestinationLuid[3]; // [rsp+60h] [rbp-28h] BYREF

  ProtocolStatus = 0;
  AuthenticationPackage = 0;
  ReturnBufferLength = 0;
  Buffer = 0LL;
  LsaHandle = 0LL;
  memset(DestinationLuid, 0, sizeof(DestinationLuid));
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  }
  NegotiatePackage = CGlobalStore::GetLsaHandle(xGlobalContext, &LsaHandle);
  if ( NegotiatePackage )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 15;
LABEL_15:
      WPP_SF_d(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids, NegotiatePackage);
    }
  }
  else
  {
    NegotiatePackage = CGlobalStore::GetNegotiatePackage(xGlobalContext, &AuthenticationPackage);
    if ( NegotiatePackage )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v5 = 16;
        goto LABEL_15;
      }
    }
    else
    {
      DestinationLuid[0].LowPart = 1026;
      DestinationLuid[2].HighPart = 4;
      *(_OWORD *)&DestinationLuid[0].HighPart = 0LL;
      RtlCopyLuid((PLUID)&DestinationLuid[0].HighPart, Context);
      DestinationLuid[1].HighPart = *((_DWORD *)qword_1400E08C0 + 32);
      DestinationLuid[2].LowPart = *((_DWORD *)qword_1400E08C0 + 33);
      v6 = LsaCallAuthenticationPackage(
             LsaHandle,
             AuthenticationPackage,
             DestinationLuid,
             0x18u,
             &Buffer,
             &ReturnBufferLength,
             &ProtocolStatus);
      if ( v6 < 0 || ProtocolStatus < 0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LODWORD(ProtocolReturnBuffer) = ProtocolStatus;
          WPP_SF_DD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x11u,
            (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
            v6,
            ProtocolReturnBuffer);
        }
      }
      else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
      }
    }
  }
  v7 = (void *)Context[1];
  if ( v7 )
  {
    NtClose(v7);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl)
    && Buffer )
  {
    LsaFreeReturnBuffer(Buffer);
  }
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, Context);
}
