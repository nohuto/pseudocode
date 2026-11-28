/*
 * XREFs of ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180245F50
 * Callers:
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x180236ED0 (-_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAPEBGXZ @ 0x180021064 (-_Myptr@-$_String_val@U-$_Simple_types@G@std@@@std@@QEBAPEBGXZ.c)
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x18002191C (--0-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ @ 0x1800B97B4 (-IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ.c)
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x1800BC418 (-FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV-$map@V-$basic_string.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x1801003C0 (-IsNarratorOn@InputGlobalToolHandler@@SA_NXZ.c)
 *     ?_Tidy@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@AEAAXXZ @ 0x180100BBC (-_Tidy@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobalToo.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXXZ @ 0x18010554C (-_Tidy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180246408 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z @ 0x180246C88 (-_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z.c)
 *     ?_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z @ 0x1802472F8 (-_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z.c)
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x18024738C (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18024781C (-_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 *     ?_NextPrevious@InputGlobalToolHandler@@CAJH@Z @ 0x180247A98 (-_NextPrevious@InputGlobalToolHandler@@CAJH@Z.c)
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z @ 0x180247BD4 (-_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z.c)
 *     ?_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z @ 0x180247CA4 (-_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z.c)
 *     ?_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z @ 0x180247E18 (-_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z.c)
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x1802481F4 (-_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z.c)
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
  unsigned __int16 v26; // dx
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r9
  InputGlobalToolHandler *v30; // rcx
  unsigned __int16 v31; // cx
  __int64 v32; // rcx
  unsigned __int16 v33; // dx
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
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1A6,
            (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)0x80070057LL,
            v35);
        v33 = 39;
        if ( v4 <= 0 )
          v33 = 37;
        v34 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x12u, v33);
        Previous = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1A7,
            (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)(unsigned int)v34);
          v13 = 578LL;
          goto LABEL_10;
        }
        return 0LL;
      case 7:
        v32 = 32LL;
        if ( (int)a2 <= 0 )
          v32 = 56LL;
        Previous = InputGlobalToolHandler::_ExecuteCustomAction((char *)this + v32);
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
              v31 = 37;
            Previous = InputGlobalToolHandler::_SendKeyboardVirtualKey(v31);
            v29 = (unsigned int)Previous;
            if ( Previous >= 0 )
              return 0LL;
            v28 = 1146LL;
          }
          else
          {
            Previous = InputGlobalToolHandler::_AppSwitch(v30, 1);
            v29 = (unsigned int)Previous;
            if ( Previous >= 0 )
              return 0LL;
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
          (void *)v28,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)v29);
        v13 = 586LL;
        goto LABEL_10;
      case 9:
        if ( !(_DWORD)a2 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x15D,
            (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)0x80070057LL,
            v35);
        if ( InputGlobalToolHandler::IsNarratorOn((unsigned int)(v6 - 8), a2, v6, a4) )
        {
          v26 = 39;
          if ( v4 <= 0 )
            v26 = 37;
          v27 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x14u, v26);
          Previous = v27;
          if ( v27 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x163,
              (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)(unsigned int)v27);
            v13 = 570LL;
            goto LABEL_10;
          }
        }
        return 0LL;
    }
    if ( (int)v6 < 256 || (int)v6 >= 512 )
      goto LABEL_46;
    v20 = v6 - 256;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      "na",
      0x254u,
      "ExecuteCommand: customToolIndex=%d",
      v6 - 256);
    v39 = 0;
    std::vector<InputDialMenuItem>::vector<InputDialMenuItem>();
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
        goto LABEL_45;
      v25 = 96LL;
      if ( v4 <= 0 )
        v25 = 72LL;
      PerAppCustomActionFromSettingsData = InputGlobalToolHandler::_ExecuteCustomAction(v36 + 144LL * v20 + v25);
      v23 = PerAppCustomActionFromSettingsData;
      if ( PerAppCustomActionFromSettingsData >= 0 )
      {
LABEL_45:
        std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((Windows::Data::Input::RadialControllerTool **)&v36);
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
      (void *)v24,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)(unsigned int)PerAppCustomActionFromSettingsData);
    std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((Windows::Data::Input::RadialControllerTool **)&v36);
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
                (void *)v13,
                (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                (const char *)(unsigned int)Previous);
              return (unsigned int)Previous;
            }
            return 0LL;
          }
LABEL_46:
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x263,
            (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)0x80070057LL,
            v35);
        }
        std::vector<InputDialMenuItem>::vector<InputDialMenuItem>();
        v14 = (const WCHAR *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((_QWORD *)this + 18);
        GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions(v14, (__int64)&v36);
        Previous = GlobalToolActions;
        if ( GlobalToolActions < 0 )
        {
          v16 = 531LL;
LABEL_18:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v16,
            (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)(unsigned int)GlobalToolActions);
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Tidy(&v36);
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
            (void *)0x21D,
            (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)0x8000FFFFLL);
        }
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Tidy(&v36);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x225,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)0x8000FFFFLL);
      }
      return 0LL;
    }
    v18 = InputGlobalToolHandler::_ChangeVolume(a2);
    v19 = v18;
    if ( v18 >= 0 )
    {
      Previous = InputGlobalToolHandler::_ShowAudioFlyoutController(this, (unsigned int)(v4 > 0) + 9, 0);
      if ( Previous < 0 )
      {
        v13 = 562LL;
        goto LABEL_10;
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22D,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)(unsigned int)v18);
    return v19;
  }
}
