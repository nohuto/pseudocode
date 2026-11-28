/*
 * XREFs of ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x18016903C
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1800C9070 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z @ 0x1801684F0 (-WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z.c)
 * Callees:
 *     ?GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ @ 0x1800A6CC0 (-GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ.c)
 *     ?AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z @ 0x1800ACBC0 (-AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z.c)
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1800BC220 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z @ 0x1800C145C (-_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x180163B10 (-SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z.c)
 *     WPP_SF_ @ 0x180165328 (WPP_SF_.c)
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX$$QEAW4AutoPlayToastAction@0@@Z @ 0x180165400 (--$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX.c)
 *     ??$StopWithResult@AEAPEAGAEA_NAEA_N@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXJAEAPEAGAEA_N1@Z @ 0x1801654C4 (--$StopWithResult@AEAPEAGAEA_NAEA_N@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXJAEAPE.c)
 *     ??0?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18016553C (--0-$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAA@XZ @ 0x180165880 (--1VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAA@XZ.c)
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x180166A40 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
 *     ?StartActivity@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXPEBG@Z @ 0x180166F30 (-StartActivity@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXPEBG@Z.c)
 *     ?_CheckDefaultHandler@CAutoplayDialog@@AEAAJXZ @ 0x180168584 (-_CheckDefaultHandler@CAutoplayDialog@@AEAAJXZ.c)
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x1801686D4 (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 *     ?_FixFinalContent@CAutoplayDialog@@AEAAJK@Z @ 0x180168904 (-_FixFinalContent@CAutoplayDialog@@AEAAJK@Z.c)
 *     ?_ShowDialog@CAutoplayDialog@@AEAAJXZ @ 0x1801698BC (-_ShowDialog@CAutoplayDialog@@AEAAJXZ.c)
 *     WPP_SF_DS @ 0x18016A258 (WPP_SF_DS.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoplayDialog::_OnSniffComplete(CAutoplayDialog *this, int a2)
{
  HRESULT Instance; // esi
  const WCHAR *v5; // rdx
  _QWORD *v6; // rbx
  unsigned __int64 v7; // r15
  int v8; // edx
  int v9; // r8d
  const WCHAR *v10; // rcx
  int v11; // ebx
  char v13; // [rsp+30h] [rbp-D0h] BYREF
  char v14; // [rsp+31h] [rbp-CFh] BYREF
  int v15[3]; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD v16[42]; // [rsp+40h] [rbp-C0h] BYREF

  Instance = 0;
  if ( !*((_DWORD *)this + 100) && !*((_DWORD *)this + 117) )
  {
    wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v16,
      (__int64)"VolumeAutoplaySniffComplete");
    v5 = (const WCHAR *)*((_QWORD *)this + 42);
    v16[0] = &AutoplayUITelemetry::VolumeAutoplaySniffComplete::`vftable';
    AutoplayUITelemetry::VolumeAutoplaySniffComplete::StartActivity(
      (AutoplayUITelemetry::VolumeAutoplaySniffComplete *)v16,
      v5);
    v14 = 0;
    v13 = 0;
    *((_DWORD *)this + 117) = 1;
    CAutoplayDialog::_FixFinalContent(this, a2);
    v6 = (_QWORD *)((char *)this + 416);
    if ( !*((_QWORD *)this + 52) )
    {
      *((_DWORD *)this + 88) = 0x8000;
      Instance = CoCreateInstance(
                   &CLSID_AutoplayContentHandler,
                   0LL,
                   3u,
                   &GUID_aa821a41_fd5b_4051_9abb_37abcf157d09,
                   (LPVOID *)this + 52);
      if ( Instance < 0 )
        goto LABEL_28;
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v6 + 24LL))(
                   *v6,
                   *((unsigned int *)this + 88),
                   *((_QWORD *)this + 42));
      if ( Instance < 0 )
        goto LABEL_28;
    }
    CAutoPlayHandlerChooser::AppendID(this, 0LL, *((_DWORD *)this + 88));
    v7 = (unsigned __int64)L"ProximityAlternate" & -(__int64)(*((_DWORD *)this + 97) != 0);
    CAutoplayDialog::_ReportHandlerTypeCounts(this, 0);
    if ( !*((_QWORD *)this + 43) )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(*(_QWORD *)*v6 + 88LL))(
                   *v6,
                   1LL,
                   v7,
                   (char *)this + 344);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
      {
        WPP_SF_DS(*((_QWORD *)WPP_GLOBAL_Control + 7), v8, v9, *((_DWORD *)this + 88), *((_QWORD *)this + 43));
      }
      if ( Instance < 0 )
      {
        if ( Instance == -2147024894 )
          Instance = 0;
      }
      else
      {
        CAutoplayDialog::_CheckDefaultHandler(this);
      }
    }
    v10 = (const WCHAR *)*((_QWORD *)this + 43);
    if ( v10 )
    {
      if ( StrCmpW(v10, L"MSTakeNoAction") )
      {
        if ( (unsigned int)CAutoplayDialog::_CheckForNewHandlers(this, 1) )
        {
          CAutoplayDialog::OnOK(this, 0);
          v15[0] = 1;
          AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(v15);
          v14 = 1;
        }
        else
        {
          v13 = 1;
        }
        goto LABEL_28;
      }
      v15[0] = 1;
      AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(v15);
    }
    else
    {
      v11 = *((_DWORD *)this + 112);
      if ( (int)CAutoPlayHandlerChooser::GetHandlerCount(this) > v11 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(**((_QWORD **)this + 52) + 88LL))(
          *((_QWORD *)this + 52),
          0LL,
          v7,
          (char *)this + 456);
        CAutoPlayHandlerChooser::SelectHandler(this, *((const WCHAR **)this + 57));
        CAutoplayDialog::_ShowDialog(this);
LABEL_28:
        AutoplayUITelemetry::VolumeAutoplaySniffComplete::StopWithResult<unsigned short * &,bool &,bool &>(
          (AutoplayUITelemetry::VolumeAutoplaySniffComplete *)v16,
          Instance,
          (const unsigned __int16 **)this + 43,
          (bool *)&v14,
          (bool *)&v13);
        AutoplayUITelemetry::VolumeAutoplaySniffComplete::~VolumeAutoplaySniffComplete((AutoplayUITelemetry::VolumeAutoplaySniffComplete *)v16);
        return 1LL;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 7), 0x11u, (__int64)&WPP_bf112af7d5a23a7747b35a59f6a32cad_Traceguids);
      }
    }
    CAutoplayDialog::HandleCancel(this, 0);
    goto LABEL_28;
  }
  return 1LL;
}
