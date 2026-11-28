/*
 * XREFs of ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x18050659C
 * Callers:
 *     ?Show@CAudioFlyoutController@@UEAAJHK@Z @ 0x1804E4710 (-Show@CAudioFlyoutController@@UEAAJHK@Z.c)
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1805059E0 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x180506F20 (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z @ 0x180503DD4 (--$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z.c)
 *     ?HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z @ 0x180504B10 (-HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z.c)
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x180504C94 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 *     ?RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ @ 0x180505C74 (-RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x180505CD0 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x180506040 (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z.c)
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x1805062F4 (-RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ @ 0x180506428 (-SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ @ 0x1805074D4 (-UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ.c)
 *     IsolationAwareLoadIconWithScaleDown @ 0x18050790C (IsolationAwareLoadIconWithScaleDown.c)
 *     ?GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z @ 0x18050824C (-GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x180514160 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 */

__int64 __fastcall CHardwareButtonFlyout::ShowFlyout(CHardwareButtonFlyout *this, int a2, unsigned int a3)
{
  int DefaultEndpoint; // edi
  char v6; // r12
  int v7; // eax
  int v8; // esi
  LONG WindowLongW; // eax
  LONG v10; // r8d
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // r13
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  CHardwareButtonFlyout *v17; // rcx
  char v18; // al
  HICON *v19; // rsi
  int v20; // eax
  int v21; // edx
  HICON v22; // rax
  unsigned __int16 v23; // ax
  DirectUI::Element *v24; // r12
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // r14
  CHardwareButtonFlyout *v27; // rcx
  HICON *v28; // r15
  int v29; // edx
  HICON v30; // rax
  CHardwareButtonFlyout *v31; // rcx
  HICON *v32; // r15
  int v33; // edx
  HICON v34; // rax
  unsigned __int16 v35; // ax
  DirectUI::Element *v36; // r13
  unsigned __int16 v37; // ax
  DirectUI::Element *v38; // r14
  CHardwareButtonFlyout *v39; // rcx
  HICON *v40; // r15
  int v41; // edx
  HICON v42; // rax
  CHardwareButtonFlyout *v43; // rcx
  HICON *v44; // r15
  int v45; // edx
  HICON v46; // rax
  unsigned int v47; // r12d
  bool v48; // r15
  unsigned __int16 v49; // ax
  DirectUI::Element *v50; // rax
  DirectUI::Element *v51; // rsi
  unsigned __int16 v53; // ax
  DirectUI::Element *v54; // rax
  __int64 v55; // rax
  char v56[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v57; // [rsp+34h] [rbp-CCh]
  DirectUI::Element *v58; // [rsp+38h] [rbp-C8h]
  DirectUI::Element *v59; // [rsp+40h] [rbp-C0h]
  DirectUI::Element *v60; // [rsp+48h] [rbp-B8h]
  tagAR_STATE pState; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v62[4]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Buffer; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v64[526]; // [rsp+62h] [rbp-9Eh] BYREF

  v57 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &TDBN_AudioFlyout_Display_Start);
  DefaultEndpoint = 0;
  v6 = 1;
  ScaleRelativePixelsForDevice(0LL);
  v8 = v7;
  IsWindowVisible(*((HWND *)this + 7));
  *((_BYTE *)this + 202) = 0;
  *((_BYTE *)this + 416) = 0;
  if ( *((_BYTE *)this + 200) || (DefaultEndpoint = CHardwareButtonFlyout::Initialize(this), DefaultEndpoint >= 0) )
  {
    WindowLongW = GetWindowLongW(*((HWND *)this + 7), -20);
    if ( a2 == 5 )
      v10 = WindowLongW | 0x20;
    else
      v10 = (WindowLongW ^ 0x20) & WindowLongW;
    SetWindowLongW(*((HWND *)this + 7), -20, v10);
    v11 = StrToID(L"BrightnessRoot");
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v11);
    v13 = StrToID(L"AudioRoot");
    *(_QWORD *)v62 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v13);
    v14 = StrToID(L"RadioRoot");
    v58 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v14);
    v15 = StrToID(L"AutoLockRoot");
    v60 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v15);
    v16 = StrToID(L"PrivacyUIRoot");
    v59 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v16);
    v56[0] = 0;
    MTCUITelemetry::Set_isAudioFlyout<bool>(v56);
    v18 = 0;
    if ( a2 )
    {
      if ( a2 != 4 )
      {
        switch ( a2 )
        {
          case 3:
            if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v17) )
            {
              v19 = (HICON *)((char *)this + 192);
              if ( !*((_QWORD *)this + 24) )
              {
                ScaleRelativePixelsForDevice(0LL);
                v21 = 5412;
LABEL_16:
                IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), v21, v20, v20, (__int64)v19);
                v22 = DuplicateIcon(0LL, *v19);
                DUI_SetElementIcon(*((_QWORD *)this + 40), v22);
              }
            }
            else
            {
              v19 = (HICON *)((char *)this + 184);
              if ( !*((_QWORD *)this + 23) )
              {
                ScaleRelativePixelsForDevice(0LL);
                v21 = 5411;
                goto LABEL_16;
              }
            }
            CHardwareButtonFlyout::RespondToBrightnessChangeNotification(this);
            DirectUI::Element::SetLayoutPos(v58, -3);
            DirectUI::Element::SetLayoutPos(v60, -3);
            DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v62, -3);
            DirectUI::Element::SetLayoutPos(v59, -3);
            DirectUI::Element::SetLayoutPos(Descendent, 4);
            *((_DWORD *)this + 84) = 5;
