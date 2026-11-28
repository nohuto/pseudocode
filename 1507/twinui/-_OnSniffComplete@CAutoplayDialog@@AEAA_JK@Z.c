/*
 * XREFs of ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x1801F5164
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1801F27C0 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z @ 0x1801F4330 (-WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18006BCC0 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_DS @ 0x1801CA25C (WPP_SF_DS.c)
 *     ?AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z @ 0x1801ED2E0 (-AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z.c)
 *     ?GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ @ 0x1801EDF70 (-GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ.c)
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x1801EEE30 (-SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     ??$?0AEAPEAG@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEAG@Z @ 0x1801F14AC (--$-0AEAPEAG@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@AEAA@U-$integral_constant@D$0A@@wi.c)
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX$$QEAW4AutoPlayToastAction@0@@Z @ 0x1801F1654 (--$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX.c)
 *     ??$StopWithResult@AEAPEAGAEA_NAEA_N@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXJAEAPEAGAEA_N1@Z @ 0x1801F17A8 (--$StopWithResult@AEAPEAGAEA_NAEA_N@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXJAEAPE.c)
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1801F1BF0 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x1801F2E10 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
 *     ?_CheckDefaultHandler@CAutoplayDialog@@AEAAJXZ @ 0x1801F43C0 (-_CheckDefaultHandler@CAutoplayDialog@@AEAAJXZ.c)
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x1801F4510 (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 *     ?_FixFinalContent@CAutoplayDialog@@AEAAJK@Z @ 0x1801F47F0 (-_FixFinalContent@CAutoplayDialog@@AEAAJK@Z.c)
 *     ?_ShowDialog@CAutoplayDialog@@AEAAJXZ @ 0x1801F6C10 (-_ShowDialog@CAutoplayDialog@@AEAAJXZ.c)
 */

__int64 __fastcall CAutoplayDialog::_OnSniffComplete(CAutoplayDialog *this, int a2)
{
  HRESULT Instance; // r15d
  _QWORD *v5; // r12
  _QWORD *v6; // rsi
  const wchar_t **v7; // r12
  unsigned __int64 v8; // r13
  char v10; // [rsp+30h] [rbp-D0h] BYREF
  char v11; // [rsp+31h] [rbp-CFh] BYREF
  int v12[3]; // [rsp+34h] [rbp-CCh] BYREF
  volatile signed __int32 *v13[40]; // [rsp+40h] [rbp-C0h] BYREF

  Instance = 0;
  if ( !*((_DWORD *)this + 100) && !*((_DWORD *)this + 117) )
  {
    v5 = (_QWORD *)((char *)this + 336);
    AutoplayUITelemetry::VolumeAutoplaySniffComplete::VolumeAutoplaySniffComplete(
      (AutoplayUITelemetry::VolumeAutoplaySniffComplete *)v13,
      a2,
      (const unsigned __int16 **)this + 42);
    v10 = 0;
    v11 = 0;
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
                   *v5);
      if ( Instance < 0 )
        goto LABEL_28;
    }
    CAutoPlayHandlerChooser::AppendID(this, 0LL, *((_DWORD *)this + 88));
    v7 = (const wchar_t **)((char *)this + 344);
    v8 = (unsigned __int64)L"ProximityAlternate" & -(__int64)(*((_DWORD *)this + 97) != 0);
    if ( !*((_QWORD *)this + 43) )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(*(_QWORD *)*v6 + 88LL))(
                   *v6,
                   1LL,
                   (unsigned __int64)L"ProximityAlternate" & -(__int64)(*((_DWORD *)this + 97) != 0),
                   (char *)this + 344);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
      {
        WPP_SF_DS(
          *((_QWORD *)WPP_GLOBAL_Control + 7),
          0x10u,
          (__int64)&WPP_73a754b2d7cece5985e25247646a603d_Traceguids,
          *((_DWORD *)this + 88),
          *v7);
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
    if ( *v7 )
    {
      if ( StrCmpW((PCWSTR)*v7, L"MSTakeNoAction") )
      {
        if ( (unsigned int)CAutoplayDialog::_CheckForNewHandlers(this, 1) )
        {
          CAutoplayDialog::OnOK(this, 0);
          v12[0] = 1;
          AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(v12);
          v10 = 1;
        }
        else
        {
          v11 = 1;
        }
        goto LABEL_28;
      }
      v12[0] = 1;
      AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(v12);
    }
    else
    {
      if ( (int)CAutoPlayHandlerChooser::GetHandlerCount((DirectUI::Element **)this) > *((_DWORD *)this + 112) )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(*(_QWORD *)*v6 + 88LL))(
          *v6,
          0LL,
          v8,
          (char *)this + 456);
        CAutoPlayHandlerChooser::SelectHandler(this, *((const unsigned __int16 **)this + 57));
        CAutoplayDialog::_ShowDialog(this);
LABEL_28:
        AutoplayUITelemetry::VolumeAutoplaySniffComplete::StopWithResult<unsigned short * &,bool &,bool &>(
          (AutoplayUITelemetry::VolumeAutoplaySniffComplete *)v13,
          Instance,
          (const unsigned __int16 **)this + 43,
          (bool *)&v10,
          (bool *)&v11);
        v13[0] = (volatile signed __int32 *)&AutoplayUITelemetry::VolumeAutoplaySniffComplete::`vftable';
        wil::ActivityBase<1,35184372088832,5>::Destroy(v13);
        wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v13);
        return 1LL;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 7), 0x11u, (__int64)&WPP_73a754b2d7cece5985e25247646a603d_Traceguids);
      }
    }
    CAutoplayDialog::HandleCancel(this);
    goto LABEL_28;
  }
  return 1LL;
}
