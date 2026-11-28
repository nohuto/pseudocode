/*
 * XREFs of ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z @ 0x1400667B0
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140047310 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x14000D0C0 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x14003322C (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x140036F08 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x1400587DC (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x14006023C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 *     ??$ConnectCandidateUser@AEB_NAEB_N_NAEA_NAEAK@WinlogonProvider@@SAXAEB_N0$$QEA_NAEA_NAEAK@Z @ 0x1400661A8 (--$ConnectCandidateUser@AEB_NAEB_N_NAEA_NAEAK@WinlogonProvider@@SAXAEB_N0$$QEA_NAEA_NAEAK@Z.c)
 *     ?IsAdmin@@YA_NPEAX@Z @ 0x140097F7C (-IsAdmin@@YA_NPEAX@Z.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 */

_BOOL8 __fastcall AttemptAADConnect(struct _WLSM_GLOBAL_CONTEXT *a1, void *a2, char a3, struct _LUID a4, void *a5)
{
  int IsAutoAadConnectEnabled; // eax
  __int64 v10; // rdx
  _BYTE *v11; // r12
  int v12; // esi
  bool v13; // r14
  void *v14; // r13
  int v15; // eax
  NTSTATUS v16; // edi
  NTSTATUS v17; // ecx
  ULONG v18; // edi
  unsigned int v19; // ebx
  unsigned int v20; // r15d
  __int64 v21; // rcx
  _BYTE *v22; // rax
  char IsEnabled; // al
  void **v24; // rcx
  __int64 v25; // rdx
  _BYTE *v26; // rax
  char v27; // al
  void **v28; // rcx
  int v30; // eax
  NTSTATUS v31; // r15d
  CMachine *v32; // rcx
  unsigned __int16 v33; // dx
  NTSTATUS v34; // eax
  ULONG v35; // eax
  NTSTATUS v36; // r9d
  unsigned __int16 *v37; // r15
  _OWORD *v38; // rax
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  _QWORD *v42; // rax
  int v43; // eax
  ULONG v44; // ebx
  unsigned int Size; // [rsp+40h] [rbp-C0h]
  char Size_4; // [rsp+44h] [rbp-BCh] BYREF
  char v47[8]; // [rsp+50h] [rbp-B0h] BYREF
  bool v48; // [rsp+58h] [rbp-A8h] BYREF
  char v49[7]; // [rsp+59h] [rbp-A7h] BYREF
  PSID pSourceSid; // [rsp+60h] [rbp-A0h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+68h] [rbp-98h] BYREF
  ULONG ReturnBufferLength; // [rsp+6Ch] [rbp-94h] BYREF
  int v53; // [rsp+70h] [rbp-90h] BYREF
  ULONG AuthenticationPackage; // [rsp+74h] [rbp-8Ch] BYREF
  HANDLE LsaHandle; // [rsp+78h] [rbp-88h] BYREF
  PVOID Buffer; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v57; // [rsp+88h] [rbp-78h] BYREF
  _OWORD *v58; // [rsp+90h] [rbp-70h] BYREF
  struct _WLSM_GLOBAL_CONTEXT *v59; // [rsp+98h] [rbp-68h]
  _STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v61; // [rsp+B0h] [rbp-50h]
  __int128 v62; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v63; // [rsp+E0h] [rbp-20h]
  __int128 v64; // [rsp+F0h] [rbp-10h]
  __int128 v65; // [rsp+100h] [rbp+0h]
  int ProtocolSubmitBuffer; // [rsp+110h] [rbp+10h] BYREF
  __int128 v67; // [rsp+114h] [rbp+14h]
  _BYTE pDestinationSid[76]; // [rsp+124h] [rbp+24h] BYREF

  pSourceSid = a5;
  v59 = a1;
  v47[0] = a3;
  IsAutoAadConnectEnabled = CandidateAccountManagerPolicy::IsAutoAadConnectEnabled();
  v10 = *((_QWORD *)a1 + 4);
  v11 = 0LL;
  v12 = IsAutoAadConnectEnabled;
  v49[0] = IsAutoAadConnectEnabled != 0;
  v13 = (unsigned int)(*(_DWORD *)(v10 + 528) - 1) <= 1;
  v48 = v13;
  Size_4 = IsAdmin(a2);
  memset_0(&ProtocolSubmitBuffer, 0, 0x58uLL);
  LsaHandle = 0LL;
  Buffer = 0LL;
  ReturnBufferLength = 0;
  ProtocolStatus = 0;
  DestinationString = 0LL;
  AuthenticationPackage = 0;
  memset_0(&v62, 0, 0x40uLL);
  *(_QWORD *)&v61 = 0LL;
  v14 = 0LL;
  HIDWORD(v61) = 0;
  v58 = 0LL;
  v57 = 0LL;
  v53 = 0;
  v15 = LsaLookupUserAccountType(a5, &v53);
  v16 = v15;
  if ( v15 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x49u,
        (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
        v15);
    }
    v17 = v16;
    goto LABEL_7;
  }
  if ( !v12 || !v13 || Size_4 || a3 || !IsCamCleanupDisardedCandidateAccountsPresent() || v53 != 5 )
  {
    v18 = 50;
    goto LABEL_89;
  }
  ProtocolSubmitBuffer = 15;
  v67 = xmmword_1400BFAF8;
  CopySid(0x44u, pDestinationSid, pSourceSid);
  v30 = CGlobalStore::GetLsaHandle(xGlobalContext, &LsaHandle);
  LODWORD(pSourceSid) = v30;
  v18 = v30;
  if ( !v30 )
  {
    RtlInitString(&DestinationString, "CloudAP");
    v31 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, &AuthenticationPackage);
    if ( v31 < 0 )
    {
      v32 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_42;
      }
      v33 = 75;