LABEL_88:
            v47 = v57;
LABEL_89:
            CHardwareButtonFlyout::RefreshFlyoutWindow(this, v47);
            CHardwareButtonFlyout::HandleAppComands(this, v47);
            goto LABEL_69;
          case 1:
            DirectUI::Element::SetLayoutPos(Descendent, -3);
            DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v62, -3);
            DirectUI::Element::SetLayoutPos(v60, -3);
            DirectUI::Element::SetLayoutPos(v59, -3);
            DirectUI::Element::SetLayoutPos(v58, 4);
            Buffer = 0;
            memset_0(v64, 0, 0x1FEuLL);
            v23 = StrToID(L"RadioStateElement");
            v24 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v23);
            v25 = StrToID(L"AirplaneIconElement");
            v26 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v25);
            if ( *((_DWORD *)this + 95) )
            {
              LoadStringW((HINSTANCE)&_ImageBase, 0x2275u, &Buffer, 256);
              if ( !*((_QWORD *)this + 14) )
                goto LABEL_36;
              if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v27) )
              {
                v28 = (HICON *)((char *)this + 136);
                if ( !*((_QWORD *)this + 17) )
                {
                  v29 = 5408;
LABEL_26:
                  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), v29, v8, v8, (__int64)v28);
                }
              }
              else
              {
                v28 = (HICON *)((char *)this + 120);
                if ( !*((_QWORD *)this + 15) )
                {
                  v29 = 5406;
                  goto LABEL_26;
                }
              }
              v30 = DuplicateIcon(0LL, *v28);
              DUI_SetElementIcon(v26, v30);
              *((_DWORD *)this + 84) = 3;
              goto LABEL_36;
            }
            LoadStringW((HINSTANCE)&_ImageBase, 0x2276u, &Buffer, 256);
            if ( !*((_QWORD *)this + 14) )
            {
LABEL_36:
              if ( *((_DWORD *)this + 93) && DirectUI::Element::GetDirection(v24) != 1 )
                DirectUI::Element::SetDirection(v24, 1);
              DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 41), (const unsigned __int16 *)&Buffer);
              DirectUI::Element::SetContentString(v24, (const unsigned __int16 *)&Buffer);
              DirectUI::Element::SetAccValue(v26, (const unsigned __int16 *)&Buffer);
              goto LABEL_88;
            }
            if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v31) )
            {
              v32 = (HICON *)((char *)this + 144);
              if ( !*((_QWORD *)this + 18) )
              {
                v33 = 5409;
LABEL_34:
                IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), v33, v8, v8, (__int64)v32);
              }
            }
            else
            {
              v32 = (HICON *)((char *)this + 128);
              if ( !*((_QWORD *)this + 16) )
              {
                v33 = 5407;
                goto LABEL_34;
              }
            }
            v34 = DuplicateIcon(0LL, *v32);
            DUI_SetElementIcon(v26, v34);
            *((_DWORD *)this + 84) = 4;
            goto LABEL_36;
          case 2:
            DirectUI::Element::SetLayoutPos(Descendent, -3);
            DirectUI::Element::SetLayoutPos(v58, -3);
            DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v62, -3);
            DirectUI::Element::SetLayoutPos(v60, 4);
            DirectUI::Element::SetLayoutPos(v59, -3);
            v35 = StrToID(L"LockStateElement");
            v36 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v35);
            v37 = StrToID(L"AutoLockIconElement");
            v38 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v37);
            GetAutoRotationState(&pState);
            Buffer = 0;
            memset_0(v64, 0, 0x1FEuLL);
            if ( pState )
            {
              if ( pState != AR_DISABLED )
              {
                v6 = 0;
LABEL_60:
                DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 41), (const unsigned __int16 *)&Buffer);
                DirectUI::Element::SetContentString(v36, (const unsigned __int16 *)&Buffer);
                DirectUI::Element::SetAccValue(v38, (const unsigned __int16 *)&Buffer);
                goto LABEL_87;
              }
              LoadStringW((HINSTANCE)&_ImageBase, 0x2266u, &Buffer, 256);
              if ( !*((_QWORD *)this + 14) )
                goto LABEL_60;
              if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v39) )
              {
                v40 = (HICON *)((char *)this + 176);
                if ( !*((_QWORD *)this + 22) )
                {
                  v41 = 5405;
LABEL_50:
                  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), v41, v8, v8, (__int64)v40);
                }
              }
              else
              {
                v40 = (HICON *)((char *)this + 160);
                if ( !*((_QWORD *)this + 20) )
                {
                  v41 = 5403;
                  goto LABEL_50;
                }
              }
              v42 = DuplicateIcon(0LL, *v40);
              DUI_SetElementIcon(v38, v42);
              *((_DWORD *)this + 84) = 2;
              goto LABEL_60;
            }
            LoadStringW((HINSTANCE)&_ImageBase, 0x2265u, &Buffer, 256);
            if ( !*((_QWORD *)this + 14) )
              goto LABEL_60;
            if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v43) )
            {
              v44 = (HICON *)((char *)this + 168);
              if ( !*((_QWORD *)this + 21) )
              {
                v45 = 5404;
LABEL_58:
                IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), v45, v8, v8, (__int64)v44);
              }
            }
            else
            {
              v44 = (HICON *)((char *)this + 152);
              if ( !*((_QWORD *)this + 19) )
              {
                v45 = 5402;
                goto LABEL_58;
              }
            }
            v46 = DuplicateIcon(0LL, *v44);
            DUI_SetElementIcon(v38, v46);
            *((_DWORD *)this + 84) = 1;
            goto LABEL_60;
        }
        if ( a2 != 5 )
          goto LABEL_88;
        v47 = v57;
        v48 = v57 == 1;
        DirectUI::Element::SetLayoutPos(Descendent, -3);
        DirectUI::Element::SetLayoutPos(v58, -3);
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v62, -3);
        DirectUI::Element::SetLayoutPos(v60, -3);
        DirectUI::Element::SetLayoutPos(v59, 4);
        if ( v47 == 2 )
        {
LABEL_68:
          ShowWindow(*((HWND *)this + 7), 0);
          goto LABEL_69;
        }
        *(_QWORD *)v62 = 0LL;
        if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 8836 - v48, v62, 4) - 1) <= 3 )
        {
          v49 = StrToID(L"PrivacyUIHwIconElement");
          v50 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v49);
          v51 = v50;
          if ( v50 )
          {
            DefaultEndpoint = DirectUI::Element::SetContentString(v50, (const unsigned __int16 *)v62);
            if ( DefaultEndpoint < 0 )
              goto LABEL_68;
            memset_0(&Buffer, 0, 0x208uLL);
            if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 8834 - v48, &Buffer, 260) - 1) > 0x103 )
              goto LABEL_67;
            v53 = StrToID(L"PrivacyUIHwDescriptionElement");
            v54 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v53);
            if ( v54 )
            {
              DefaultEndpoint = DirectUI::Element::SetContentString(v54, (const unsigned __int16 *)&Buffer);
              if ( DefaultEndpoint >= 0 )
              {
                DefaultEndpoint = DirectUI::Element::SetAccName(
                                    *((DirectUI::Element **)this + 41),
                                    (const unsigned __int16 *)&Buffer);
                if ( DefaultEndpoint >= 0 )
                {
                  DefaultEndpoint = DirectUI::Element::SetAccValue(v51, (const unsigned __int16 *)&Buffer);
                  if ( DefaultEndpoint >= 0 )
                  {
                    if ( IsWindowVisible(*((HWND *)this + 7)) )
                      CHardwareButtonFlyout::RaiseCameraPrivacyUIAutomationEvent((struct DirectUI::Element **)this);
                    goto LABEL_89;
                  }
                }
              }
              goto LABEL_68;
            }
          }
          DefaultEndpoint = -2147418113;
          goto LABEL_68;
        }
