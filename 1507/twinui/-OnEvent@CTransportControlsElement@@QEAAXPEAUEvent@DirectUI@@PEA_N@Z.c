/*
 * XREFs of ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x180508FE8
 * Callers:
 *     ?OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180505480 (-OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SAX$$QEAW4Telemetry_MTCUIButtons@0@@Z @ 0x1805088BC (--$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SAX$$QEAW4T.c)
 *     ?OnNext@CTransportControlsManager@@QEAAJXZ @ 0x18050E02C (-OnNext@CTransportControlsManager@@QEAAJXZ.c)
 *     ?OnNextApp@CTransportControlsManager@@QEAAJXZ @ 0x18050E150 (-OnNextApp@CTransportControlsManager@@QEAAJXZ.c)
 *     ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x18050E36C (-OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPrevious@CTransportControlsManager@@QEAAJXZ @ 0x18050E60C (-OnPrevious@CTransportControlsManager@@QEAAJXZ.c)
 */

void __fastcall CTransportControlsElement::OnEvent(
        CTransportControlsElement *this,
        struct DirectUI::Event *a2,
        bool *a3)
{
  bool v3; // zf
  unsigned __int16 ID; // bx
  unsigned __int16 v8; // bx
  CTransportControlsManager *v9; // rcx
  unsigned __int16 v10; // bx
  CTransportControlsManager *v11; // rcx
  unsigned __int16 v12; // bx
  __int64 (*v13)(void); // [rsp+48h] [rbp+28h] BYREF

  v3 = *((_DWORD *)a2 + 5) == 2;
  *a3 = 0;
  if ( v3 )
  {
    v13 = (__int64 (*)(void))DirectUI::TouchButton::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v13)
      || (v13 = DirectUI::TouchButton::MultipleClick, operator==(
                                                        (_QWORD *)a2 + 1,
                                                        (__int64 (__fastcall **)(char *))&v13)) )
    {
      ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( ID == (unsigned __int16)StrToID(L"idPlayPause") )
      {
        CTransportControlsManager::OnPlayPause(*((_QWORD *)this + 11), 10LL);
        LODWORD(v13) = 1;
LABEL_20:
        *a3 = 1;
        goto LABEL_21;
      }
      v8 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( v8 == (unsigned __int16)StrToID(L"idNext") )
      {
        v9 = (CTransportControlsManager *)*((_QWORD *)this + 11);
        if ( *((_BYTE *)this + 78) )
          CTransportControlsManager::OnPrevious(v9);
        else
          CTransportControlsManager::OnNext(v9);
        v3 = *((_BYTE *)this + 78) == 0;
        *a3 = 1;
        if ( !v3 )
        {
LABEL_11:
          LODWORD(v13) = 0;
LABEL_21:
          MTCUITelemetry::MTCUIButtonPressedEvent<enum MTCUITelemetry::Telemetry_MTCUIButtons>((int *)&v13);
          return;
        }
      }
      else
      {
        v10 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
        if ( v10 != (unsigned __int16)StrToID(L"idPrevious") )
        {
          v12 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
          if ( v12 != (unsigned __int16)StrToID(L"idSwitcher") )
            return;
          CTransportControlsManager::OnNextApp(*((CTransportControlsManager **)this + 11));
          LODWORD(v13) = 3;
          goto LABEL_20;
        }
        v11 = (CTransportControlsManager *)*((_QWORD *)this + 11);
        if ( *((_BYTE *)this + 78) )
          CTransportControlsManager::OnNext(v11);
        else
          CTransportControlsManager::OnPrevious(v11);
        v3 = *((_BYTE *)this + 78) == 0;
        *a3 = 1;
        if ( v3 )
          goto LABEL_11;
      }
      LODWORD(v13) = 2;
      goto LABEL_21;
    }
  }
}
