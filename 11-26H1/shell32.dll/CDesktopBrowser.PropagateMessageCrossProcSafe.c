/*
 * XREFs of ?PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBQEAUHWND__@@@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@AEAAPEAPEAUHWND__@@QEAPEAU2@AEBQEAU2@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?reserve@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAX_K@Z
 *     __security_check_cookie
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
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_39071906>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_39071906>::GetImpl'::`2'::impl);
    if ( *((_QWORD *)this + 18) )
    {
      v19 = 0LL;
      v20 = 0LL;
      std::vector<HWND__ *>::reserve((const void **)&v19);
      v9 = 5;
      for ( i = (HWND)*((_QWORD *)this + 18); ; i = Window )
      {
        Window = GetWindow(i, v9);
        *(_QWORD *)dwProcessId = Window;
        if ( !Window )
        {
          break;
        }
        if ( *((_QWORD *)&v19 + 1) == v20 )
        {
          std::vector<HWND__ *>::_Emplace_reallocate<HWND__ * const &>(
            (const void **)&v19,
            *((_BYTE **)&v19 + 1),
            (__int64 *)dwProcessId);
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
                (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
                v8);
            }
          }
        }
        v13 = (_QWORD *)v19;
      }
      if ( v13 )
      {
        std::_Deallocate<16>(v13, (const struct std::nothrow_t *)((v20 - (_QWORD)v13) & 0xFFFFFFFFFFFFFFF8uLL));
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xD14,
      (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
      v8);
  }
}
