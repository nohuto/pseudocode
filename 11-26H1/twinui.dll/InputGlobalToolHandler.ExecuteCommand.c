/*
 * XREFs of ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z
 * Callers:
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z
 * Callees:
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ
 *     ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z
 *     ?_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAPEBGXZ
 *     ?_NextPrevious@InputGlobalToolHandler@@CAJH@Z
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z
 *     ?_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z
 *     ?_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@AEAAXXZ
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputGlobalToolHandler::ExecuteCommand(
        InputGlobalToolHandler *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  int v4; // ebx
  __int64 v6; // r8
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  const unsigned __int16 *v10; // rax
  int v11; // edx
  int Previous; // ebx
  __int64 v13; // rdx
  const WCHAR *v14; // rax
  int GlobalToolActions; // eax
  __int64 v16; // rdx
  int v18; // eax
  unsigned int v19; // esi
  signed int v20; // esi
  const WCHAR *v21; // rax
  int PerAppCustomActionFromSettingsData; // eax
  unsigned int v23; // edi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int16 v26; // dx
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r9
  InputGlobalToolHandler *v30; // rcx
  WORD v31; // cx
  __int64 v32; // rcx
  __int16 v33; // dx
  int v34; // eax
  int v35; // [rsp+20h] [rbp-30h]
  __int64 v36; // [rsp+30h] [rbp-20h] BYREF
  __int64 v37; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  unsigned __int8 v39; // [rsp+60h] [rbp+10h] BYREF

  v4 = a2;
  v6 = *((unsigned int *)this + 6);
  if ( (int)v6 > 5 )
  {
    switch ( (_DWORD)v6 )
    {
      case 6:
        if ( !(_DWORD)a2 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            422LL,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)0x80070057LL,
            v35);
        }
        v33 = 39;
        if ( v4 <= 0 )
        {
          v33 = 37;
        }
        v34 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x12u, v33);
        Previous = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            423LL,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)(unsigned int)v34);
          v13 = 578LL;
          goto LABEL_10;
        }
        return 0LL;
      case 7:
        v32 = 32LL;
        if ( (int)a2 <= 0 )
        {
          v32 = 56LL;
        }
        Previous = InputGlobalToolHandler::_ExecuteCustomAction((InputGlobalToolHandler *)((char *)this + v32));
        if ( Previous < 0 )
        {
          v13 = 582LL;
          goto LABEL_10;
        }
        return 0LL;
      case 8:
        if ( (_DWORD)a2 )
        {
          if ( InputGlobalToolHandler::IsTaskViewVisible(this) )
          {
            v31 = 39;
            if ( v4 <= 0 )
            {
              v31 = 37;
            }
            Previous = InputGlobalToolHandler::_SendKeyboardVirtualKey(v31);
            v29 = (unsigned int)Previous;
            if ( Previous >= 0 )
            {
              return 0LL;
            }
            v28 = 1146LL;
          }
          else
          {
            Previous = InputGlobalToolHandler::_AppSwitch(v30, 1);
            v29 = (unsigned int)Previous;
            if ( Previous >= 0 )
            {
              return 0LL;
            }
            v28 = 1150LL;
          }
        }
        else
        {
          Previous = -2147024809;
          v28 = 1143LL;
          v29 = 2147942487LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v28,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)v29);
        v13 = 586LL;
        goto LABEL_10;
      case 9:
        if ( !(_DWORD)a2 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            349LL,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)0x80070057LL,
            v35);
        }
        if ( InputGlobalToolHandler::IsNarratorOn((unsigned int)(v6 - 8), a2, v6, a4) )
        {
          v26 = 39;
          if ( v4 <= 0 )
          {
            v26 = 37;
          }
          v27 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x14u, v26);
          Previous = v27;
          if ( v27 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              355LL,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)(unsigned int)v27);
            v13 = 570LL;
            goto LABEL_10;
          }
        }
        return 0LL;
    }
    if ( (int)v6 < 256 || (int)v6 >= 512 )
    {
      goto LABEL_46;
    }
    v20 = v6 - 256;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      "na",
      596,
      "ExecuteCommand: customToolIndex=%d",
      v6 - 256);
    v39 = 0;
    std::vector<InputDialMenuItem>::vector<InputDialMenuItem>(&v36);
    v21 = (const WCHAR *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((_QWORD *)this + 18);
    PerAppCustomActionFromSettingsData = InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(
                                           v21,
                                           (_QWORD **)this + 13,
                                           &v39,
                                           (__int64)&v36);
    v23 = PerAppCustomActionFromSettingsData;
    if ( PerAppCustomActionFromSettingsData >= 0 )
    {
      if ( !v39 || v20 >= (int)(954437177 * ((v37 - v36) >> 4)) )
      {
        goto LABEL_45;
      }
      v25 = 96LL;
      if ( v4 <= 0 )
      {
        v25 = 72LL;
      }
      PerAppCustomActionFromSettingsData = InputGlobalToolHandler::_ExecuteCustomAction((_QWORD *)(v36
                                                                                                 + 144LL * v20
                                                                                                 + v25));
      v23 = PerAppCustomActionFromSettingsData;
      if ( PerAppCustomActionFromSettingsData >= 0 )
      {
LABEL_45:
        std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64)&v36);
        return 0LL;
      }
      v24 = 606LL;
    }
    else
    {
      v24 = 600LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)(unsigned int)PerAppCustomActionFromSettingsData);
    std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64)&v36);
    return v23;
  }
  else
  {
    if ( (_DWORD)v6 == 5 )
    {
      Previous = InputGlobalToolHandler::_NextPrevious(a2);
      if ( Previous < 0 )
      {
        v13 = 566LL;
        goto LABEL_10;
      }
      return 0LL;
    }
    if ( (_DWORD)v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( !v9 )
          {
            Previous = InputGlobalToolHandler::_ChangeBrightness(this, a2);
            if ( Previous < 0 )
            {
              v13 = 574LL;
              goto LABEL_10;
            }
            return 0LL;
          }
          if ( v9 == 1 )
          {
            v10 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((_QWORD *)this + 18);
            Previous = InputGlobalToolHandler::_UndoRedo(v10, v11);
            if ( Previous < 0 )
            {
              v13 = 553LL;
LABEL_10:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v13,
                (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                (const char *)(unsigned int)Previous);
              return (unsigned int)Previous;
            }
            return 0LL;
          }
LABEL_46:
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            611LL,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)0x80070057LL,
            v35);
        }
        std::vector<InputDialMenuItem>::vector<InputDialMenuItem>(&v36);
        v14 = (const WCHAR *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((_QWORD *)this + 18);
        GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions(v14, *((_DWORD *)this + 6), &v39, v4 > 0, &v36);
        Previous = GlobalToolActions;
        if ( GlobalToolActions < 0 )
        {
          v16 = 531LL;
LABEL_18:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v16,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)(unsigned int)GlobalToolActions);
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Tidy((__int64)&v36);
          return (unsigned int)Previous;
        }
        if ( (v37 - v36) >> 2 )
        {
          GlobalToolActions = InputGlobalToolHandler::_ExecuteCustomAction(&v36);
          Previous = GlobalToolActions;
          if ( GlobalToolActions < 0 )
          {
            v16 = 536LL;
            goto LABEL_18;
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            541LL,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)0x8000FFFFLL);
        }
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Tidy((__int64)&v36);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          549LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)0x8000FFFFLL);
      }
      return 0LL;
    }
    v18 = InputGlobalToolHandler::_ChangeVolume(a2);
    v19 = v18;
    if ( v18 >= 0 )
    {
      Previous = InputGlobalToolHandler::_ShowAudioFlyoutController(
                   (LARGE_INTEGER *)this,
                   (unsigned int)(v4 > 0) + 9,
                   0);
      if ( Previous < 0 )
      {
        v13 = 562LL;
        goto LABEL_10;
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      557LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)(unsigned int)v18);
    return v19;
  }
}
