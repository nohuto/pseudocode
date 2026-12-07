/*
 * XREFs of ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z
 * Callers:
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?PerformEmergencyShutdown@@YAKE@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?SuspendComputer@@YAKHHHH@Z
 *     ?TestPrivilege@CUser@@QEAAHKH@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_lDS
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
  unsigned int v17; // eax
  CUser *v18; // rcx
  unsigned int v19; // eax
  int v20; // eax
  int v21; // edx
  int v22; // ecx
  __int64 v23; // rdx
  __int64 v24; // r8
  char v25; // [rsp+30h] [rbp-89h] BYREF
  unsigned int v26; // [rsp+34h] [rbp-85h] BYREF
  char v27; // [rsp+38h] [rbp-81h] BYREF
  __int64 v28; // [rsp+40h] [rbp-79h] BYREF
  int v29[4]; // [rsp+48h] [rbp-71h] BYREF
  _EVENT_DATA_DESCRIPTOR v30; // [rsp+70h] [rbp-49h] BYREF
  __int64 *v31; // [rsp+90h] [rbp-29h]
  __int64 v32; // [rsp+98h] [rbp-21h]
  char *v33; // [rsp+A0h] [rbp-19h]
  __int64 v34; // [rsp+A8h] [rbp-11h]
  char *v35; // [rsp+B0h] [rbp-9h]
  __int64 v36; // [rsp+B8h] [rbp-1h]
  unsigned int *v37; // [rsp+C0h] [rbp+7h]
  __int64 v38; // [rsp+C8h] [rbp+Fh]

  v4 = 0;
  v26 = a3;
  v28 = a1;
  v6 = 0;
  v7 = a3;
  if ( a4 )
  {
    *a4 = 1;
  }
  if ( (a2 & 0xFFE0FFFF) == 0x10 )
  {
    v20 = 8232;
    v21 = 8234;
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
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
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
            v7 = v26;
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
              if ( (unsigned int)CUser::TestPrivilege(*(CUser **)(v28 + 32)) )
              {
                if ( a2 == 1024 )
                {
                  v17 = PerformEmergencyShutdown(1);
                }
                else
                {
                  v17 = SuspendComputer(v12, v13, 0, 1);
                }
                v10 = v17;
              }
              else
              {
                v18 = WPP_GLOBAL_Control;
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
              CUser::StopImpersonating(v18);
            }
          }
          else
          {
            if ( a2 == 1024 )
            {
              v19 = PerformEmergencyShutdown(0);
            }
            else
            {
              v19 = SuspendComputer(v12, v13, 0, 1);
            }
            v10 = v19;
          }
          v6 = 0;
          goto LABEL_39;
        }
        v12 = 1;
      }
      v13 = 0;
      goto LABEL_32;
    }
    v20 = 8228;
    v21 = 8230;
  }
  if ( (a2 & 0x10000) == 0 )
  {
    v21 = v20;
  }
  v22 = v21 | 1;
  if ( (a2 & 0x20000) == 0 )
  {
    v22 = v21;
  }
  if ( (a2 & 0x40000) != 0 )
  {
    v22 |= 0x40u;
  }
  else if ( (a2 & 0x80000) != 0 )
  {
    v22 |= 0x200u;
  }
  v4 = v22 | 0x400;
  if ( (a2 & 0x100000) == 0 )
  {
    v4 = v22;
  }
  RecordBlackboxInfo(L"WluiGetShutdownReason", 1, (struct _WLSM_GLOBAL_CONTEXT *)a1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v29, 0);
    CallWithHangTimeout::~CallWithHangTimeout((_TP_TIMER **)v29);
  }
  RecordBlackboxInfo(L"WluiGetShutdownReason", 0, (struct _WLSM_GLOBAL_CONTEXT *)a1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_lDS(*((_QWORD *)WPP_GLOBAL_Control + 2), v23, v24, 0, 255, 0LL);
  }
  v10 = HandleShutdownConfirmation((struct _WLSM_GLOBAL_CONTEXT *)a1, v4, 0x500FFu, 0LL);
  v6 = 1;
  if ( !v10 && a4 )
  {
    *a4 = 0;
  }
LABEL_40:
  *(_OWORD *)v29 = 0LL;
  WLGetTSActivityId(v29);
  if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x400000000000LL) )
  {
    v26 = v4;
    v37 = &v26;
    v25 = v6;
    v35 = &v25;
    v27 = v7;
    v33 = &v27;
    v28 = 0x1000000LL;
    v31 = &v28;
    v38 = 4LL;
    v36 = 1LL;
    v34 = 1LL;
    v32 = 8LL;
    tlgWriteTransfer_EtwEventWriteTransfer(
      (__int64)&dword_1400DD778,
      (unsigned __int8 *)dword_1400CBCC5,
      (const GUID *)v29,
      0LL,
      6u,
      &v30);
  }
  return v10;
}
