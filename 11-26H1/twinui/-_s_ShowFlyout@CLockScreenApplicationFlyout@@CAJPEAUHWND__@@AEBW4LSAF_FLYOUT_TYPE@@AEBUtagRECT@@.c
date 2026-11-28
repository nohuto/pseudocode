/*
 * XREFs of ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@AEBW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAW4LSAF_SELECTION_TYPE@@PEAPEAG@Z @ 0x180252998
 * Callers:
 *     ?ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPEBGIW4LSAM_DOCK_LOCATION@@@Z @ 0x180251050 (-ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APP.c)
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x180251260 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18005EF08 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_DOCK_LOCATION@@@Z @ 0x180251934 (--0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_.c)
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x180251A3C (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x180252884 (-_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_s_ShowFlyout(
        HWND a1,
        const enum LSAF_FLYOUT_TYPE *a2,
        const struct tagRECT *a3,
        const enum LSAM_DOCK_LOCATION *a4,
        const enum LOCK_SCREEN_APPLICATION_CAPABILITIES *a5,
        const unsigned __int16 *a6,
        bool a7,
        enum LSAF_SELECTION_TYPE *a8,
        unsigned __int16 **a9)
{
  int v13; // ebx
  CLockScreenApplicationFlyout *v14; // rax
  __int64 v15; // rdx
  CLockScreenApplicationFlyout *v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // esi
  const WCHAR *v21; // r8
  _BYTE v23[16]; // [rsp+38h] [rbp-60h] BYREF

  *a9 = 0LL;
  *(_DWORD *)a8 = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &LockscreenApplications_LoadPopup_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v23);
  v13 = -2147024882;
  v14 = (CLockScreenApplicationFlyout *)operator new(0x2A0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v14 )
  {
    v16 = CLockScreenApplicationFlyout::CLockScreenApplicationFlyout(v14, a1, a3, a2, a4);
    if ( v16 )
    {
      v13 = 0;
      v17 = *(unsigned int *)a5;
      *((_BYTE *)v16 + 88) = a7;
      *((_DWORD *)v16 + 153) = v17;
      if ( a6 )
        v13 = _AllocString<CTCoAllocPolicy>(v17, v15, (const WCHAR *)a6, (_QWORD *)v16 + 10);
      if ( v13 >= 0 )
      {
        if ( !dword_1804DF95C && !qword_1804DF960 )
        {
          dword_1804DF95C = 0;
          qword_1804DF960 = (__int64)a1;
        }
        v13 = CLockScreenApplicationFlyout::_ShowSynchronous(v16);
        if ( v13 >= 0 )
        {
          v20 = *((_DWORD *)v16 + 18);
          if ( v20 != 3 && v20 != 4 )
            goto LABEL_17;
          *a9 = 0LL;
          v13 = -2147023728;
          v21 = (const WCHAR *)*((_QWORD *)v16 + 8);
          if ( v21 )
            v13 = _AllocString<CTCoAllocPolicy>(v19, v18, v21, a9);
          if ( v13 >= 0 )
LABEL_17:
            *(_DWORD *)a8 = v20;
        }
      }
      CLockScreenApplicationFlyout::~CLockScreenApplicationFlyout(v16);
      operator delete(v16, (const struct std::nothrow_t *)0x2A0);
    }
  }
  return (unsigned int)v13;
}