LABEL_67:
        DefaultEndpoint = -2147024774;
        goto LABEL_68;
      }
      v18 = 1;
    }
    *((_BYTE *)this + 202) = v18;
    v55 = *((_QWORD *)this + 48);
    if ( !v55 || *(_BYTE *)(v55 + 8) )
    {
      DefaultEndpoint = CEndpointManager::GetDefaultEndpoint(
                          *((CEndpointManager **)this + 3),
                          (struct CEndpointMonitor **)this + 48);
      if ( DefaultEndpoint >= 0 )
        goto LABEL_85;
      v6 = 0;
    }
    if ( DefaultEndpoint < 0 )
    {
LABEL_86:
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      DirectUI::Element::SetLayoutPos(v58, -3);
      DirectUI::Element::SetLayoutPos(v60, -3);
      DirectUI::Element::SetLayoutPos(v59, -3);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v62, 4);
      *((_DWORD *)this + 84) = 0;
      v56[0] = 1;
      MTCUITelemetry::Set_isAudioFlyout<bool>(v56);
LABEL_87:
      if ( v6 )
        goto LABEL_88;
      goto LABEL_68;
    }
LABEL_85:
    CHardwareButtonFlyout::RespondToAudioChangeNotification(this, *((struct CEndpointMonitor **)this + 48), 0);
    goto LABEL_86;
  }
LABEL_69:
  CHardwareButtonFlyout::SetActiveTime(this);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &TDBN_AudioFlyout_Display_Stop);
  return (unsigned int)DefaultEndpoint;
}
