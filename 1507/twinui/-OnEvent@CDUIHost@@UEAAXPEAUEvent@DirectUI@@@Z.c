/*
 * XREFs of ?OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180505480
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ChangeBrightness@CHardwareButtonFlyout@@QEAAXH@Z @ 0x180504318 (-ChangeBrightness@CHardwareButtonFlyout@@QEAAXH@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x180507040 (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 *     ?GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z @ 0x18050824C (-GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z.c)
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x180508FE8 (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 */

void __fastcall CDUIHost::OnEvent(CDUIHost *this, struct DirectUI::Event *a2)
{
  bool v2; // cf
  bool v3; // zf
  unsigned __int16 ID; // bx
  unsigned __int16 v7; // bx
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct CEndpointMonitor *v10; // rsi
  CHardwareButtonFlyout *v11; // rcx
  struct tagRECT v12; // [rsp+20h] [rbp-20h] BYREF
  struct CEndpointMonitor *v13; // [rsp+68h] [rbp+28h] BYREF
  __int64 (*v14)(void); // [rsp+70h] [rbp+30h] BYREF

  v2 = *((_DWORD *)a2 + 5) < 2u;
  v3 = *((_DWORD *)a2 + 5) == 2;
  LOBYTE(v13) = 0;
  if ( v2 )
  {
    v14 = (__int64 (*)(void))DirectUI::TouchHWNDElement::ScaleChanged;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v14) )
    {
      v11 = (CHardwareButtonFlyout *)*((_QWORD *)this + 52);
      *(_QWORD *)&v12.left = 0LL;
      *(_QWORD *)&v12.right = 0LL;
      CHardwareButtonFlyout::ThemeChange(v11, &v12);
      return;
    }
  }
  else if ( v3 )
  {
    v14 = DirectUI::TouchSlider::SliderUpdated;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v14) )
    {
      ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( ID == (unsigned __int16)StrToID(L"BrightnessSliderTrackFill") )
      {
        CHardwareButtonFlyout::ChangeBrightness(*((CHardwareButtonFlyout **)this + 52), *((_DWORD *)a2 + 8));
        return;
      }
      v7 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( v7 == (unsigned __int16)StrToID(L"AudioSliderTrackFill") )
      {
        v9 = *((_QWORD *)this + 52);
        v10 = *(struct CEndpointMonitor **)(v9 + 384);
        v13 = v10;
        if ( !v10 || *((_BYTE *)v10 + 8) )
        {
          CEndpointManager::GetDefaultEndpoint(*(CEndpointManager **)(v9 + 24), &v13);
          v10 = v13;
        }
        if ( v10 )
        {
          if ( !*((_BYTE *)v10 + 8) )
          {
            (*(void (__fastcall **)(_QWORD, __int64, GUID *))(**((_QWORD **)v10 + 3) + 56LL))(
              *((_QWORD *)v10 + 3),
              v8,
              &CEndpointMonitor::s_guidAudioFlyout);
            (*(void (__fastcall **)(_QWORD, bool))(**((_QWORD **)v10 + 3) + 112LL))(
              *((_QWORD *)v10 + 3),
              *((_DWORD *)a2 + 8) == 0);
          }
        }
        return;
      }
    }
  }
  CTransportControlsElement::OnEvent(*(CTransportControlsElement **)(*((_QWORD *)this + 52) + 32LL), a2, (bool *)&v13);
  if ( !(_BYTE)v13 )
    DirectUI::TouchHWNDElement::OnEvent(this, a2);
}
