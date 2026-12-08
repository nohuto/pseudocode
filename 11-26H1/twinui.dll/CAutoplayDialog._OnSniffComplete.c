/*
 * XREFs of ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z
 * Callees:
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX$$QEAW4AutoPlayToastAction@0@@Z
 *     ??$StopWithResult@AEAPEAGAEA_NAEA_N@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXJAEAPEAGAEA_N1@Z
 *     ??0?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAA@XZ
 *     ?_CheckDefaultHandler@CAutoplayDialog@@AEAAJXZ
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z
 *     ?_FixFinalContent@CAutoplayDialog@@AEAAJK@Z
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z
 *     ?_ShowDialog@CAutoplayDialog@@AEAAJXZ
 *     ?AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z
 *     ?GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z
 *     ?StartActivity@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 *     WPP_SF_DS
 */

__int64 __fastcall CAutoplayDialog::_OnSniffComplete(CAutoplayDialog *this, unsigned int a2)
{
  HRESULT Instance; // esi
  const unsigned __int16 *v5; // rdx
  _QWORD *v6; // rbx
  unsigned __int64 v7; // r15
  __int64 v8; // rdx
  __int64 v9; // r8
  const WCHAR *v10; // rcx
  int v11; // ebx
  char v13; // [rsp+30h] [rbp-D0h] BYREF
  char v14[3]; // [rsp+31h] [rbp-CFh] BYREF
  int v15[3]; // [rsp+34h] [rbp-CCh] BYREF
  volatile signed __int32 *v16[42]; // [rsp+40h] [rbp-C0h] BYREF

  Instance = 0;
  if ( !*((_DWORD *)this + 100) && !*((_DWORD *)this + 117) )
  {
    wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v16,
      (__int64)"VolumeAutoplaySniffComplete");
    v5 = (const unsigned __int16 *)*((_QWORD *)this + 42);
    v16[0] = (volatile signed __int32 *)&AutoplayUITelemetry::VolumeAutoplaySniffComplete::`vftable';
    AutoplayUITelemetry::VolumeAutoplaySniffComplete::StartActivity(
      (AutoplayUITelemetry::VolumeAutoplaySniffComplete *)v16,
      v5);
    v14[0] = 0;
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
      {
        goto LABEL_28;
      }
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v6 + 24LL))(
                   *v6,
                   *((unsigned int *)this + 88),
                   *((_QWORD *)this + 42));
      if ( Instance < 0 )
      {
        goto LABEL_28;
      }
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
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
        && WPP_GLOBAL_Control[1].Level >= 4u )
      {
        WPP_SF_DS(WPP_GLOBAL_Control[1].Logger, v8, v9, *((_DWORD *)this + 88), *((const wchar_t **)this + 43));
      }
      if ( Instance < 0 )
      {
        if ( Instance == -2147024894 )
        {
          Instance = 0;
        }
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
          CAutoplayDialog::OnOK(this);
          v15[0] = 1;
          AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(v15);
          v14[0] = 1;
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
        CAutoPlayHandlerChooser::SelectHandler(this, *((const unsigned __int16 **)this + 57));
        CAutoplayDialog::_ShowDialog(this);
LABEL_28:
        AutoplayUITelemetry::VolumeAutoplaySniffComplete::StopWithResult<unsigned short * &,bool &,bool &>(
          (AutoplayUITelemetry::VolumeAutoplaySniffComplete *)v16,
          Instance,
          (const unsigned __int16 **)this + 43,
          v14,
          &v13);
        AutoplayUITelemetry::VolumeAutoplaySniffComplete::~VolumeAutoplaySniffComplete(v16);
        return 1LL;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
        && WPP_GLOBAL_Control[1].Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control[1].Logger, 0x11u, (__int64)&WPP_bf112af7d5a23a7747b35a59f6a32cad_Traceguids);
      }
    }
    CAutoplayDialog::HandleCancel(this);
    goto LABEL_28;
  }
  return 1LL;
}
