/*
 * XREFs of ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ
 * Callers:
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ
 * Callees:
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ
 *     ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAPEBGXZ
 *     ?_PlayPause@InputGlobalToolHandler@@CAJXZ
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z
 *     ?_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXXZ
 *     ?_ToggleVolumeMuted@InputGlobalToolHandler@@CAJW4MuteChangeFlag@1@PEAUIAudioEndpointVolume@@@Z
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputGlobalToolHandler::ExecuteClickCommand(LARGE_INTEGER *this)
{
  int LowPart; // edx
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
  _QWORD v19[4]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  unsigned __int8 v21; // [rsp+60h] [rbp+10h] BYREF

  LowPart = this[3].LowPart;
  if ( LowPart > 5 )
  {
    if ( LowPart != 6 )
    {
      switch ( LowPart )
      {
        case 7:
          GlobalToolActions = InputGlobalToolHandler::_ExecuteCustomAction((LARGE_INTEGER *)&this[10].QuadPart);
          if ( GlobalToolActions < 0 )
          {
            v7 = 660LL;
            goto LABEL_12;
          }
          return 0LL;
        case 8:
          GlobalToolActions = InputGlobalToolHandler::_AppSwitch((InputGlobalToolHandler *)this, 0);
          if ( GlobalToolActions < 0 )
          {
            v7 = 671LL;
            goto LABEL_12;
          }
          return 0LL;
        case 9:
          v17 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x14u, 13);
          GlobalToolActions = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              364LL,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)(unsigned int)v17);
            v7 = 656LL;
            goto LABEL_12;
          }
          return 0LL;
      }
      if ( LowPart < 256 || LowPart >= 512 )
      {
        goto LABEL_41;
      }
      v13 = LowPart - 256;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        "na",
        683,
        "ExecuteClickCommand: customToolIndex=%d",
        LowPart - 256);
      v21 = 0;
      std::vector<InputDialMenuItem>::vector<InputDialMenuItem>(v19);
      v14 = (const WCHAR *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((LARGE_INTEGER *)&this[18].QuadPart);
      PerAppCustomActionFromSettingsData = InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(
                                             v14,
                                             &this[13],
                                             &v21,
                                             (__int64)v19);
      GlobalToolActions = PerAppCustomActionFromSettingsData;
      if ( PerAppCustomActionFromSettingsData >= 0 )
      {
        if ( !v21
          || v13 >= (int)(954437177 * ((__int64)(v19[1] - v19[0]) >> 4))
          || (PerAppCustomActionFromSettingsData = InputGlobalToolHandler::_ExecuteCustomAction((_QWORD *)(v19[0] + 120LL + 144LL * v13)),
              GlobalToolActions = PerAppCustomActionFromSettingsData,
              PerAppCustomActionFromSettingsData >= 0) )
        {
          std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64)v19);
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
        v16,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)PerAppCustomActionFromSettingsData);
      std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64)v19);
      return (unsigned int)GlobalToolActions;
    }
    return 0LL;
  }
  if ( LowPart == 5 )
  {
    GlobalToolActions = InputGlobalToolHandler::_PlayPause();
    if ( GlobalToolActions < 0 )
    {
      v7 = 652LL;
      goto LABEL_12;
    }
    return 0LL;
  }
  if ( LowPart )
  {
    v3 = LowPart - 1;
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
            GlobalToolActions = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x11u, 90);
            if ( GlobalToolActions < 0 )
            {
              v7 = 667LL;
LABEL_12:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v7,
                (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                (const char *)(unsigned int)GlobalToolActions);
              return (unsigned int)GlobalToolActions;
            }
            return 0LL;
          }
LABEL_41:
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            696LL,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)0x80070057LL,
            v18);
        }
        return 0LL;
      }
      v21 = 0;
      v8 = (const WCHAR *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((LARGE_INTEGER *)&this[18].QuadPart);
      GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions(v8, 2, &v21, 0, 0LL);
      if ( GlobalToolActions < 0 )
      {
        v7 = 627LL;
        goto LABEL_12;
      }
      if ( v21 )
      {
        GlobalToolActions = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x11u, 48);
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
      v10,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)0x8000FFFFLL);
    return 0LL;
  }
  v11 = InputGlobalToolHandler::_ToggleVolumeMuted(0, 0LL);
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
    647LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
