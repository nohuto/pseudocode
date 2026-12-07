/*
 * XREFs of ?_ParseExperienceArguments@RetailDemoExperienceManager@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?LaunchApplication@RetailDemoExperienceManager@@UEAAJPEAUHSTRING__@@00@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?_ParseScreenInt@RetailDemoExperienceManager@@CAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N1@Z
 *     ?_ParseScreenRect@RetailDemoExperienceManager@@CA?AUtagRECT@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?_SetDefaults@RetailDemoExperienceManager@@AEAAXXZ
 *     ?_SplitString@RetailDemoExperienceManager@@CA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@G@Z
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHQEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall RetailDemoExperienceManager::_ParseExperienceArguments(__int64 a1)
{
  __int64 *v2; // rdx
  __int64 **v3; // rdi
  __int64 v4; // rsi
  int v5; // eax
  _QWORD *v6; // rcx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  __int64 v19[3]; // [rsp+20h] [rbp-29h] BYREF
  DWORD pdwDefaultLayout; // [rsp+38h] [rbp-11h] BYREF
  __int64 v21[3]; // [rsp+40h] [rbp-9h] BYREF
  _DWORD v22[4]; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v23[4]; // [rsp+68h] [rbp+1Fh] BYREF

  RetailDemoExperienceManager::_SetDefaults((RetailDemoExperienceManager *)a1);
  RetailDemoExperienceManager::_SplitString(v21, v2, 38);
  v3 = (__int64 **)v21[0];
  v4 = v21[1];
  while ( v3 != (__int64 **)v4 )
  {
    std::wstring::wstring(v23, v3);
    RetailDemoExperienceManager::_SplitString(v19, v23, 61);
    LOBYTE(v5) = std::wstring::compare(v19[0], (__int64)L"zBand");
    if ( v5 )
    {
      LOBYTE(v7) = std::wstring::compare(v19[0], (__int64)L"topmost");
      if ( v7 )
      {
        LOBYTE(v9) = std::wstring::compare(v19[0], (__int64)L"docked");
        if ( v9 )
        {
          LOBYTE(v11) = std::wstring::compare(v19[0], (__int64)L"dockedSide");
          if ( v11 )
          {
            LOBYTE(v13) = std::wstring::compare(v19[0], (__int64)L"adjustDesktop");
            if ( v13 )
            {
              LOBYTE(v15) = std::wstring::compare(v19[0], (__int64)L"dockedWidth");
              if ( v15 )
              {
                LOBYTE(v16) = std::wstring::compare(v19[0], (__int64)L"dockedMargin");
                if ( v16 )
                {
                  LOBYTE(v17) = std::wstring::compare(v19[0], (__int64)L"dockedHeight");
                  if ( v17 )
                  {
                    LOBYTE(v18) = std::wstring::compare(v19[0], (__int64)L"floatingRect");
                    if ( !v18 )
                    {
                      *(_OWORD *)(a1 + 364) = *(_OWORD *)RetailDemoExperienceManager::_ParseScreenRect(
                                                           v22,
                                                           (__int64 *)(v19[0] + 32));
                    }
                  }
                  else
                  {
                    *(_DWORD *)(a1 + 360) = RetailDemoExperienceManager::_ParseScreenInt(
                                              (const wchar_t *)(v19[0] + 32),
                                              0,
                                              0);
                  }
                }
                else
                {
                  *(_DWORD *)(a1 + 356) = RetailDemoExperienceManager::_ParseScreenInt(
                                            (const wchar_t *)(v19[0] + 32),
                                            1,
                                            0);
                }
              }
              else
              {
                *(_DWORD *)(a1 + 352) = RetailDemoExperienceManager::_ParseScreenInt(
                                          (const wchar_t *)(v19[0] + 32),
                                          1,
                                          0);
              }
            }
            else
            {
              LOBYTE(v14) = std::wstring::compare(v19[0] + 32, (__int64)L"true");
              *(_BYTE *)(a1 + 381) = v14 == 0;
            }
          }
          else
          {
            LOBYTE(v12) = std::wstring::compare(v19[0] + 32, (__int64)L"right");
            *(_BYTE *)(a1 + 382) = v12 == 0;
            pdwDefaultLayout = 0;
            GetProcessDefaultLayout(&pdwDefaultLayout);
            if ( pdwDefaultLayout == 1 )
            {
              *(_BYTE *)(a1 + 382) = *(_BYTE *)(a1 + 382) == 0;
            }
          }
        }
        else
        {
          LOBYTE(v10) = std::wstring::compare(v19[0] + 32, (__int64)L"true");
          *(_BYTE *)(a1 + 380) = v10 == 0;
        }
      }
      else
      {
        LOBYTE(v8) = std::wstring::compare(v19[0] + 32, (__int64)L"true");
        *(_BYTE *)(a1 + 348) = v8 == 0;
      }
    }
    else
    {
      v6 = (_QWORD *)(v19[0] + 32);
      if ( *(_QWORD *)(v19[0] + 56) > 7uLL )
      {
        v6 = (_QWORD *)*v6;
      }
      *(_DWORD *)(a1 + 344) = _o__wtol((__int64)v6);
    }
    std::vector<std::wstring>::_Tidy((__int64)v19);
    std::wstring::_Tidy_deallocate((__int64)v23);
    v3 += 4;
  }
  std::vector<std::wstring>::_Tidy((__int64)v21);
}
