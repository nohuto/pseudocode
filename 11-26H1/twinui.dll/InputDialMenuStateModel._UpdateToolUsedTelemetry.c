/*
 * XREFs of ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z
 * Callers:
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ
 * Callees:
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$ToolUsed@PEBGPEBGPEBGAEA_NPEBG@InputDialTelemetry@InputDial@@SAX$$QEAPEBG00AEA_N0@Z
 *     ??$ToolUsedCount@AEAI@InputDialTelemetry@InputDial@@SAXAEAI@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z
 *     ??4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAPEBGXZ
 *     ?GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Input@Data@Windows@@PEA_N@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z
 *     __security_check_cookie
 *     CreateCustomToolKeysData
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
  __int64 v9; // r8
  char *v10; // rax
  void **v11; // rax
  void **v12; // rax
  void **v13; // rax
  __int64 v14; // rax
  int VirtualKeysForCurrentApp; // eax
  __int64 v16; // r8
  char *v17; // rax
  void **v18; // rax
  void **v19; // rax
  void **v20; // rax
  __int64 v21; // rax
  const WCHAR *v22; // rax
  const WCHAR *v23; // r14
  __int64 v24; // r8
  const WCHAR *v25; // rsi
  int StringOrdinal; // eax
  char v27; // r14
  _QWORD *v28; // rax
  const char *v29; // r9
  bool v31; // [rsp+30h] [rbp-1E8h] BYREF
  unsigned __int8 *v32; // [rsp+38h] [rbp-1E0h]
  const WCHAR *v33; // [rsp+40h] [rbp-1D8h] BYREF
  const WCHAR *v34; // [rsp+48h] [rbp-1D0h] BYREF
  const WCHAR *v35; // [rsp+50h] [rbp-1C8h] BYREF
  const WCHAR *v36; // [rsp+58h] [rbp-1C0h] BYREF
  InputDialMenuStateModel *v37; // [rsp+60h] [rbp-1B8h]
  void *v38[3]; // [rsp+70h] [rbp-1A8h] BYREF
  signed int *v39; // [rsp+88h] [rbp-190h] BYREF
  signed int *v40; // [rsp+A0h] [rbp-178h] BYREF
  _OWORD v41[2]; // [rsp+C0h] [rbp-158h] BYREF
  void *v42[4]; // [rsp+E0h] [rbp-138h] BYREF
  void *v43[4]; // [rsp+100h] [rbp-118h] BYREF
  void *Src[4]; // [rsp+120h] [rbp-F8h] BYREF
  char v45[32]; // [rsp+140h] [rbp-D8h] BYREF
  char v46[32]; // [rsp+160h] [rbp-B8h] BYREF
  _BYTE v47[32]; // [rsp+180h] [rbp-98h] BYREF
  _BYTE v48[32]; // [rsp+1A0h] [rbp-78h] BYREF
  _BYTE v49[32]; // [rsp+1C0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v2 = this;
  v37 = this;
  if ( !a2 )
  {
    if ( *((_BYTE *)this + 568) )
    {
      v3 = *((_DWORD *)this + 144);
      if ( v3 != 2 && v3 != 1 )
      {
        return 0LL;
      }
    }
  }
  v4 = (int *)((char *)this + 408);
  v5 = (char *)this + 536;
  if ( !std::operator==<unsigned short>((const wchar_t *)this + 204, (const wchar_t *)this + 268)
    || *((_DWORD *)v2 + 112) != *((_DWORD *)v2 + 144)
    || (v6 = (unsigned __int8 *)v2 + 568, v32 = (unsigned __int8 *)v2 + 568,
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
      {
        std::wstring::operator=(v5, L"Global");
      }
      std::wstring::wstring((__int64)v41);
      if ( *v6 )
      {
        v8 = *((_DWORD *)v2 + 144);
        if ( v8 == 7 )
        {
          CreateCustomToolKeysData(Src, (signed int **)(*((_QWORD *)v2 + 49) + 32LL));
          CreateCustomToolKeysData(v43, (signed int **)(*((_QWORD *)v2 + 49) + 56LL));
          CreateCustomToolKeysData(v42, (signed int **)(*((_QWORD *)v2 + 49) + 80LL));
          v10 = std::operator+<unsigned short>(v45, Src, v9);
          v11 = (void **)std::operator+<unsigned short>((__int64)v49, (void **)v10, v43);
          v12 = (void **)std::operator+<unsigned short>((__int64)v48, v11, L";");
          v13 = (void **)std::operator+<unsigned short>((__int64)v47, v12, v42);
          v14 = std::operator+<unsigned short>((__int64)v46, v13, L";0");
          std::wstring::operator=(v41, v14);
          std::wstring::~wstring((__int64)v46);
          std::wstring::~wstring((__int64)v47);
          std::wstring::~wstring((__int64)v48);
          std::wstring::~wstring((__int64)v49);
          std::wstring::~wstring((__int64)v45);
          std::wstring::~wstring((__int64)v42);
          std::wstring::~wstring((__int64)v43);
          std::wstring::~wstring((__int64)Src);
        }
        else if ( v8 >= 0x100 && v8 < 0x200 )
        {
          Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v38);
          v31 = 0;
          VirtualKeysForCurrentApp = InputGlobalToolHandler::GetVirtualKeysForCurrentApp(
                                       *((InputGlobalToolHandler **)v2 + 49),
                                       v38,
                                       &v31);
          if ( VirtualKeysForCurrentApp < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1436LL,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
              (const char *)(unsigned int)VirtualKeysForCurrentApp);
          }
          if ( v31 )
          {
            CreateCustomToolKeysData(v42, &v39);
            CreateCustomToolKeysData(v43, (signed int **)v38);
            CreateCustomToolKeysData(Src, &v40);
            v17 = std::operator+<unsigned short>(v46, v42, v16);
            v18 = (void **)std::operator+<unsigned short>((__int64)v47, (void **)v17, v43);
            v19 = (void **)std::operator+<unsigned short>((__int64)v48, v18, L";");
            v20 = (void **)std::operator+<unsigned short>((__int64)v49, v19, Src);
            v21 = std::operator+<unsigned short>((__int64)v45, v20, L";1");
            std::wstring::operator=(v41, v21);
            std::wstring::~wstring((__int64)v45);
            std::wstring::~wstring((__int64)v49);
            std::wstring::~wstring((__int64)v48);
            std::wstring::~wstring((__int64)v47);
            std::wstring::~wstring((__int64)v46);
            std::wstring::~wstring((__int64)Src);
            std::wstring::~wstring((__int64)v43);
            std::wstring::~wstring((__int64)v42);
          }
          else
          {
            std::wstring::operator=((char *)v41, L"0;0;0;1");
          }
          Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v38);
        }
      }
      v22 = (const WCHAR *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v5);
      v23 = v22;
      v24 = -1LL;
      do
      {
        ++v24;
      }
      while ( v22[v24] );
      v25 = &v22[v24];
      if ( v24 && *(v25 - 1) == 92 )
      {
        LODWORD(v24) = v24 - 1;
      }
      StringOrdinal = FindStringOrdinal(0x800000u, v22, v24, L"\\", 1, 1);
      if ( StringOrdinal != -1 )
      {
        v25 = &v23[StringOrdinal + 1];
      }
      if ( !v25 || (v27 = 0, !*v25) )
      {
        v27 = 1;
      }
      v33 = (const WCHAR *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v41);
      v34 = (const WCHAR *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((_QWORD *)v5 + 10);
      v28 = (_QWORD *)std::to_wstring((__int64)v45, *((_DWORD *)v2 + 144));
      v35 = (const WCHAR *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v28);
      if ( v27 )
      {
        v25 = (const WCHAR *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v5);
      }
      v36 = v25;
      InputDial::InputDialTelemetry::ToolUsed<unsigned short const *,unsigned short const *,unsigned short const *,bool &,unsigned short const *>(
        &v36,
        &v35,
        &v34,
        v32,
        &v33);
      std::wstring::~wstring((__int64)v45);
      std::wstring::operator=((char *)v4, v5);
      *((_BYTE *)v4 + 32) = v5[32];
      InputDialToolInfo::operator=((__int64)(v4 + 10), (__int64)(v5 + 40));
      v4[28] = *((_DWORD *)v5 + 28);
      v4[29] = *((_DWORD *)v5 + 29);
      *((_BYTE *)v4 + 120) = v5[120];
      std::wstring::~wstring((__int64)v41);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5C3,
        (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v29);
      v2 = v37;
      goto LABEL_41;
    }
    goto LABEL_41;
  }
  if ( !*((_QWORD *)v2 + 53) )
  {
LABEL_12:
    v32 = v6;
    goto LABEL_13;
  }
LABEL_41:
  if ( a2 )
  {
    ++*((_DWORD *)v2 + 131);
  }
  return 0LL;
}
