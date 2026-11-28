/*
 * XREFs of ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z @ 0x1802D6DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHParseDisplayName @ 0x180049230 (SHParseDisplayName.c)
 *     IShellExtInit_Initialize @ 0x18007D608 (IShellExtInit_Initialize.c)
 *     SHGetUIObjectOf @ 0x1800B563C (SHGetUIObjectOf.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?InitializeAutoPlayForegroundControl@@YAXXZ @ 0x18026C594 (-InitializeAutoPlayForegroundControl@@YAXXZ.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x1802D76C0 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     ?_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z @ 0x1802D9E20 (-_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z.c)
 *     CAutoPlaySite_CreateInstance @ 0x1802DAEF4 (CAutoPlaySite_CreateInstance.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 */

__int64 __fastcall CAutoplayHandler::InvokeVerb(CAutoplayHandler *this, PCWSTR pszName, unsigned int a3)
{
  const WCHAR *v4; // rbx
  int ShellRegKey; // edi
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rdx
  signed int LastError; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-30h] BYREF
  struct IDataObject *v17; // [rsp+40h] [rbp-28h] BYREF

  v4 = pszName;
  ShellRegKey = CAutoplayHandler::_GetShellRegKey(this, pszName, a3, &hKey);
  if ( ShellRegKey >= 0 )
  {
    ShellRegKey = SHParseDisplayName(v4, 0LL, &ppidl, 0, 0LL);
    if ( ShellRegKey < 0 )
    {
LABEL_26:
      RegCloseKey(hKey);
      return (unsigned int)ShellRegKey;
    }
    v17 = 0LL;
    ShellRegKey = SHGetUIObjectOf(ppidl, v7, (__int64)&GUID_0000010e_0000_0000_c000_000000000046, &v17);
    if ( ShellRegKey < 0 )
      goto LABEL_25;
    ShellRegKey = CoCreateInstance(
                    &CLSID_ShellFileDefExt,
                    0LL,
                    3u,
                    &GUID_000214e4_0000_0000_c000_000000000046,
                    (LPVOID *)this + 23);
    if ( ShellRegKey < 0 )
      goto LABEL_25;
    ShellRegKey = IShellExtInit_Initialize(*((COpenWithMenu **)this + 23), 0LL, v17, hKey);
    if ( ShellRegKey < 0 )
      goto LABEL_25;
    if ( a3 == 2 || (a3 & 0x4030) != 0 )
      v4 = 0LL;
    ShellRegKey = CAutoPlaySite_CreateInstance(v4, v8, (char *)this + 192);
    if ( ShellRegKey < 0 )
    {
LABEL_25:
      CoTaskMemFree(ppidl);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v17);
      goto LABEL_26;
    }
    if ( !g_pAutoPlayForegroundControl )
      InitializeAutoPlayForegroundControl();
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoPlayForegroundControl);
    if ( g_pAutoPlayForegroundControl )
    {
      v9 = *(_QWORD *)g_pAutoPlayForegroundControl;
      if ( *((_DWORD *)this + 52) )
      {
        v10 = (*(__int64 (__fastcall **)(struct ITrustedComponentForegroundControl *))(v9 + 24))(g_pAutoPlayForegroundControl);
        v11 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        {
          v12 = 14LL;
LABEL_20:
          WPP_SF_d(*(_QWORD *)(v11 + 16), v12, &WPP_31733ede351c53a424ec4c935867de95_Traceguids, v10);
        }
      }
      else
      {
        v10 = (*(__int64 (__fastcall **)(struct ITrustedComponentForegroundControl *))(v9 + 32))(g_pAutoPlayForegroundControl);
        v11 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        {
          v12 = 15LL;
          goto LABEL_20;
        }
      }
    }
    LeaveCriticalSection(&g_csAutoPlayForegroundControl);
    _InterlockedIncrement((volatile signed __int32 *)this + 2);
    if ( !SHCreateThread(CAutoplayHandler::InvokeVerbThreadProc, this, 0x2Au, 0LL) )
    {
      LastError = GetLastError();
      ShellRegKey = LastError;
      if ( LastError > 0 )
        ShellRegKey = (unsigned __int16)LastError | 0x80070000;
      CAutoplayHandler::Release(this);
    }
    goto LABEL_25;
  }
  return (unsigned int)ShellRegKey;
}
