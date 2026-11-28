/*
 * XREFs of ?PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180239FB0
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800F912C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180226E74 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@AEBQEAUHWND__@@@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@AEAAPEAPEAUHWND__@@QEAPEAU2@AEBQEAU2@@Z @ 0x1804D1ECC (--$_Emplace_reallocate@AEBQEAUHWND__@@@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1804D81AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAA_NW4R.c)
 *     ?reserve@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAX_K@Z @ 0x1804D8620 (-reserve@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDesktopBrowser::PropagateMessageCrossProcSafe(CDesktopBrowser *this, UINT a2, WPARAM a3, LPARAM a4)
{
  const char *v8; // r9
  UINT v9; // edx
  HWND i; // rcx
  HWND Window; // rax
  DWORD CurrentProcessId; // esi
  _QWORD *v13; // rcx
  HWND *j; // rbx
  HWND *v15; // r14
  unsigned __int128 v16; // kr10_16
  HWND v17; // rdi
  DWORD dwProcessId[2]; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int128 v19; // [rsp+28h] [rbp-60h] BYREF
  __int64 v20; // [rsp+38h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_39071906>::__private_IsEnabled();
    if ( *((_QWORD *)this + 18) )
    {
      v19 = 0LL;
      v20 = 0LL;
      std::vector<HWND__ *>::reserve(&v19);
      v9 = 5;
      for ( i = (HWND)*((_QWORD *)this + 18); ; i = Window )
      {
        Window = GetWindow(i, v9);
        *(_QWORD *)dwProcessId = Window;
        if ( !Window )
          break;
        if ( *((_QWORD *)&v19 + 1) == v20 )
        {
          std::vector<HWND__ *>::_Emplace_reallocate<HWND__ * const &>(&v19, *((_QWORD *)&v19 + 1), dwProcessId);
          Window = *(HWND *)dwProcessId;
        }
        else
        {
          **((_QWORD **)&v19 + 1) = Window;
          *((_QWORD *)&v19 + 1) += 8LL;
        }
        v9 = 2;
      }
      CurrentProcessId = GetCurrentProcessId();
      v16 = v19;
      v15 = (HWND *)(v16 >> 64);
      v13 = (_QWORD *)v16;
      for ( j = (HWND *)v19; j != v15; ++j )
      {
        v17 = *j;
        if ( IsWindow(*j) )
        {
          dwProcessId[0] = 0;
          if ( GetWindowThreadProcessId(v17, dwProcessId) )
          {
            if ( dwProcessId[0] == CurrentProcessId )
            {
              SendMessageW(v17, a2, a3, a4);
            }
            else if ( !PostMessageW(v17, a2, a3, a4) )
            {
              wil::details::in1diag3::_Log_GetLastError(
                retaddr,
                (void *)0xD10,
                (int)"shell\\shell32\\unicpp\\desktop.cpp",
                v8);
            }
          }
        }
        v13 = (_QWORD *)v19;
      }
      if ( v13 )
        std::_Deallocate<16>(v13, (const struct std::nothrow_t *)((v20 - (_QWORD)v13) & 0xFFFFFFFFFFFFFFF8uLL));
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(retaddr, (void *)0xD14, (int)"shell\\shell32\\unicpp\\desktop.cpp", v8);
  }
}
