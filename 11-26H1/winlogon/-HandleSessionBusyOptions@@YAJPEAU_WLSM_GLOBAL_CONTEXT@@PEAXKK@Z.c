/*
 * XREFs of ?HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z @ 0x140071EA4
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140076CB0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140006E24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000A100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x14000D0C0 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140012C60 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140012E60 (-ToResetTimeout@@YAKXZ.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140015E40 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140016350 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400366B0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003EE30 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x140052114 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x1400588F4 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x14006023C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x140064C0C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$UserSessionBusyWithBlockedSubscriber@AEAKAEAIAEAY0BAE@GAEAHAEAK@WinlogonProvider@@SAXAEAKAEAIAEAY0BAE@GAEAH0@Z @ 0x14006E56C (--$UserSessionBusyWithBlockedSubscriber@AEAKAEAIAEAY0BAE@GAEAHAEAK@WinlogonProvider@@SAXAEAKAEAI.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?WLFreeUniqueAny@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x14006FE08 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-WLFreeUniqueAny@@YAX0@ZU-$integral_const.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?WLFreeUniqueAny@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x14007F808 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-WLFreeUniqueAny@@YAX0@ZU-$integral_c.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140099C6C (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall HandleSessionBusyOptions(struct _WLSM_GLOBAL_CONTEXT *a1, void *a2, int a3, unsigned int a4)
{
  ULONGLONG TickCount64; // rax
  __int64 v10; // rdx
  ULONGLONG v11; // r15
  char IsEnabled; // al
  CUser *v13; // rcx
  unsigned int v14; // ebx
  const char *v15; // r9
  __int64 v16; // rdx
  unsigned __int16 *String; // rax
  unsigned __int16 *v18; // rdi
  __int64 v19; // rdx
  unsigned int v20; // edi
  CUser *v21; // rcx
  unsigned __int16 *v22; // rax
  unsigned __int16 *v23; // rsi
  unsigned __int16 *v24; // rax
  CUser *v25; // rcx
  const char *v26; // rbx
  unsigned __int16 *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r9
  unsigned __int16 *v30; // rax
  unsigned __int16 *v31; // rax
  int v32; // eax
  CSession *v33; // rcx
  BOOL IsBoundToConsole; // eax
  unsigned int v35; // edi
  unsigned int v36; // ebx
  unsigned int v37[2]; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v38; // [rsp+30h] [rbp-D0h] BYREF
  const char *v39; // [rsp+38h] [rbp-C8h] BYREF
  int v40; // [rsp+40h] [rbp-C0h] BYREF
  int v41; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v42; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v43; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v45; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+70h] [rbp-90h]
  _BYTE v47[528]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v48[264]; // [rsp+290h] [rbp+190h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F8h] [rbp+3F8h]

  LODWORD(v39) = a4;
  v42 = 0;
  v41 = 0;
  memset_0(v47, 0, 0x208uLL);
  memset_0(v48, 0, 0x208uLL);
  v40 = 0;
  v44 = 0LL;
  if ( a3 != 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsm.dll", a3, 0);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Du,
        (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
        a3);
    }
    return 2147942487LL;
  }
  if ( (unsigned __int8)WinStationGetLastWinlogonNotification(a4, &v41, v47, &v40, &v44) )
  {
    TickCount64 = GetTickCount64();
    v10 = ((TickCount64 - v44) * (unsigned __int128)0x179EC9CBD821DC3BuLL) >> 64;
    v11 = (v10 + ((TickCount64 - v44 - v10) >> 1)) >> 15;
    LODWORD(v38) = v11;
    WinlogonProvider::UserSessionBusyWithBlockedSubscriber<unsigned long &,unsigned int &,unsigned short (&)[260],int &,unsigned long &>(
      (int *)&v39,
      &v41,
      (__int64)v47,
      &v40,
      (int *)&v38);
    v43 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl);
    v13 = (CUser *)*((_QWORD *)a1 + 4);
    if ( IsEnabled )
    {
      v14 = CUser::ImpersonateUser(v13, 0);
      if ( v14 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x6Fu,
            (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
            v14);
        }
        v15 = (const char *)v14;
        v16 = 2764LL;
        goto LABEL_44;
      }
      String = AllocAndLoadString(0x837u, *((struct CUser **)a1 + 4));
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &v43,
        String);
      v18 = v43;
      if ( !v43 )
      {
        v19 = 2772LL;
LABEL_22:
        v20 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
          (const char *)0x8007000ELL);
        CUser::StopImpersonating(v21);
LABEL_59:
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v39);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v38);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v43);
        return v20;
      }
      v22 = AllocAndLoadString(0x838u, *((struct CUser **)a1 + 4));
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &v38,
        v22);
      v23 = v38;
      if ( !v38 )
      {
        v19 = 2775LL;
        goto LABEL_22;
      }
      v24 = AllocAndLoadString(0x3F0u, *((struct CUser **)a1 + 4));
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &v39,
        v24);
      v26 = v39;
      if ( !v39 )
      {
        v19 = 2778LL;
        goto LABEL_22;
      }
      goto LABEL_35;
    }
    CUser::ImpersonateUser(v13, 0);
    v27 = AllocAndLoadString(0x837u, *((struct CUser **)a1 + 4));
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v43,
      v27);
    v18 = v43;
    if ( v43 )
    {
      v30 = AllocAndLoadString(0x838u, *((struct CUser **)a1 + 4));
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &v38,
        v30);
      v23 = v38;
      if ( v38 )
      {
        v31 = AllocAndLoadString(0x3F0u, *((struct CUser **)a1 + 4));
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &v39,
          v31);
        v26 = v39;
        if ( v39 )
        {
LABEL_35:
          CUser::StopImpersonating(v25);
          v37[0] = v11;
          v32 = StringCchPrintfW(v48, 0x104uLL, v18, v47, *(_QWORD *)v37);
          v20 = v32;
          if ( v32 >= 0 )
          {
            v33 = (CSession *)*((_QWORD *)a1 + 2);
            v45 = 0LL;
            v46 = 0LL;
            IsBoundToConsole = CSession::IsBoundToConsole(v33);
            ToSetTimeout(IsBoundToConsole ? 120000 : 30000, (__int64)&v45);
            v35 = WlDisplayMessage(v48, v23, 0x104u, &v42);
            ToResetTimeout();
            if ( v35 )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x70u,
                  (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
                  v35);
              }
              v16 = 2806LL;
            }
            else
            {
              if ( !IsWinStationConnectAndLockDesktopPresent() || (v35 = WinStationReportUIResult(a2, v42, a4)) == 0 )
              {
                v36 = WlDisplayStatus(v26, 2, 0x10u);
                if ( !v36 )
                {
                  v20 = 0;
                  goto LABEL_59;
                }
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x72u,
                    (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
                    v36);
                }
                v15 = (const char *)v36;
                v16 = 2824LL;
                goto LABEL_44;
              }
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x71u,
                  (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
                  v35);
              }
              v16 = 2816LL;
            }
            v15 = (const char *)v35;
LABEL_44:
            v20 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    v16,
                    (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
                    v15);
            goto LABEL_59;
          }
          v29 = (unsigned int)v32;
          v28 = 2797LL;
          goto LABEL_30;
        }
        v28 = 2792LL;
      }
      else
      {
        v28 = 2789LL;
      }
    }
    else
    {
      v28 = 2786LL;
    }
    v20 = -2147024882;
    v29 = 2147942414LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
      (const char *)v29);
    goto LABEL_59;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Eu, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  return 2147500037LL;
}
