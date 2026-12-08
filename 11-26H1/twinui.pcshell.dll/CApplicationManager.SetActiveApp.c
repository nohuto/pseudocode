/*
 * XREFs of ?SetActiveApp@CApplicationManager@@UEAAJW4IAM_APPLICATION_REALM@@PEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLastActiveModernTimestamp@CApplicationManager@@AEAAJPEAU_FILETIME@@@Z
 *     ?_GetLastActiveModernWindowForActivation@CApplicationManager@@AEAAJPEAPEAUHWND__@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CanChangeForeground@@YAJXZ
 *     ?InternalRelease@?$ComPtr@UIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetForegroundWindow@CApplicationManagerUtility@@YAJPEAUHWND__@@@Z
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     ?SwitchToThisWindow@CApplicationManagerUtility@@YAXPEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::SetActiveApp(__int64 a1, int a2, HWND a3)
{
  IUnknown **v6; // rax
  unsigned int v7; // ebx
  int v8; // eax
  int LastActiveModernWindowForActivation; // esi
  __int64 v11; // rcx
  HWND v12; // rdx
  int v13; // edi
  int v14; // edi
  void *ppvOut; // [rsp+30h] [rbp-10h] BYREF
  FILETIME FileTime1; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HWND v19; // [rsp+78h] [rbp+38h] BYREF

  v19 = 0LL;
  if ( (unsigned int)(a2 - 1) > 1 || !(unsigned int)IsGamingFullScreenExperienceActive(a1) )
  {
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    if ( *(_DWORD *)(a1 - 240 + 960) == 2 )
    {
      LastActiveModernWindowForActivation = 0;
      v11 = *(_QWORD *)(a1 + 296);
      if ( v11 )
      {
        if ( a2 == 2 )
        {
          FileTime1 = 0LL;
          LastActiveModernWindowForActivation = (*(__int64 (__fastcall **)(__int64, __int64, FILETIME *))(*(_QWORD *)v11 + 96LL))(
                                                  v11,
                                                  1LL,
                                                  &FileTime1);
          if ( LastActiveModernWindowForActivation < 0
            || (ppvOut = 0LL,
                (int)CApplicationManager::_GetLastActiveModernTimestamp(
                       (CApplicationManager *)(a1 - 240),
                       (struct _FILETIME *)&ppvOut) < 0)
            || CompareFileTime(&FileTime1, (const FILETIME *)&ppvOut) >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64, HWND *))(**(_QWORD **)(a1 - 240 + 536) + 104LL))(
              *(_QWORD *)(a1 - 240 + 536),
              0LL,
              1LL,
              &v19);
          }
          else
          {
            CApplicationManager::_GetLastActiveModernWindowForActivation((CApplicationManager *)(a1 - 240), &v19);
          }
        }
        else if ( a2 == 8 )
        {
          v19 = a3;
        }
        else
        {
          LastActiveModernWindowForActivation = CApplicationManager::_GetLastActiveModernWindowForActivation(
                                                  (CApplicationManager *)(a1 - 240),
                                                  &v19);
        }
      }
    }
    else
    {
      LastActiveModernWindowForActivation = -2147024891;
    }
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    if ( LastActiveModernWindowForActivation < 0 || !*(_QWORD *)(a1 + 296) )
    {
      return (unsigned int)LastActiveModernWindowForActivation;
    }
    v13 = a2 - 1;
    if ( !v13 )
    {
      goto LABEL_24;
    }
    v14 = v13 - 1;
    if ( !v14 )
    {
      CApplicationManagerUtility::SwitchToThisWindow((CApplicationManagerUtility *)v19, v12);
      return (unsigned int)LastActiveModernWindowForActivation;
    }
    if ( v14 == 6 )
    {
LABEL_24:
      if ( v19 )
      {
        return (unsigned int)CApplicationManagerUtility::SetForegroundWindow((CApplicationManagerUtility *)v19, v12);
      }
      LastActiveModernWindowForActivation = CanChangeForeground();
      if ( LastActiveModernWindowForActivation >= 0 )
      {
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 328) + 40LL))(*(_QWORD *)(a1 + 328));
      }
    }
    return (unsigned int)LastActiveModernWindowForActivation;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::InternalRelease((__int64 *)&ppvOut);
  v6 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)(a1 - 192), &FileTime1);
  v7 = (unsigned int)IUnknown_QueryService(
                       *v6,
                       &GUID_e0e78cc4_82f7_4d70_bd5c_217e39804a26,
                       &GUID_e0e78cc4_82f7_4d70_bd5c_217e39804a26,
                       &ppvOut) >> 31;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&FileTime1);
  if ( (unsigned __int8)v7 != 1 )
  {
    v8 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 80LL))(ppvOut);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3289LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)(unsigned int)v8);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::InternalRelease((__int64 *)&ppvOut);
  return 0LL;
}
