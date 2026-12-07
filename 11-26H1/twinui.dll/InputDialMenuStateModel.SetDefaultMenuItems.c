/*
 * XREFs of ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?SetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_KPEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??0?$iterable_range_nothrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QEAA@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@PEAJ@Z
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ
 *     ??1InputDialMenuItem@@QEAA@XZ
 *     ??Diterable_iterator_nothrow@?$iterable_range_nothrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QEBAAEBUtype@?$MapToSmartType@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@X@details@2@XZ
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall InputDialMenuStateModel::SetDefaultMenuItems(
        InputDialMenuStateModel *this,
        HWND a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // ebx
  unsigned int *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // edi
  __int64 v16; // rdx
  int v17; // eax
  int v18; // eax
  int active; // eax
  __int64 v20; // rdx
  _BYTE v22[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v23; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v24; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v26[8]; // [rsp+48h] [rbp-B8h] BYREF
  int *v27; // [rsp+50h] [rbp-B0h]
  __int64 *v28; // [rsp+60h] [rbp-A0h] BYREF
  int v29; // [rsp+68h] [rbp-98h]
  _QWORD v30[4]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v31[8]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v32[32]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v33[32]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v34[4]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v35[32]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v36[40]; // [rsp+118h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v23 = 0;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    416,
    "SetDefaultMenuItems: View window hwnd=0x%08x",
    (_DWORD)a2);
  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>(v30);
  if ( a3 )
  {
    v24 = 0LL;
    v6 = **a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v7 = v6(a3, &GUID_4516010f_fd98_5e1d_bf3f_aeaf79f1f3da, &v24);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        422LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v7);
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      goto LABEL_39;
    }
    wil::iterable_range_nothrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>::iterable_range_nothrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>(
      &v25,
      v24,
      &v23);
    v28 = &v25;
    v9 = (v25 != 0) - 1;
    while ( 1 )
    {
      v29 = v9;
      if ( *v27 < 0 || v9 == -1 )
      {
        break;
      }
      wil::iterable_range_nothrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>::iterable_iterator_nothrow::operator*(&v28);
      std::wstring::wstring((__int64)v32);
      std::wstring::wstring((__int64)v33);
      std::vector<InputDialMenuItem>::vector<InputDialMenuItem>(v34);
      v34[3] = 0LL;
      std::wstring::wstring((__int64)v35);
      std::wstring::wstring((__int64)v36);
      v11 = *v10;
      if ( (_DWORD)v11 )
      {
        v12 = (unsigned int)(v11 - 1);
        if ( (_DWORD)v12 )
        {
          v13 = (unsigned int)(v12 - 1);
          if ( (_DWORD)v13 )
          {
            v14 = (unsigned int)(v13 - 1);
            if ( (_DWORD)v14 )
            {
              if ( (_DWORD)v14 == 1 )
              {
                v15 = InputDialMenuStateModel::_AddGlobalTool(v14, 5, 0x33F8u, word_18043FE80, (__int64)v30);
                if ( v15 < 0 )
                {
                  v16 = 441LL;
LABEL_28:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    v16,
                    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                    (const char *)(unsigned int)v15);
                  InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v31);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
                  v8 = v15;
                  goto LABEL_29;
                }
              }
              else
              {
                InputDial::InputDialTraceProvider::Info(
                  "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                  "na",
                  444,
                  "SetDefaultMenuItems: Adding incorrect Tool");
              }
            }
            else
            {
              v15 = InputDialMenuStateModel::_AddGlobalTool(v14, 0, 0x33F6u, word_18043FE2C, (__int64)v30);
              if ( v15 < 0 )
              {
                v16 = 438LL;
                goto LABEL_28;
              }
            }
          }
          else
          {
            v15 = InputDialMenuStateModel::_AddGlobalTool(v13, 4, 0x33F7u, word_18043FE88, (__int64)v30);
            if ( v15 < 0 )
            {
              v16 = 435LL;
              goto LABEL_28;
            }
          }
        }
        else
        {
          v15 = InputDialMenuStateModel::_AddGlobalTool(v12, 2, 0x33F9u, word_18043FE8C, (__int64)v30);
          if ( v15 < 0 )
          {
            v16 = 432LL;
            goto LABEL_28;
          }
        }
      }
      else
      {
        v15 = InputDialMenuStateModel::_AddGlobalTool(v11, 1, 0x33F5u, word_18043FE30, (__int64)v30);
        if ( v15 < 0 )
        {
          v16 = 429LL;
          goto LABEL_28;
        }
      }
      InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v31);
      v22[0] = 0;
      v17 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v25 + 64LL))(v25, v22);
      *v27 = v17;
      if ( v17 >= 0
        && v22[0]
        && (v18 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v25 + 48LL))(v25, v26), *v27 = v18, v18 >= 0) )
      {
        ++v9;
      }
      else
      {
        v9 = -1;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  }
  active = AppCustomizedMenuMap::SetGlobalTools((__int64)this + 24, (unsigned __int64)a2, (__int64)v30);
  v8 = active;
  if ( active >= 0 )
  {
    active = InputDialMenuStateModel::_DismissMenu(this);
    v8 = active;
    if ( active >= 0 )
    {
      active = InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool((RTL_SRWLOCK *)this, a2);
      v8 = active;
      if ( active >= 0 )
      {
        v8 = 0;
        goto LABEL_39;
      }
      v20 = 456LL;
    }
    else
    {
      v20 = 452LL;
    }
  }
  else
  {
    v20 = 451LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v20,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)active);
LABEL_39:
  std::vector<InputDialMenuItem>::_Tidy((__int64)v30);
  return v8;
}
