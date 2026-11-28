/*
 * XREFs of ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x1802379A0
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x180233FA8 (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x180236ED0 (-_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAPEBGXZ @ 0x180021064 (-_Myptr@-$_String_val@U-$_Simple_types@G@std@@@std@@QEBAPEBGXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180021790 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002183C (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z @ 0x1800BF540 (--4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800BF584 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CDCA8 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x1800F2BFC (--0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x180100B8C (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x1801DBE18 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z @ 0x1801DCA9C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18021CAB0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180231E28 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180231E28.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x180231E60 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180231E60.c)
 *     ??$ToolUsed@PEBGPEBGPEBGAEA_NPEBG@InputDialTelemetry@InputDial@@SAX$$QEAPEBG00AEA_N0@Z @ 0x180231FE0 (--$ToolUsed@PEBGPEBGPEBGAEA_NPEBG@InputDialTelemetry@InputDial@@SAX$$QEAPEBG00AEA_N0@Z.c)
 *     ??$ToolUsedCount@AEAI@InputDialTelemetry@InputDial@@SAXAEAI@Z @ 0x1802320C8 (--$ToolUsedCount@AEAI@InputDialTelemetry@InputDial@@SAXAEAI@Z.c)
 *     CreateCustomToolKeysData @ 0x1802335E8 (CreateCustomToolKeysData.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z @ 0x180238040 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@I@Z.c)
 *     ?GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Input@Data@Windows@@PEA_N@Z @ 0x180246560 (-GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Inp.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall InputDialMenuStateModel::_UpdateToolUsedTelemetry(InputDialMenuStateModel *this, char a2)
{
  InputDialMenuStateModel *v2; // rbx
  int v3; // eax
  int *v4; // r12
  char *v5; // r15
  unsigned __int8 *v6; // rsi
  _BYTE *v7; // rax
  unsigned int v8; // eax
  void **v9; // rax
  void **v10; // rax
  void **v11; // rax
  void **v12; // rax
  __int64 v13; // rax
  int VirtualKeysForCurrentApp; // eax
  void **v15; // rax
  void **v16; // rax
  void **v17; // rax
  void **v18; // rax
  __int64 v19; // rax
  const WCHAR *v20; // rax
  const WCHAR *v21; // r14
  __int64 v22; // r8
  const WCHAR *v23; // rsi
  int StringOrdinal; // eax
  char v25; // r14
  _QWORD *v26; // rax
  const char *v27; // r9
  bool v29; // [rsp+30h] [rbp-1E8h] BYREF
  unsigned __int8 *v30; // [rsp+38h] [rbp-1E0h]
  const WCHAR *v31; // [rsp+40h] [rbp-1D8h] BYREF
  const WCHAR *v32; // [rsp+48h] [rbp-1D0h] BYREF
  const WCHAR *v33; // [rsp+50h] [rbp-1C8h] BYREF
  const WCHAR *v34; // [rsp+58h] [rbp-1C0h] BYREF
  InputDialMenuStateModel *v35; // [rsp+60h] [rbp-1B8h]
  unsigned int *v36[3]; // [rsp+70h] [rbp-1A8h] BYREF
  unsigned int *v37; // [rsp+88h] [rbp-190h] BYREF
  unsigned int *v38; // [rsp+A0h] [rbp-178h] BYREF
  _OWORD v39[2]; // [rsp+C0h] [rbp-158h] BYREF
  void *v40[4]; // [rsp+E0h] [rbp-138h] BYREF
  void *v41[4]; // [rsp+100h] [rbp-118h] BYREF
  void *Src[4]; // [rsp+120h] [rbp-F8h] BYREF
  _BYTE v43[32]; // [rsp+140h] [rbp-D8h] BYREF
  _BYTE v44[32]; // [rsp+160h] [rbp-B8h] BYREF
  _BYTE v45[32]; // [rsp+180h] [rbp-98h] BYREF
  _BYTE v46[32]; // [rsp+1A0h] [rbp-78h] BYREF
  _BYTE v47[32]; // [rsp+1C0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v2 = this;
  v35 = this;
  if ( !a2 )
  {
    if ( *((_BYTE *)this + 568) )
    {
      v3 = *((_DWORD *)this + 144);
      if ( v3 != 2 && v3 != 1 )
        return 0LL;
    }
  }
  v4 = (int *)((char *)this + 408);
  v5 = (char *)this + 536;
  if ( !(unsigned __int8)std::operator==<unsigned short>((_QWORD *)this + 51, (_QWORD *)this + 67)
    || *((_DWORD *)v2 + 112) != *((_DWORD *)v2 + 144)
    || (v6 = (unsigned __int8 *)v2 + 568, v30 = (unsigned __int8 *)v2 + 568,
                                          *((_BYTE *)v2 + 440) != *((_BYTE *)v2 + 568)) )
  {
    v7 = (char *)v2 + 656;
    v6 = (unsigned __int8 *)v2 + 568;
    goto LABEL_12;
  }
  v7 = (char *)v2 + 656;
  if ( *((_BYTE *)v2 + 656) )
  {
LABEL_13:
    *v7 = 0;
    if ( *((_QWORD *)v2 + 53) )
    {
      InputDial::InputDialTelemetry::ToolUsedCount<unsigned int &>(v4 + 29);
      *((_DWORD *)v2 + 131) = 0;
    }
    try
    {
      if ( !*((_QWORD *)v2 + 69) )
        std::wstring::operator=(v5, (__int64)L"Global");
      std::wstring::wstring((__int64)v39);
      if ( *v6 )
      {
        v8 = *((_DWORD *)v2 + 144);
        if ( v8 == 7 )
        {
          CreateCustomToolKeysData(Src, (unsigned int **)(*((_QWORD *)v2 + 49) + 32LL));
          CreateCustomToolKeysData(v41, (unsigned int **)(*((_QWORD *)v2 + 49) + 56LL));
          CreateCustomToolKeysData(v40, (unsigned int **)(*((_QWORD *)v2 + 49) + 80LL));
          v9 = (void **)std::operator+<unsigned short>(v43, (__int64)Src);
          v10 = (void **)std::operator+<unsigned short>((__int64)v47, v9, v41);
          v11 = (void **)std::operator+<unsigned short>((__int64)v46, v10, L";");
          v12 = (void **)std::operator+<unsigned short>((__int64)v45, v11, v40);
          v13 = std::operator+<unsigned short>((__int64)v44, v12, L";0");
          std::wstring::operator=(v39, v13);
          std::wstring::~wstring((__int64)v44);
          std::wstring::~wstring((__int64)v45);
          std::wstring::~wstring((__int64)v46);
          std::wstring::~wstring((__int64)v47);
          std::wstring::~wstring((__int64)v43);
          std::wstring::~wstring((__int64)v40);
          std::wstring::~wstring((__int64)v41);
          std::wstring::~wstring((__int64)Src);
        }
        else if ( v8 >= 0x100 && v8 < 0x200 )
        {
          Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v36);
          v29 = 0;
          VirtualKeysForCurrentApp = InputGlobalToolHandler::GetVirtualKeysForCurrentApp(
                                       *((InputGlobalToolHandler **)v2 + 49),
                                       (struct Windows::Data::Input::RadialControllerActionTriggers *)v36,
                                       &v29);
          if ( VirtualKeysForCurrentApp < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x59C,
              (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
              (const char *)(unsigned int)VirtualKeysForCurrentApp);
          if ( v29 )
          {
            CreateCustomToolKeysData(v40, &v37);
            CreateCustomToolKeysData(v41, v36);
            CreateCustomToolKeysData(Src, &v38);
            v15 = (void **)std::operator+<unsigned short>(v44, (__int64)v40);
            v16 = (void **)std::operator+<unsigned short>((__int64)v45, v15, v41);
            v17 = (void **)std::operator+<unsigned short>((__int64)v46, v16, L";");
            v18 = (void **)std::operator+<unsigned short>((__int64)v47, v17, Src);
            v19 = std::operator+<unsigned short>((__int64)v43, v18, L";1");
            std::wstring::operator=(v39, v19);
            std::wstring::~wstring((__int64)v43);
            std::wstring::~wstring((__int64)v47);
            std::wstring::~wstring((__int64)v46);
            std::wstring::~wstring((__int64)v45);
            std::wstring::~wstring((__int64)v44);
            std::wstring::~wstring((__int64)Src);
            std::wstring::~wstring((__int64)v41);
            std::wstring::~wstring((__int64)v40);
          }
          else
          {
            std::wstring::operator=(v39, (__int64)L"0;0;0;1");
          }
          Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v36);
        }
      }
      v20 = (const WCHAR *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v5);
      v21 = v20;
      v22 = -1LL;
      do
        ++v22;
      while ( v20[v22] );
      v23 = &v20[v22];
      if ( v22 && *(v23 - 1) == 92 )
        LODWORD(v22) = v22 - 1;
      StringOrdinal = FindStringOrdinal(0x800000u, v20, v22, L"\\", 1, 1);
      if ( StringOrdinal != -1 )
        v23 = &v21[StringOrdinal + 1];
      if ( !v23 || (v25 = 0, !*v23) )
        v25 = 1;
      v31 = (const WCHAR *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v39);
      v32 = (const WCHAR *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((_QWORD *)v5 + 10);
      v26 = (_QWORD *)std::to_wstring(v43, *((unsigned int *)v2 + 144));
      v33 = (const WCHAR *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v26);
      if ( v25 )
        v23 = (const WCHAR *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v5);
      v34 = v23;
      InputDial::InputDialTelemetry::ToolUsed<unsigned short const *,unsigned short const *,unsigned short const *,bool &,unsigned short const *>(
        &v34,
        &v33,
        &v32,
        v30,
        &v31);
      std::wstring::~wstring((__int64)v43);
      std::wstring::operator=(v4, v5);
      *((_BYTE *)v4 + 32) = v5[32];
      InputDialToolInfo::operator=(v4 + 10, (_DWORD *)v5 + 10);
      v4[28] = *((_DWORD *)v5 + 28);
      v4[29] = *((_DWORD *)v5 + 29);
      *((_BYTE *)v4 + 120) = v5[120];
      std::wstring::~wstring((__int64)v39);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5C3,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v27);
      v2 = v35;
      goto LABEL_41;
    }
    goto LABEL_41;
  }
  if ( !*((_QWORD *)v2 + 53) )
  {
LABEL_12:
    v30 = v6;
    goto LABEL_13;
  }
LABEL_41:
  if ( a2 )
    ++*((_DWORD *)v2 + 131);
  return 0LL;
}
