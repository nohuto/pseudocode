/*
 * XREFs of ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX$$QEAW4AutoPlayToastAction@0@@Z
 *     ??$Start@AEAPEAG_NAEAK@VolumeAutoplayInitiated@AutoplayUITelemetry@@SA?AV01@AEAPEAG$$QEA_NAEAK@Z
 *     ??0?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1NonvolumeAutoplay@AutoplayUITelemetry@@QEAA@XZ
 *     ??1VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAA@XZ
 *     ?_CheckDefaultHandler@CAutoplayDialog@@AEAAJXZ
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z
 *     ?_PopulateUIForDeviceStage@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z
 *     ?_PopulateUIFromContentType@CAutoplayDialog@@AEAAJK@Z
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ
 *     ?AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z
 *     ?CloseDialog@CAutoplayDialog@@QEAAXXZ
 *     ?GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z
 *     ?OnTimer@CAutoPlayHandlerChooser@@IEAA_JH@Z
 *     ?ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z
 *     ?ShowSearching@CAutoPlayHandlerChooser@@MEAAXH@Z
 *     ?StartActivity@NonvolumeAutoplay@AutoplayUITelemetry@@QEAAXPEBG@Z
 *     ?Stop@NonvolumeAutoplay@AutoplayUITelemetry@@QEAAXPEBG_N1@Z
 *     ?Stop@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAX_N0@Z
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0zz_EventWriteTransfer
 *     WPP_SF_
 *     WPP_SF_S
 */

__int64 __fastcall CAutoplayDialog::OnInitDialog(CAutoplayDialog *this)
{
  char v2; // r15
  int v3; // r12d
  int v4; // r13d
  void *v5; // rcx
  int v6; // eax
  __int64 v7; // r8
  char v8; // r14
  struct IAutoplayContentHandler **v9; // rsi
  HRESULT Instance; // eax
  __int64 v11; // rdx
  unsigned int v12; // edx
  int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
  const unsigned __int16 *v17; // rdx
  char v18; // r14
  char v19; // si
  const wchar_t **v20; // rbx
  int v21; // eax
  int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  HWND v26; // rax
  char v28[4]; // [rsp+38h] [rbp-D0h] BYREF
  int v29[3]; // [rsp+3Ch] [rbp-CCh] BYREF
  volatile signed __int32 *v30[42]; // [rsp+48h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0zz_EventWriteTransfer(
      (__int64)this,
      &AutoPlay_Prompt_Show_Start,
      (const wchar_t *)this + 16,
      *((const wchar_t **)this + 2));
  }
  v2 = 0;
  v3 = 0;
  v4 = 0;
  if ( (unsigned int)SHWindowsPolicy((__int64)&POLID_DontSetAutoplayCheckbox) && !*((_DWORD *)this + 97) )
  {
    *((_DWORD *)this + 82) |= 8u;
  }
  v5 = (void *)*((_QWORD *)this + 45);
  *((_DWORD *)this + 74) = 0;
  SetEvent(v5);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[1].Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control[1].Logger, 0xBu, (__int64)&WPP_bf112af7d5a23a7747b35a59f6a32cad_Traceguids);
  }
  if ( *((_QWORD *)this + 55) )
  {
    CAutoPlayHandlerChooser::AppendID(this, L"DXP", *((_DWORD *)this + 88));
    v6 = CAutoplayDialog::_PopulateUIForDeviceStage(this, *((struct IAutoplayDeviceHandler **)this + 51));
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        402LL,
        (__int64)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp",
        (const char *)(unsigned int)v6);
    }
    v3 = 1;
    CAutoplayDialog::_ReportHandlerTypeCounts(this, 0);
    goto LABEL_55;
  }
  if ( *((_QWORD *)this + 42) )
  {
    v28[0] = (*((_DWORD *)this + 98) & 0x1000) != 0;
    AutoplayUITelemetry::VolumeAutoplayInitiated::Start<unsigned short * &,bool,unsigned long &>(
      (AutoplayUITelemetry::VolumeAutoplayInitiated *)v30,
      (const unsigned __int16 **)this + 42,
      v28,
      (int *)this + 98);
    v8 = 0;
    CAutoPlayHandlerChooser::AppendID(this, L"Volume", *((_DWORD *)this + 88));
    if ( *((_DWORD *)this + 97) )
    {
      CAutoPlayHandlerChooser::AppendID(this, L"Proximity", *((_DWORD *)this + 88));
    }
    if ( !*((_DWORD *)this + 88) )
    {
      if ( *((_DWORD *)this + 96) )
      {
        CAutoPlayHandlerChooser::ShowSearching(this, 1);
        Instance = CAutoplayDialog::_PopulateUIFromContentType(this, 0x8000u);
        if ( Instance < 0 )
        {
          v11 = 470LL;
          goto LABEL_39;
        }
      }
      else
      {
        CAutoplayDialog::CloseDialog(this);
        v2 = 1;
      }
LABEL_40:
      AutoplayUITelemetry::VolumeAutoplayInitiated::Stop((AutoplayUITelemetry::VolumeAutoplayInitiated *)v30, v8, v2);
      AutoplayUITelemetry::VolumeAutoplayInitiated::~VolumeAutoplayInitiated(v30);
      goto LABEL_55;
    }
    v9 = (struct IAutoplayContentHandler **)((char *)this + 416);
    Instance = CoCreateInstance(
                 &CLSID_AutoplayContentHandler,
                 0LL,
                 3u,
                 &GUID_aa821a41_fd5b_4051_9abb_37abcf157d09,
                 (LPVOID *)this + 52);
    if ( Instance < 0 )
    {
      v11 = 424LL;
LABEL_39:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v11,
        (__int64)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp",
        (const char *)(unsigned int)Instance);
      goto LABEL_40;
    }
    Instance = (*(__int64 (__fastcall **)(struct IAutoplayContentHandler *, _QWORD, _QWORD))(*(_QWORD *)*v9 + 24LL))(
                 *v9,
                 *((unsigned int *)this + 88),
                 *((_QWORD *)this + 42));
    if ( Instance < 0 )
    {
      v11 = 425LL;
      goto LABEL_39;
    }
    v12 = *((_DWORD *)this + 88);
    if ( v12 == 3 || v12 == 5 )
    {
      v15 = CAutoplayDialog::_PopulateUIFromContentType(this, v12);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          431LL,
          (__int64)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp",
          (const char *)(unsigned int)v15);
      }
      v13 = CAutoplayDialog::_PopulateUIFromContentType(this, *((_DWORD *)this + 88) & 0xFFFFFFFE);
      if ( v13 >= 0 )
      {
        goto LABEL_31;
      }
      v14 = 432LL;
    }
    else
    {
      v13 = CAutoplayDialog::_PopulateUIFromContentHandler(this, *v9, 0);
      if ( v13 >= 0 )
      {
        goto LABEL_31;
      }
      v14 = 436LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v14,
      (__int64)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp",
      (const char *)(unsigned int)v13);
