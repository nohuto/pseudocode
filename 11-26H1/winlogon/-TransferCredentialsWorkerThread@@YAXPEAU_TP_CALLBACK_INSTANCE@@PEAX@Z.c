/*
 * XREFs of ?TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140046C10
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140036AC8 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x140036F08 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x14006023C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 */

void __fastcall TransferCredentialsWorkerThread(PTP_CALLBACK_INSTANCE a1, _LUID *a2)
{
  int NegotiatePackage; // eax
  CMachine *v4; // rcx
  unsigned __int16 v5; // dx
  NTSTATUS v6; // eax
  void *v7; // rcx
  HANDLE ProcessHeap; // rax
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
      RtlCopyLuid((PLUID)&DestinationLuid[0].HighPart, a2);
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
          WPP_SF_DD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            17LL,
            &WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
            (unsigned int)v6,
            ProtocolStatus);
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
  v7 = (void *)a2[1];
  if ( v7 )
    NtClose(v7);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl)
    && Buffer )
  {
    LsaFreeReturnBuffer(Buffer);
  }
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, a2);
}
