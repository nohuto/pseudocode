/*
 * XREFs of ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x180245C2C
 * Callers:
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802363A4 (-_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAPEBGXZ @ 0x180021064 (-_Myptr@-$_String_val@U-$_Simple_types@G@std@@@std@@QEBAPEBGXZ.c)
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x18002191C (--0-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x1800BC418 (-FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV-$map@V-$basic_string.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXXZ @ 0x18010554C (-_Tidy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180246408 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z @ 0x180246C88 (-_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z.c)
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18024781C (-_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 *     ?_PlayPause@InputGlobalToolHandler@@CAJXZ @ 0x180247B38 (-_PlayPause@InputGlobalToolHandler@@CAJXZ.c)
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z @ 0x180247BD4 (-_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z.c)
 *     ?_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z @ 0x180247E18 (-_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z.c)
 *     ?_ToggleVolumeMuted@InputGlobalToolHandler@@CAJW4MuteChangeFlag@1@PEAUIAudioEndpointVolume@@@Z @ 0x180247FFC (-_ToggleVolumeMuted@InputGlobalToolHandler@@CAJW4MuteChangeFlag@1@PEAUIAudioEndpointVolume@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputGlobalToolHandler::ExecuteClickCommand(InputGlobalToolHandler *this)
{
  int v2; // edx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int GlobalToolActions; // ebx
  __int64 v7; // rdx
  const WCHAR *v8; // rax
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // edi
  signed int v13; // edi
  const WCHAR *v14; // rax
  int PerAppCustomActionFromSettingsData; // eax
  __int64 v16; // rdx
  int v17; // eax
  int v18; // [rsp+20h] [rbp-30h]
  Windows::Data::Input::RadialControllerTool *v19[4]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  unsigned __int8 v21; // [rsp+60h] [rbp+10h] BYREF

  v2 = *((_DWORD *)this + 6);
  if ( v2 > 5 )
  {
    if ( v2 != 6 )
    {
      switch ( v2 )
      {
        case 7:
          GlobalToolActions = InputGlobalToolHandler::_ExecuteCustomAction((char *)this + 80);
          if ( GlobalToolActions < 0 )
          {
            v7 = 660LL;
            goto LABEL_12;
          }
          return 0LL;
        case 8:
          GlobalToolActions = InputGlobalToolHandler::_AppSwitch(this, 0);
          if ( GlobalToolActions < 0 )
          {
            v7 = 671LL;
            goto LABEL_12;
          }
          return 0LL;
        case 9:
          v17 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x14u, 0xDu);
          GlobalToolActions = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x16C,
              (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)(unsigned int)v17);
            v7 = 656LL;
            goto LABEL_12;
          }
          return 0LL;
      }
      if ( v2 < 256 || v2 >= 512 )
        goto LABEL_41;
      v13 = v2 - 256;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        "na",
        0x2ABu,
        "ExecuteClickCommand: customToolIndex=%d",
        v2 - 256);
      v21 = 0;
      std::vector<InputDialMenuItem>::vector<InputDialMenuItem>();
      v14 = (const WCHAR *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((_QWORD *)this + 18);
      PerAppCustomActionFromSettingsData = InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(
                                             v14,
                                             (_QWORD **)this + 13,
                                             &v21,
                                             (__int64)v19);
      GlobalToolActions = PerAppCustomActionFromSettingsData;
      if ( PerAppCustomActionFromSettingsData >= 0 )
      {
        if ( !v21
          || v13 >= (int)(954437177 * ((v19[1] - v19[0]) >> 4))
          || (PerAppCustomActionFromSettingsData = InputGlobalToolHandler::_ExecuteCustomAction((char *)v19[0] + 144 * v13 + 120),
              GlobalToolActions = PerAppCustomActionFromSettingsData,
              PerAppCustomActionFromSettingsData >= 0) )
        {
          std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(v19);
          return 0LL;
        }
        v16 = 691LL;
      }
      else
      {
        v16 = 687LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)PerAppCustomActionFromSettingsData);
      std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(v19);
      return (unsigned int)GlobalToolActions;
    }
    return 0LL;
  }
  if ( v2 == 5 )
  {
    GlobalToolActions = InputGlobalToolHandler::_PlayPause();
    if ( GlobalToolActions < 0 )
    {
      v7 = 652LL;
      goto LABEL_12;
    }
    return 0LL;
  }
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          if ( v5 == 1 )
          {
            GlobalToolActions = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x11u, 0x5Au);
            if ( GlobalToolActions < 0 )
            {
              v7 = 667LL;
LABEL_12:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v7,
                (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                (const char *)(unsigned int)GlobalToolActions);
              return (unsigned int)GlobalToolActions;
            }
            return 0LL;
          }
LABEL_41:
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x2B8,
            (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)0x80070057LL,
            v18);
        }
        return 0LL;
      }
      v21 = 0;
      v8 = (const WCHAR *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((_QWORD *)this + 18);
      GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions(v8, 0LL);
      if ( GlobalToolActions < 0 )
      {
        v7 = 627LL;
        goto LABEL_12;
      }
      if ( v21 )
      {
        GlobalToolActions = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x11u, 0x30u);
        if ( GlobalToolActions < 0 )
        {
          v7 = 631LL;
          goto LABEL_12;
        }
        return 0LL;
      }
      v10 = 636LL;
    }
    else
    {
      v10 = 643LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)0x8000FFFFLL);
    return 0LL;
  }
  v11 = InputGlobalToolHandler::_ToggleVolumeMuted(0LL, 0LL);
  v12 = v11;
  if ( v11 >= 0 )
  {
    GlobalToolActions = InputGlobalToolHandler::_ShowAudioFlyoutController(this, 8u, 1);
    if ( GlobalToolActions < 0 )
    {
      v7 = 648LL;
      goto LABEL_12;
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x287,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