LABEL_31:
    if ( *((_DWORD *)this + 96) )
    {
      v16 = CAutoplayDialog::_PopulateUIFromContentType(this, 0x8000u);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          441LL,
          (__int64)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp",
          (const char *)(unsigned int)v16);
      }
    }
    CAutoplayDialog::_OnSniffComplete(this, *((_DWORD *)this + 88));
    v4 = 1;
    v8 = 1;
    goto LABEL_40;
  }
  wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v30,
    (__int64)"NonvolumeAutoplay");
  v17 = (const unsigned __int16 *)*((_QWORD *)this + 2);
  v30[0] = (volatile signed __int32 *)&AutoplayUITelemetry::NonvolumeAutoplay::`vftable';
  AutoplayUITelemetry::NonvolumeAutoplay::StartActivity((AutoplayUITelemetry::NonvolumeAutoplay *)v30, v17);
  v18 = 0;
  v19 = 0;
  CAutoPlayHandlerChooser::AppendID(this, L"Device", *((_DWORD *)this + 88));
  v20 = (const wchar_t **)((char *)this + 344);
  (*(void (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 51) + 96LL))(
    *((_QWORD *)this + 51),
    1LL,
    (char *)this + 344);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[1].Level >= 4u )
  {
    WPP_SF_S(WPP_GLOBAL_Control[1].Logger, 0xCu, (__int64)&WPP_bf112af7d5a23a7747b35a59f6a32cad_Traceguids, *v20);
  }
  CAutoplayDialog::_CheckDefaultHandler(this);
  if ( *v20 )
  {
    if ( StrCmpW(*v20, L"MSTakeNoAction") )
    {
      if ( (unsigned int)CAutoplayDialog::_CheckForNewHandlers(this, 0) )
      {
        CAutoplayDialog::OnOK(this);
        v29[0] = 1;
        AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(v29);
        v18 = 1;
      }
      else
      {
        v19 = 1;
      }
    }
    else
    {
      v29[0] = 1;
      AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(v29);
      CAutoplayDialog::HandleCancel(this);
    }
  }
  else
  {
    v3 = 1;
    v21 = CAutoplayDialog::_PopulateUIFromDeviceHandler(
            (const unsigned __int16 **)this,
            *((struct IAutoplayDeviceHandler **)this + 51));
    if ( v21 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        523LL,
        (__int64)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp",
        (const char *)(unsigned int)v21);
    }
    CAutoplayDialog::_ReportHandlerTypeCounts(this, 0);
  }
  AutoplayUITelemetry::NonvolumeAutoplay::Stop((AutoplayUITelemetry::NonvolumeAutoplay *)v30, *v20, v18, v19);
  AutoplayUITelemetry::NonvolumeAutoplay::~NonvolumeAutoplay(v30);
LABEL_55:
  if ( *((_QWORD *)this + 3) && !*((_DWORD *)this + 107) && !*((_DWORD *)this + 118) )
  {
    CAutoPlayHandlerChooser::TryAddDownloadingHandler((HWND *)this);
  }
  if ( (*((_BYTE *)this + 328) & 2) != 0 )
  {
    CAutoPlayHandlerChooser::AppendID(this, L"Direct", *((_DWORD *)this + 88));
  }
  if ( v3 && (v22 = *((_DWORD *)this + 112), v22 < (int)CAutoPlayHandlerChooser::GetHandlerCount(this)) )
  {
    if ( !*((_DWORD *)this + 100) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
        && WPP_GLOBAL_Control[1].Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control[1].Logger, 0xDu, (__int64)&WPP_bf112af7d5a23a7747b35a59f6a32cad_Traceguids);
      }
      *((_DWORD *)this + 74) = (*((_DWORD *)this + 82) & 8) == 0;
      CAutoPlayHandlerChooser::ShowBanner(this, 1);
      CAutoplayDialog::_TryShowUI(this, v23, v24, v25);
    }
  }
  else if ( !v4 )
  {
    *((_DWORD *)this + 80) = 3000;
    CAutoPlayHandlerChooser::OnTimer(this, 1);
    v26 = (HWND)(*(__int64 (__fastcall **)(CAutoplayDialog *))(*(_QWORD *)this + 272LL))(this);
    SetTimer(v26, 1uLL, 0x1F4u, 0LL);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &AutoPlay_Prompt_Show_Stop, v7, 1u, &v31);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[1].Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control[1].Logger, 0xEu, (__int64)&WPP_bf112af7d5a23a7747b35a59f6a32cad_Traceguids);
  }
  return 1LL;
}