LABEL_41:
      WPP_SF_d(*((_QWORD *)v32 + 2), v33, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids, v31);
LABEL_42:
      v17 = v31;
LABEL_7:
      v18 = RtlNtStatusToDosError(v17);
      LODWORD(pSourceSid) = v18;
LABEL_8:
      v19 = 0;
LABEL_9:
      v20 = 0;
      goto LABEL_10;
    }
    v34 = LsaCallAuthenticationPackage(
            LsaHandle,
            AuthenticationPackage,
            &ProtocolSubmitBuffer,
            0x58u,
            &Buffer,
            &ReturnBufferLength,
            &ProtocolStatus);
    v31 = v34;
    if ( v34 < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsass.exe", v34, ProtocolStatus);
      v32 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_42;
      }
      v33 = 76;
      goto LABEL_41;
    }
    if ( !Buffer )
      MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsass.exe", v34, ProtocolStatus);
    v35 = ReturnBufferLength;
    if ( ReturnBufferLength < 8 )
    {
      MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsass.exe", ReturnBufferLength, 8);
      v35 = ReturnBufferLength;
    }
    if ( Buffer && v35 >= 8 )
    {
      v36 = ProtocolStatus;
      if ( ProtocolStatus < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsass.exe", ProtocolStatus, 0);
        v36 = ProtocolStatus;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x4Eu,
          (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
          v36);
      }
      v37 = (unsigned __int16 *)Buffer;
      LODWORD(LsaHandle) = *((unsigned __int16 *)Buffer + 21);
      Size = (_DWORD)LsaHandle + 64;
      v38 = WLAlloc((unsigned int)((_DWORD)LsaHandle + 64));
      v58 = v38;
      v14 = v38;
      if ( !v38 )
      {
        v18 = 14;
        LODWORD(pSourceSid) = 14;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Fu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
        }
        v19 = Size;
        goto LABEL_9;
      }
      DWORD2(v63) = *((_DWORD *)v37 + 10);
      v39 = v63;
      LODWORD(v62) = 84;
      *v38 = v62;
      *(_QWORD *)&v64 = 64LL;
      v40 = v64;
      v38[1] = v39;
      *((struct _LUID *)&v65 + 1) = a4;
      v41 = v65;
      v38[2] = v40;
      v38[3] = v41;
      memcpy_0(v38 + 4, *((const void **)v37 + 6), v37[21]);
      v19 = Size;
      v20 = (_DWORD)LsaHandle + 88;
      DWORD2(v61) = Size;
      v42 = WLAlloc((unsigned int)((_DWORD)LsaHandle + 88));
      v57 = v42;
      v11 = v42;
      if ( v42 )
      {
        *(_OWORD *)v42 = v61;
        v42[2] = v14;
        memcpy_0(v42 + 3, v14, Size);
        v43 = CamConnectCandidateUser(*(_QWORD *)(*((_QWORD *)v59 + 4) + 136LL), v11, v20);
        v44 = v43;
        if ( v43 >= 0 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x52u,
              (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x51u,
              (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
              v43);
          }
          v18 = (unsigned __int16)v44;
          if ( (v44 & 0x1FFF0000) != 0x70000 )
            v18 = v44;
          LODWORD(pSourceSid) = v18;
        }
        v19 = Size;
      }
      else
      {
        v18 = 14;
        LODWORD(pSourceSid) = 14;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x50u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
        }
      }
      goto LABEL_10;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Du, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    }
    v18 = 13;
LABEL_89:
    LODWORD(pSourceSid) = v18;
    goto LABEL_8;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Au,
        (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
        v30);
    goto LABEL_8;
  }
  v19 = 0;
  v20 = 0;
LABEL_10:
  if ( Buffer )
    LsaFreeReturnBuffer(Buffer);
  if ( v11 )
  {
    v21 = v20;
    v22 = v11;
    if ( v20 )
    {
      do
      {
        *v22++ = 0;
        --v21;
      }
      while ( v21 );
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl);
    v24 = (void **)&v57;
    if ( !IsEnabled )
      v24 = (void **)v11;
    UHHeapFree(v24);
  }
  if ( v14 )
  {
    v25 = v19;
    v26 = v14;
    if ( v19 )
    {
      do
      {
        *v26++ = 0;
        --v25;
      }
      while ( v25 );
    }
    v27 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl);
    v28 = (void **)&v58;
    if ( !v27 )
      v28 = (void **)v14;
    UHHeapFree(v28);
  }
  Size_4 ^= 1u;
  WinlogonProvider::ConnectCandidateUser<bool const &,bool const &,bool,bool &,unsigned long &>(
    v49,
    (char *)&v48,
    &Size_4,
    v47,
    (int *)&pSourceSid);
  return v18 == 0;
}
