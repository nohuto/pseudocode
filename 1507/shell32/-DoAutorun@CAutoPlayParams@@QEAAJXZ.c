/*
 * XREFs of ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x18026B460
 * Callers:
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x18040CD80 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800695BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x180148EF8 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     ?SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z @ 0x1802093D0 (-SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z.c)
 *     ?DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z @ 0x18024E804 (-DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z.c)
 *     ?ClearDirectVolume@CAutoPlayParams@@SAJXZ @ 0x18026B0F8 (-ClearDirectVolume@CAutoPlayParams@@SAJXZ.c)
 *     ?IsAutoplayDisabled@@YAHXZ @ 0x18026C6F0 (-IsAutoplayDisabled@@YAHXZ.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x18026CAF8 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?_AddAutoplayVerb@CAutoPlayParams@@AEAAXXZ @ 0x18026DAA8 (-_AddAutoplayVerb@CAutoPlayParams@@AEAAXXZ.c)
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x18026EA4C (-_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z.c)
 *     ?_IsCurrentDesktopActiveConsole@CAutoPlayParams@@AEAAHXZ @ 0x18026ED44 (-_IsCurrentDesktopActiveConsole@CAutoPlayParams@@AEAAHXZ.c)
 *     ?_IsFixedDiskOnServer@CAutoPlayParams@@AEAAHXZ @ 0x18026EDE0 (-_IsFixedDiskOnServer@CAutoPlayParams@@AEAAHXZ.c)
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ @ 0x18026EE30 (-_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ.c)
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x18040D088 (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x18040D170 (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 *     IsDirectXAppRunningFullScreen @ 0x18050332C (IsDirectXAppRunningFullScreen.c)
 */

__int64 __fastcall CAutoPlayParams::DoAutorun(CAutoPlayParams *this)
{
  unsigned int v2; // ebp
  unsigned int v3; // esi
  HWND v4; // rdi
  char v5; // r14
  const unsigned __int16 *v6; // rdx
  CAutoPlayParams *v7; // rcx
  __int64 v8; // rcx
  int v9; // ecx
  CMtPtLocal *v10; // rcx
  __int64 v11; // rcx
  SHORT AsyncKeyState; // ax
  CAutoPlayParams *v13; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_AutoPlay_Logic_Start);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xDu, (__int64)&WPP_13ce90f7d45490c2c6cf342e9b77be47_Traceguids);
  v2 = 0;
  v3 = 0;
  v4 = 0LL;
  v5 = 0;
  CMountPoint::_ProcessAutoRunFile(*((CMountPoint **)this + 5));
  if ( CMountPoint::IsDriveLetter(*((const unsigned __int16 **)this + 3)) )
  {
    CAutoPlayParams::_AddAutoplayVerb(this);
    if ( CAutoPlayParams::_pszDirectVolume
      && CAutoPlayParams::_hwndDirectHasForeground
      && CMountPoint::DriveLettersAreSame(*((WCHAR **)this + 3), v6) )
    {
      v4 = CAutoPlayParams::_hwndDirectHasForeground;
      v3 = 66;
      CAutoPlayParams::_hwndDirectHasForeground = 0LL;
      CAutoPlayParams::ClearDirectVolume();
    }
    if ( !CMountPoint::_IsAutoRunDriveAndEnabledByPolicy(*((CMountPoint **)this + 5)) )
      goto LABEL_35;
    if ( !(unsigned int)CAutoPlayParams::_IsCurrentDesktopActiveConsole(v7) )
    {
      v9 = 4;
      goto LABEL_34;
    }
    if ( (*((_DWORD *)this + 3) & 0x1FED) != 0
      && CMtPtLocal::CanUseVolume(*((CMtPtLocal **)this + 6))
      && (*(_BYTE *)(*(_QWORD *)(v8 + 576) + 32LL) & 0x20) != 0 )
    {
      v9 = 5;
LABEL_34:
      SQMAutoPlayAction(v9);
      goto LABEL_35;
    }
    if ( (unsigned int)IsDirectXAppRunningFullScreen() )
    {
      v9 = 6;
      goto LABEL_34;
    }
    if ( (unsigned int)IsAutoplayDisabled() )
    {
      v9 = 9;
      goto LABEL_34;
    }
    if ( CAutoPlayParams::_IsFixedDiskOnServer(this) )
    {
      v9 = 7;
      goto LABEL_34;
    }
    v10 = (CMtPtLocal *)*((_QWORD *)this + 6);
    if ( v10 && CMtPtLocal::CanUseVolume(v10) && (*(_DWORD *)(*(_QWORD *)(v11 + 576) + 56LL) & 0x8000) == 0 )
    {
      AsyncKeyState = GetAsyncKeyState(16);
      v13 = this;
      if ( AsyncKeyState < 0 )
      {
        v3 |= 0x21u;
LABEL_28:
        v2 = CAutoPlayParams::PromptUser(v13, v3, v4);
        v5 = 1;
        goto LABEL_35;
      }
      if ( (unsigned int)CAutoPlayParams::_IsForegroundAppRequestCD(this) )
      {
        v9 = 8;
        goto LABEL_34;
      }
      if ( CAutoPlayParams::_IsAutoplayAllowed(this, *((_DWORD *)this + 4), 0x10000000u) )
      {
        v13 = this;
        goto LABEL_28;
      }
    }
LABEL_35:
    if ( v4 && !v5 )
      DestroyWindow(v4);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_AutoPlay_Logic_Stop);
  return v2;
}
