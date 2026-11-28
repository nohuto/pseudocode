/*
 * XREFs of ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180524CB8
 * Callers:
 *     ?RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x180522F60 (-RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z.c)
 *     ?SetRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1IH@Z @ 0x1805231E0 (-SetRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 *     ?SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAUIPropertyStore@@IH@Z @ 0x180523220 (-SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLIC.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180524CB8 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x18002A358 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_Sd @ 0x180200E64 (WPP_SF_Sd.c)
 *     WPP_SF_dD @ 0x180200FA8 (WPP_SF_dD.c)
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x180523644 (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x18052392C (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEAUIPropertyStore@@020@Z @ 0x180523BF4 (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_.c)
 *     ?_GetRegkeySD@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAPEAX@Z @ 0x1805245D4 (-_GetRegkeySD@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAPEAX@Z.c)
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1805246C4 (-_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180524A00 (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 *     ?_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@IPEAPEAG2@Z @ 0x180524B84 (-_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180524CB8 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x180525724 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     WPP_SF_SdSd @ 0x180525CCC (WPP_SF_SdSd.c)
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x1805264F8 (-GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z.c)
 *     ?IsAvailablePositionForApp@@YA_NPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@@Z @ 0x180527200 (-IsAvailablePositionForApp@@YA_NPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenAppl.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_SetRegisteredApp(
        CLockScreenApplicationManagerBase *a1,
        unsigned int a2,
        void *a3,
        const WCHAR *a4,
        __int64 a5,
        unsigned int a6,
        char a7,
        char a8)
{
  struct IPropertyStore *v9; // rdi
  int ParentAppId; // ebx
  int v11; // eax
  void *v12; // rdx
  __int64 v13; // r8
  unsigned int v14; // eax
  int v15; // r8d
  const wchar_t *v16; // rax
  CLockScreenApplicationManagerBase *v17; // rcx
  LSTATUS v18; // eax
  __int64 v19; // r8
  __int64 v20; // rcx
  const WCHAR *v21; // rax
  const WCHAR *v22; // rsi
  int AvailableOrder; // eax
  bool *v24; // rcx
  const WCHAR *v25; // rax
  const WCHAR *v26; // rbx
  bool v27; // zf
  struct IPropertyStore *v28; // rax
  void *v29; // rsi
  REGSAM samDesired[2]; // [rsp+28h] [rbp-D8h]
  REGSAM samDesireda[2]; // [rsp+28h] [rbp-D8h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+30h] [rbp-D0h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributesa; // [rsp+30h] [rbp-D0h]
  int phkResult; // [rsp+38h] [rbp-C8h]
  int phkResulta; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v37; // [rsp+50h] [rbp-B0h] BYREF
  bool v38[7]; // [rsp+51h] [rbp-AFh] BYREF
  LPCWCH lpString2; // [rsp+58h] [rbp-A8h]
  const WCHAR *v40; // [rsp+60h] [rbp-A0h]
  CLockScreenApplicationManagerBase *v41; // [rsp+68h] [rbp-98h]
  int v42; // [rsp+70h] [rbp-90h] BYREF
  HLOCAL v43; // [rsp+78h] [rbp-88h] BYREF
  BOOL v44[2]; // [rsp+80h] [rbp-80h]
  LPVOID v45; // [rsp+88h] [rbp-78h] BYREF
  LPCWCH lpString1; // [rsp+90h] [rbp-70h]
  HKEY hKey; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 *v48; // [rsp+A0h] [rbp-60h] BYREF
  HLOCAL hMem; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+B0h] [rbp-50h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+B8h] [rbp-48h] BYREF
  WCHAR SubKey[264]; // [rsp+D0h] [rbp-30h] BYREF

  v41 = a1;
  *(_QWORD *)v44 = a5;
  lpString2 = a4;
  hMem = a3;
  v9 = 0LL;
  ParentAppId = ValidateParams(a2, (__int64)a3, &v43);
  if ( ParentAppId >= 0 )
  {
    ParentAppId = GetParentAppId(lpString2, *(struct IPropertyStore **)v44, &v48);
    if ( (int)(ParentAppId + 0x80000000) >= 0 && ParentAppId != -2147023728 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
        WPP_SF_Sd(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0xFu,
          (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
          lpString2);
      goto LABEL_95;
    }
    v42 = 1;
    v37 = 0;
    if ( !a7 )
    {
      v11 = a2 == 16
          ? (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, LPCWCH, int *))(*(_QWORD *)v41 + 104LL))(
              v41,
              lpString2,
              &v42)
          : CLockScreenApplicationManagerBase::_IsAppLockScreenCapable(
              v41,
              lpString2,
              *(__int64 *)v44,
              a2,
              (struct IBackgroundTaskCapability *)&v42);
      ParentAppId = v11;
      if ( v11 < 0 )
        goto LABEL_22;
      v12 = (void *)lpString2;
      if ( v48 )
        v12 = v48;
      ParentAppId = CLockScreenApplicationManagerBase::_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps(
                      v41,
                      v12,
                      a6,
                      a2,
                      hMem,
                      &v37);
      if ( ParentAppId < 0 )
        goto LABEL_22;
      if ( a2 == 1 || a2 == 16 )
      {
        if ( (unsigned __int8)IsAvailablePositionForApp(lpString2, v43, v13, v41) )
        {
          ParentAppId = -2147024809;
LABEL_25:
          if ( !v42 )
          {
            v15 = a6;
            goto LABEL_36;
          }
LABEL_26:
          if ( a2 == 1 )
          {
            v14 = 1;
          }
          else if ( a2 == 2 )
          {
            v14 = 7;
          }
          else
          {
            v14 = a2 == 16;
          }
          v15 = a6;
          if ( a6 < v14 || a6 == -1 )
          {
            if ( a2 == 1 )
            {
              v16 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
            }
            else if ( a2 == 2 )
            {
              v16 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
            }
            else
            {
              v16 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
              if ( a2 != 16 )
                v16 = L"BadKey";
            }
            ParentAppId = StringCchPrintfW(SubKey, 260LL, L"%s\\%s", v43, v16);
            if ( ParentAppId < 0 )
              goto LABEL_94;
            ParentAppId = CLockScreenApplicationManagerBase::_GetRegkeySD(v17, (const unsigned __int16 *)v43, &hMem);
            if ( ParentAppId < 0 )
              goto LABEL_94;
            *(_QWORD *)&SecurityAttributes.bInheritHandle = 0LL;
            SecurityAttributes.lpSecurityDescriptor = hMem;
            SecurityAttributes.nLength = 24;
            v18 = RegCreateKeyExW(HKEY_USERS, SubKey, 0, 0LL, 0, 0x2001Fu, &SecurityAttributes, &hKey, 0LL);
            ParentAppId = v18;
            if ( v18 > 0 )
              ParentAppId = (unsigned __int16)v18 | 0x80070000;
            if ( ParentAppId < 0 )
            {
              if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
              {
                WPP_SF_Sd(
                  *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                  0xCu,
                  (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
                  SubKey);
              }
              goto LABEL_93;
            }
            v20 = a6;
            v21 = 0LL;
            lpString1 = 0LL;
            pv = 0LL;
            v45 = 0LL;
            v40 = 0LL;
            if ( a6 == -1 )
            {
              if ( !a7 )
              {
LABEL_53:
                if ( ParentAppId >= 0 && a2 == 2 )
                {
                  if ( v21 )
                  {
                    LOBYTE(phkResult) = 1;
                    LOBYTE(lpSecurityAttributes) = 1;
                    samDesired[0] = -1;
                    ParentAppId = CLockScreenApplicationManagerBase::_SetRegisteredApp(
                                    v41,
                                    1LL,
                                    v43,
                                    v21,
                                    *(_QWORD *)v44,
                                    *(_QWORD *)samDesired,
                                    lpSecurityAttributes,
                                    phkResult);
                    if ( ParentAppId >= 0 )
                    {
                      LOBYTE(phkResulta) = 1;
                      LOBYTE(lpSecurityAttributesa) = 1;
                      samDesireda[0] = -1;
                      ParentAppId = CLockScreenApplicationManagerBase::_SetRegisteredApp(
                                      v41,
                                      16LL,
                                      v43,
                                      lpString1,
                                      *(_QWORD *)v44,
                                      *(_QWORD *)samDesireda,
                                      lpSecurityAttributesa,
                                      phkResulta);
                    }
                  }
                }
                if ( ParentAppId == -2147024894 || ParentAppId == -2147023728 )
                  ParentAppId = 0;
                if ( ParentAppId >= 0 )
                {
                  if ( !a7 )
                  {
                    v38[0] = 0;
                    if ( a6 == -1 )
                    {
                      LOBYTE(v20) = v37;
                      AvailableOrder = CLockScreenApplicationManagerBase::_AddAppAtFirstAvailableOrder(
                                         v20,
                                         hKey,
                                         (__int64)&SecurityAttributes,
                                         a2,
                                         lpString2,
                                         (__int64)v48,
                                         v37);
                    }
                    else
                    {
                      v24 = v38;
                      LOBYTE(v24) = v37;
                      AvailableOrder = CLockScreenApplicationManagerBase::_AddAppAtOrder(
                                         (__int64)v24,
                                         hKey,
                                         &SecurityAttributes,
                                         a2,
                                         lpString2,
                                         (__int64)v48,
                                         a6,
                                         v37,
                                         v38);
                    }
                    ParentAppId = AvailableOrder;
                    if ( AvailableOrder >= 0 )
                    {
                      v25 = 0LL;
                      v22 = lpString2;
                      if ( !v38[0] )
                        v25 = lpString2;
                      v40 = v25;
                      goto LABEL_78;
                    }
                    v20 = WPP_GLOBAL_Control;
                    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
                    {
                      v22 = lpString2;
                      if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
                        goto LABEL_77;
                      goto LABEL_64;
                    }
                  }
                }
                else
                {
                  v20 = WPP_GLOBAL_Control;
                  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
                  {
                    v22 = lpString2;
                    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
                    {
LABEL_77:
                      v25 = 0LL;
LABEL_78:
                      if ( ParentAppId >= 0 && !a8 && (v25 || lpString1) )
                      {
                        v26 = lpString1;
                        if ( !lpString1
                          || (v27 = CompareStringOrdinal(lpString1, -1, v22, -1, 1) == 2,
                              v28 = *(struct IPropertyStore **)v44,
                              !v27) )
                        {
                          v28 = 0LL;
                        }
                        v27 = v40 == v22;
                        v29 = v45;
                        if ( v27 )
                          v9 = *(struct IPropertyStore **)v44;
                        ParentAppId = CLockScreenApplicationManagerBase::_BiUpdateLockScreenDelta(
                                        v20,
                                        (__int64)v43,
                                        v19,
                                        v40,
                                        v9,
                                        v26,
                                        v28,
                                        (unsigned __int16 *)v45);
                      }
                      else
                      {
                        v29 = v45;
                      }
                      CoTaskMemFree(pv);
                      CoTaskMemFree(v29);
                      RegCloseKey(hKey);
LABEL_93:
                      LocalFree(hMem);
LABEL_94:
                      CoTaskMemFree(v48);
LABEL_95:
                      LocalFree(v43);
                      return (unsigned int)ParentAppId;
                    }
LABEL_64:
                    WPP_SF_SdSd(*(_QWORD *)(v20 + 16), a6, (__int64)SubKey, ParentAppId);
                    goto LABEL_77;
                  }
                }
                v22 = lpString2;
                goto LABEL_77;
              }
              ParentAppId = CLockScreenApplicationManagerBase::_RemoveAppByAppId(a6, hKey, a2, lpString2, &v45);
              v21 = lpString2;
            }
            else
            {
              ParentAppId = CLockScreenApplicationManagerBase::_RemoveAppByOrder(a6, hKey, a2, a6, (char **)&pv, &v45);
              v21 = (const WCHAR *)pv;
            }
            lpString1 = v21;
            goto LABEL_53;
          }
LABEL_36:
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
            WPP_SF_dD(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              0xDu,
              (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
              v15);
          goto LABEL_94;
        }
        ParentAppId = -2147023552;
      }
      if ( ParentAppId < 0 )
      {
LABEL_22:
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
          WPP_SF_Sd(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            0xEu,
            (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
            lpString2);
        goto LABEL_94;
      }
    }
    ParentAppId = -2147024809;
    if ( a7 )
      goto LABEL_26;
    goto LABEL_25;
  }
  return (unsigned int)ParentAppId;
}
