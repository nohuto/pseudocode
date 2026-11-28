/*
 * XREFs of ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x14004B094
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400109B0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011F10 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x1400976D4 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140016350 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BE10 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1400301F0 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x1400372DC (-SuspendComputer@@YAKHHHH@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003EE30 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x14004D888 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     WLGetTSActivityId @ 0x140052B34 (WLGetTSActivityId.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x14006023C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400604A0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140062C30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140062C30.c)
 *     ?TestPrivilege@CUser@@QEAAHKH@Z @ 0x14008F0BC (-TestPrivilege@CUser@@QEAAHKH@Z.c)
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x140097BDC (-HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z.c)
 *     ?PerformEmergencyShutdown@@YAKE@Z @ 0x140098A0C (-PerformEmergencyShutdown@@YAKE@Z.c)
 *     WPP_SF_lDS @ 0x140099FD8 (WPP_SF_lDS.c)
 */

__int64 __fastcall HandlePowerRequestFromLogonUI(__int64 a1, int a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v4; // r13d
  char v6; // r15
  char v7; // r12
  unsigned int v10; // ebx
  unsigned __int8 v11; // al
  int v12; // r14d
  int v13; // r15d
  CUser *v14; // rcx
  int v15; // eax
  unsigned int v16; // edx
  int v17; // r8d
  unsigned int v19; // eax
  CUser *v20; // rcx
  unsigned int v21; // eax
  int v22; // eax
  int v23; // edx
  int v24; // ecx
  int v25; // edx
  int v26; // r8d
  char v27; // [rsp+30h] [rbp-89h] BYREF
  unsigned int v28; // [rsp+34h] [rbp-85h] BYREF
  char v29; // [rsp+38h] [rbp-81h] BYREF
  __int64 v30; // [rsp+40h] [rbp-79h] BYREF
  int v31[4]; // [rsp+48h] [rbp-71h] BYREF
  char v32[32]; // [rsp+70h] [rbp-49h] BYREF
  __int64 *v33; // [rsp+90h] [rbp-29h]
  __int64 v34; // [rsp+98h] [rbp-21h]
  char *v35; // [rsp+A0h] [rbp-19h]
  __int64 v36; // [rsp+A8h] [rbp-11h]
  char *v37; // [rsp+B0h] [rbp-9h]
  __int64 v38; // [rsp+B8h] [rbp-1h]
  unsigned int *v39; // [rsp+C0h] [rbp+7h]
  __int64 v40; // [rsp+C8h] [rbp+Fh]

  v4 = 0;
  v28 = a3;
  v30 = a1;
  v6 = 0;
  v7 = a3;
  if ( a4 )
    *a4 = 1;
  if ( (a2 & 0xFFE0FFFF) == 0x10 )
  {
    v22 = 8232;
    v23 = 8234;
  }
  else
  {
    if ( (a2 & 0xFFE0FFFF) != 0x20 )
    {
      if ( (a2 & 0xFFE0FFFF) == 0x40 )
      {
        v12 = 0;
      }
      else
      {
        if ( (a2 & 0xFFE0FFFF) == 0x80 )
        {
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
          {
            v12 = 0;
            v13 = 1;
            goto LABEL_32;
          }
        }
        else if ( (a2 & 0xFFE0FFFF) != 0x100 )
        {
          if ( (a2 & 0xFFE0FFFF) != 0x400 )
          {
            if ( (a2 & 0xFFE0FFFF) == 0x800 )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x2Bu,
                  (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
              }
              v11 = WinStationDisconnect(0LL, 0xFFFFFFFFLL, 0LL);
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x2Cu,
                  (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
                  v11);
              }
              v10 = 0;
            }
            else
            {
              v10 = 87;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x2Du,
                  (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
                  a2);
              }
            }
LABEL_39:
            v7 = v28;
            goto LABEL_40;
          }
          v12 = 0;
          v13 = 0;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x2Au,
              (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
          }
LABEL_32:
          v14 = *(CUser **)(a1 + 32);
          if ( v14 )
          {
            v15 = CUser::ImpersonateUser(v14, 1);
            v10 = v15;
            if ( v15 )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x2Eu,
                  (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
                  v15);
              }
            }
            else
            {
              if ( (unsigned int)CUser::TestPrivilege(*(CUser **)(v30 + 32), v16, v17) )
              {
                if ( a2 == 1024 )
                  v19 = PerformEmergencyShutdown(1u);
                else
                  v19 = SuspendComputer(v12, v13, 0, 1);
                v10 = v19;
              }
              else
              {
                v20 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x2Fu,
                    (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
                    a2);
                }
                v10 = 1314;
              }
              CUser::StopImpersonating(v20);
            }
          }
          else
          {
            if ( a2 == 1024 )
              v21 = PerformEmergencyShutdown(0);
            else
              v21 = SuspendComputer(v12, v13, 0, 1);
            v10 = v21;
          }
          v6 = 0;
          goto LABEL_39;
        }
        v12 = 1;
      }
      v13 = 0;
      goto LABEL_32;
    }
    v22 = 8228;
    v23 = 8230;
  }
  if ( (a2 & 0x10000) == 0 )
    v23 = v22;
  v24 = v23 | 1;
  if ( (a2 & 0x20000) == 0 )
    v24 = v23;
  if ( (a2 & 0x40000) != 0 )
  {
    v24 |= 0x40u;
  }
  else if ( (a2 & 0x80000) != 0 )
  {
    v24 |= 0x200u;
  }
  v4 = v24 | 0x400;
  if ( (a2 & 0x100000) == 0 )
    v4 = v24;
  RecordBlackboxInfo(L"WluiGetShutdownReason", 1, (struct _WLSM_GLOBAL_CONTEXT *)a1);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v31, 0LL);
    CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v31);
  }
  RecordBlackboxInfo(L"WluiGetShutdownReason", 0, (struct _WLSM_GLOBAL_CONTEXT *)a1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_lDS(*((_QWORD *)WPP_GLOBAL_Control + 2), v25, v26, 0, 255, 0LL);
  }
  v10 = HandleShutdownConfirmation((struct _WLSM_GLOBAL_CONTEXT *)a1, v4, 0x500FFu, 0LL);
  v6 = 1;
  if ( !v10 && a4 )
    *a4 = 0;
LABEL_40:
  *(_OWORD *)v31 = 0LL;
  WLGetTSActivityId(v31);
  if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x400000000000LL) )
  {
    v28 = v4;
    v39 = &v28;
    v27 = v6;
    v37 = &v27;
    v29 = v7;
    v35 = &v29;
    v30 = 0x1000000LL;
    v33 = &v30;
    v40 = 4LL;
    v38 = 1LL;
    v36 = 1LL;
    v34 = 8LL;
    tlgWriteTransfer_EtwEventWriteTransfer(
      (__int64)&dword_1400DD778,
      (unsigned __int8 *)dword_1400CBCC5,
      (const GUID *)v31,
      0LL,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v32);
  }
  return v10;
}
