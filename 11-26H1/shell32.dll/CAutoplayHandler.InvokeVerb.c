/*
 * XREFs of ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?InitializeAutoPlayForegroundControl@@YAXXZ
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?Release@CAutoplayHandler@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CAutoPlaySite_CreateInstance
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAutoplayHandler::InvokeVerb(CAutoplayHandler *this, WCHAR *pszName, __int64 a3)
{
  int v3; // r14d
  const WCHAR *v4; // rsi
  int ShellRegKey; // ebx
  __int64 v7; // rdx
  __int64 v8; // rax
  int v9; // eax
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  unsigned __int16 v11; // dx
  signed int LastError; // eax
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-20h] BYREF
  struct IDataObject *v16; // [rsp+48h] [rbp-18h] BYREF

  v3 = a3;
  v4 = pszName;
  hKey = 0LL;
  ShellRegKey = CAutoplayHandler::_GetShellRegKey((LPCWSTR *)this, pszName, a3, &hKey);
  if ( ShellRegKey >= 0 )
  {
    ppidl = 0LL;
    ShellRegKey = SHParseDisplayName(v4, 0LL, &ppidl, 0, 0LL);
    if ( ShellRegKey < 0 )
    {
LABEL_26:
      RegCloseKey(hKey);
      return (unsigned int)ShellRegKey;
    }
    v16 = 0LL;
    ShellRegKey = SHGetUIObjectOf(
                    (__int64)ppidl,
                    0LL,
                    (__int64)&GUID_0000010e_0000_0000_c000_000000000046,
                    (__int64)&v16);
    if ( ShellRegKey < 0 )
    {
      goto LABEL_25;
    }
    ShellRegKey = CoCreateInstance(
                    &CLSID_ShellFileDefExt,
                    0LL,
                    3u,
                    &GUID_000214e4_0000_0000_c000_000000000046,
                    (LPVOID *)this + 23);
    if ( ShellRegKey < 0 )
    {
      goto LABEL_25;
    }
    ShellRegKey = IShellExtInit_Initialize(*((struct IUnknown **)this + 23), 0LL, v16, hKey);
    if ( ShellRegKey < 0 )
    {
      goto LABEL_25;
    }
    if ( v3 == 2 || (v3 & 0x4030) != 0 )
    {
      v4 = 0LL;
    }
    ShellRegKey = CAutoPlaySite_CreateInstance(v4, v7, (void **)this + 24);
    if ( ShellRegKey < 0 )
    {
LABEL_25:
      ILFree(ppidl);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
      goto LABEL_26;
    }
    if ( !g_pAutoPlayForegroundControl )
    {
      InitializeAutoPlayForegroundControl();
    }
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoPlayForegroundControl);
    if ( g_pAutoPlayForegroundControl )
    {
      v8 = *(_QWORD *)g_pAutoPlayForegroundControl;
      if ( *((_DWORD *)this + 52) )
      {
        v9 = (*(__int64 (**)(void))(v8 + 24))();
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          v11 = 14;
LABEL_20:
          WPP_SF_d(v10->Logger, v11, (__int64)&WPP_d0e3f207877f30507f8dfac6107936a0_Traceguids, v9);
        }
      }
      else
      {
        v9 = (*(__int64 (**)(void))(v8 + 32))();
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          v11 = 15;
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
      {
        ShellRegKey = (unsigned __int16)LastError | 0x80070000;
      }
      CAutoplayHandler::Release(this);
    }
    goto LABEL_25;
  }
  return (unsigned int)ShellRegKey;
}
