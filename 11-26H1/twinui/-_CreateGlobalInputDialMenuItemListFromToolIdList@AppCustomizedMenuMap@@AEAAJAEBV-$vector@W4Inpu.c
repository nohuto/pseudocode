/*
 * XREFs of ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1800CE508
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1800B9954 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x180244268 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x180020F1C (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ??1InputDialToolInfo@@QEAA@XZ @ 0x1800217D0 (--1InputDialToolInfo@@QEAA@XZ.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1800217F8 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z @ 0x1800CDE6C (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAU.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1801E4AF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(
        __int64 a1,
        int **a2,
        __int64 a3)
{
  int *v4; // rsi
  int *v5; // r14
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  UINT v10; // edi
  void *v11; // rbx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  const char *v15; // r9
  const char *v17; // r9
  _DWORD v18[2]; // [rsp+30h] [rbp-338h] BYREF
  char v19[32]; // [rsp+38h] [rbp-330h] BYREF
  char v20[40]; // [rsp+58h] [rbp-310h] BYREF
  _DWORD v21[44]; // [rsp+80h] [rbp-2E8h] BYREF
  WCHAR Buffer[264]; // [rsp+130h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+0h]

  v4 = *a2;
  v5 = a2[1];
  while ( v4 != v5 )
  {
    v6 = *v4;
    if ( *v4 > 5 )
    {
      v12 = v6 - 6;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            if ( v14 != 1 )
            {
LABEL_20:
              InputDial::InputDialTraceProvider::Info(
                "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                "na",
                0x777u,
                "CreateGlobalInputDialMenuItemListFromToolId: Adding incorrect Tool");
              goto LABEL_27;
            }
            v10 = 13306;
            v11 = &unk_18043FE84;
          }
          else
          {
            v10 = 13310;
            v11 = &unk_18043FE38;
          }
        }
        else
        {
          v10 = 13309;
          v11 = &unk_18043FE34;
        }
      }
      else
      {
        v10 = 13308;
        v11 = &unk_18043FE9C;
      }
    }
    else if ( v6 == 5 )
    {
      v10 = 13304;
      v11 = &unk_18043FE80;
    }
    else if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            if ( v9 != 1 )
              goto LABEL_20;
            v10 = 13303;
            v11 = &unk_18043FE88;
          }
          else
          {
            v10 = 13307;
            v11 = &unk_18043FE98;
          }
        }
        else
        {
          v10 = 13305;
          v11 = &unk_18043FE8C;
        }
      }
      else
      {
        v10 = 13301;
        v11 = &unk_18043FE30;
      }
    }
    else
    {
      v10 = 13302;
      v11 = &unk_18043FE2C;
    }
    memset_0(Buffer, 0, 0x208uLL);
    if ( !LoadStringW((HINSTANCE)&_ImageBase, v10, Buffer, 260) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x77E,
               (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
               v15);
    try
    {
      v18[0] = *v4;
      v18[1] = 0;
      std::wstring::wstring(v19, v11);
      std::wstring::wstring(v20, Buffer);
      InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v21, (const struct InputDialToolInfo *)v18);
      std::vector<InputDialMenuItem>::push_back(a3, v21);
      InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v21);
      InputDialToolInfo::~InputDialToolInfo((InputDialToolInfo *)v18);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x786,
                             (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                             v17);
    }
LABEL_27:
    ++v4;
  }
  return 0LL;
}
