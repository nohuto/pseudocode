/*
 * XREFs of ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140084EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140015E40 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140029510 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BE10 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     WluiReleaseUI @ 0x140040FE0 (WluiReleaseUI.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x14004D888 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x140052718 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400604A0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140062C30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140062C30.c)
 *     ?HandleBackupRestoreWizard@@YAKPEAU_StateMachineCallContext@@PEBGPEAXG@Z @ 0x1400845D8 (-HandleBackupRestoreWizard@@YAKPEAU_StateMachineCallContext@@PEBGPEAXG@Z.c)
 *     ?HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEAKPEAH44@Z @ 0x14008475C (-HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEA.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140099C6C (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     WlSecureDesktopiCompletePromptingRequest @ 0x14009FE70 (WlSecureDesktopiCompletePromptingRequest.c)
 *     WlSecureDesktopiCompleteRequest @ 0x14009FF10 (WlSecureDesktopiCompleteRequest.c)
 *     WlSecureDesktopiReferencePendingRequest @ 0x1400A0120 (WlSecureDesktopiReferencePendingRequest.c)
 */

__int64 __fastcall WLGeneric_SecureCredUI_Operation_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  unsigned int v4; // edi
  unsigned int v6; // ebx
  unsigned __int16 v7; // r9
  __int64 v8; // rcx
  unsigned __int16 *String; // r15
  unsigned __int16 *v10; // rax
  unsigned int v11; // ebx
  _OWORD v12[6]; // [rsp+80h] [rbp-128h] BYREF
  __int64 v13; // [rsp+E0h] [rbp-C8h]
  _OWORD v14[7]; // [rsp+F0h] [rbp-B8h] BYREF
  PTP_TIMER v15[9]; // [rsp+160h] [rbp-48h] BYREF
  unsigned int v16; // [rsp+1B0h] [rbp+8h] BYREF
  unsigned __int16 *v17; // [rsp+1B8h] [rbp+10h] BYREF
  unsigned __int16 *v18; // [rsp+1C0h] [rbp+18h] BYREF

  v16 = 0;
  v2 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids);
  }
  v3 = WlSecureDesktopiReferencePendingRequest();
  if ( v3 )
  {
    WlAccessibilitySwitchDesktop(v2, 0LL, 0, 0);
    if ( *(_DWORD *)(v3 + 256) == 1 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids);
      }
      String = AllocAndLoadString(0xFA1u, *(struct CUser **)(v2 + 32));
      v17 = String;
      v10 = AllocAndLoadString(0xFA0u, *(struct CUser **)(v2 + 32));
      v18 = v10;
      v6 = 8;
      if ( v10 && String )
      {
        v6 = WlDisplayMessage(String, v10, 0x34u, &v16);
        if ( !v6 )
          v6 = v16 != 6 ? 0x4C7 : 0;
        UHHeapFree((void **)&v17);
        UHHeapFree((void **)&v18);
      }
    }
    else
    {
      if ( *(_DWORD *)(v3 + 256) != 2 )
      {
        if ( *(_DWORD *)(v3 + 256) == 3 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x18u,
              (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids);
          }
          v7 = 66;
        }
        else
        {
          if ( *(_DWORD *)(v3 + 256) != 4 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x1Bu,
                (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids,
                *(_DWORD *)(v3 + 256));
            }
            v6 = 995;
            goto LABEL_46;
          }
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x19u,
              (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids);
          }
          v7 = 82;
        }
        v6 = HandleBackupRestoreWizard(a1, *(const unsigned __int16 **)v3, *(void **)(v3 + 8), v7);
LABEL_46:
        if ( *(_DWORD *)(v3 + 256) == 2 )
          WlSecureDesktopiCompletePromptingRequest(v3, v6);
        else
          WlSecureDesktopiCompleteRequest(v3, v6);
        v11 = WlStateMachineSetSignal(0LL, 0LL);
        WlAccessibilitySwitchDesktop(v2, 2LL, 0, 0);
        RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
        {
          CallWithHangTimeout::CallWithHangTimeout(v15, 0);
          WluiReleaseUI();
          CallWithHangTimeout::~CallWithHangTimeout(v15);
        }
        else
        {
          WluiReleaseUI();
        }
        RecordBlackboxInfo(L"WluiReleaseUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        return v11;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids);
      }
      v8 = *(_QWORD *)(v3 + 336);
      v14[0] = *(_OWORD *)(v3 + 112);
      v14[1] = *(_OWORD *)(v3 + 128);
      v14[2] = *(_OWORD *)(v3 + 144);
      v14[3] = *(_OWORD *)(v3 + 160);
      v14[4] = *(_OWORD *)(v3 + 176);
      v14[5] = *(_OWORD *)(v3 + 192);
      v14[6] = *(_OWORD *)(v3 + 208);
      v12[0] = *(_OWORD *)(v3 + 8);
      v12[1] = *(_OWORD *)(v3 + 24);
      v12[2] = *(_OWORD *)(v3 + 40);
      v12[3] = *(_OWORD *)(v3 + 56);
      v12[4] = *(_OWORD *)(v3 + 72);
      v12[5] = *(_OWORD *)(v3 + 88);
      v13 = *(_QWORD *)(v3 + 104);
      v6 = HandleSecurePrompting(
             *(_DWORD *)v3,
             (__int64)v12,
             v14,
             *(_DWORD *)(v3 + 224),
             *(_DWORD *)(v3 + 228),
             *(_QWORD *)(v3 + 232),
             *(_DWORD *)(v3 + 240),
             *(_DWORD *)(v3 + 244),
             *(_DWORD *)(v3 + 248),
             *(_QWORD **)v8,
             *(unsigned int **)(v8 + 8),
             *(_QWORD *)(v8 + 16),
             *(_QWORD *)(v8 + 24),
             *(_QWORD *)(v8 + 32));
    }
    WlStateMachine_Execute_SetContext(a1, 0LL);
    goto LABEL_46;
  }
  v4 = WlStateMachineSetSignal(1LL, 0LL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids);
  }
  return v4;
}
