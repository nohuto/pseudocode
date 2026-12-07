/*
 * XREFs of ?DoAutorun@CAutoPlayParams@@QEAAJXZ
 * Callers:
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z
 * Callees:
 *     ?_AddAutoplayVerb@CMountPoint@@IEAAJXZ
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ
 *     ?_IsCurrentDesktopActiveConsole@CAutoPlayParams@@AEAAHXZ
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?ClearDirectVolume@CAutoPlayParams@@SAJXZ
 *     ?DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z
 *     ?IsAutoplayDisabled@@YAHXZ
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z
 *     ?IsOS_OS_ANYSERVER@@YAHXZ
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsDirectXAppRunningFullScreen
 *     McGenEventWrite_EtwEventWriteTransfer
 *     WPP_SF_
 */

__int64 __fastcall CAutoPlayParams::DoAutorun(CAutoPlayParams *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebp
  const unsigned __int16 *v5; // rdx
  CAutoPlayParams *v6; // rcx
  __int64 v7; // r8
  CMtPtLocal *v8; // rcx
  HWND v9; // rdi
  char v10; // r14
  int v11; // esi
  __int64 v12; // rcx
  SHORT AsyncKeyState; // ax
  CAutoPlayParams *v14; // rcx
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+30h] [rbp-58h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &Shell32_AutoPlay_Logic_Start, a3, 1u, &v16);
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids);
  }
  v4 = 0;
  CMountPoint::_ProcessAutoRunFile(*((CMountPoint **)this + 5));
  if ( CMountPoint::IsDriveLetter(*((WCHAR **)this + 3)) )
  {
    v8 = (CMtPtLocal *)*((_QWORD *)this + 6);
    v9 = 0LL;
    v10 = 0;
    v11 = 0;
    if ( v8
      && CMtPtLocal::CanUseVolume(v8)
      && (!(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 480LL))(v12)
       || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 488LL))(*((_QWORD *)this + 6))) )
    {
      CMountPoint::_AddAutoplayVerb(*((CMountPoint **)this + 6));
    }
    if ( CAutoPlayParams::_pszDirectVolume
      && CAutoPlayParams::_hwndDirectHasForeground
      && (unsigned int)CMountPoint::DriveLettersAreSame(*((WCHAR **)this + 3), v5) )
    {
      v9 = CAutoPlayParams::_hwndDirectHasForeground;
      v11 = 66;
      CAutoPlayParams::_hwndDirectHasForeground = 0LL;
      CAutoPlayParams::ClearDirectVolume();
    }
    if ( !(unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy(*((const WCHAR **)this + 5))
      || !(unsigned int)CAutoPlayParams::_IsCurrentDesktopActiveConsole(v6)
      || (*((_DWORD *)this + 3) & 0x1FED) != 0
      && CMtPtLocal::CanUseVolume(*((CMtPtLocal **)this + 6))
      && (*(_BYTE *)(*((_QWORD *)v6 + 72) + 32LL) & 0x20) != 0 )
    {
      goto LABEL_34;
    }
    if ( IsDirectXAppRunningFullScreen()
      || (unsigned int)IsAutoplayDisabled()
      || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 352LL))(*((_QWORD *)this + 5))
      && (unsigned int)IsOS_OS_ANYSERVER() )
    {
      goto LABEL_34;
    }
    v6 = (CAutoPlayParams *)*((_QWORD *)this + 6);
    if ( !v6 || !CMtPtLocal::CanUseVolume(v6) || (*(_DWORD *)(*((_QWORD *)v6 + 72) + 56LL) & 0x8000) != 0 )
    {
      goto LABEL_34;
    }
    AsyncKeyState = GetAsyncKeyState(16);
    v14 = this;
    if ( AsyncKeyState >= 0 )
    {
      if ( (unsigned int)CAutoPlayParams::_IsForegroundAppRequestCD((LPCWSTR *)this)
        || !(unsigned int)CAutoPlayParams::_IsAutoplayAllowed(this, *((_DWORD *)this + 4), 0x10000000) )
      {
LABEL_34:
        if ( v9 && !v10 )
        {
          DestroyWindow(v9);
        }
        goto LABEL_37;
      }
      v14 = this;
    }
    else
    {
      v11 |= 0x21u;
    }
    v4 = CAutoPlayParams::PromptUser(v14, v11, v9);
    v10 = 1;
    goto LABEL_34;
  }
LABEL_37:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)v6, &Shell32_AutoPlay_Logic_Stop, v7, 1u, &v16);
  }
  return v4;
}
