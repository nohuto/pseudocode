/*
 * XREFs of ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x1805A3500
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x1800D9170 (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x1801C37C4 (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 *     ?_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z @ 0x1802A2FFC (-_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short____1 @ 0x1805A2ED4 (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short___unsigned_short____1.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1805A3108 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805A3428 (-CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_NotifyIsEjectingChanged@CMtPtLocal@@AEAAXXZ @ 0x1805A6270 (-_NotifyIsEjectingChanged@CMtPtLocal@@AEAAXXZ.c)
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x1805A63D4 (-_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z.c)
 *     ?_TryVirtualDiscImageDriveEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEA_N@Z @ 0x1805A6684 (-_TryVirtualDiscImageDriveEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEA_N@Z.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1805A6CA8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMtPtLocal::Eject(CMtPtLocal *this, HWND a2)
{
  int DisplayName; // ebx
  int v4; // eax
  __int64 v5; // rdx
  char v6; // r13
  bool v7; // r15
  char v8; // r14
  CMtPtLocal *v9; // rcx
  HANDLE HandleWithAccessAndShareMode; // rsi
  bool v11; // r12
  HINSTANCE v12; // rax
  __int64 v13; // r8
  HMODULE v14; // r9
  int v16; // [rsp+20h] [rbp-E0h]
  bool v17; // [rsp+40h] [rbp-C0h] BYREF
  bool v18; // [rsp+41h] [rbp-BFh] BYREF
  HWND hWnd; // [rsp+48h] [rbp-B8h]
  HMODULE v20; // [rsp+50h] [rbp-B0h] BYREF
  LPITEMIDLIST pidl; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v22[264]; // [rsp+60h] [rbp-A0h] BYREF

  hWnd = a2;
  DisplayName = 0;
  if ( _InterlockedIncrement((volatile signed __int32 *)this + 148) != 1 )
    goto LABEL_28;
  CMtPtLocal::_NotifyIsEjectingChanged(this);
  v4 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 480LL))(this);
  pidl = 0LL;
  if ( v4 )
  {
    DisplayName = CreateSimpleIDListWithSFGAOFlags((const unsigned __int16 *)this + 26, v5, &pidl);
    v6 = 0;
    if ( DisplayName >= 0 )
    {
      v6 = 1;
      SHChangeNotifySuspendResume(1LL, pidl, 1LL);
      DisplayName = CMountPoint::GetDisplayName(this, v22, 0x104u);
    }
    v7 = 0;
    v17 = 0;
    if ( DisplayName < 0 )
      goto LABEL_24;
    v8 = 0;
    HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(this, 0x80000000, 3u);
    if ( HandleWithAccessAndShareMode == (HANDLE)-1LL )
    {
      v8 = 1;
      HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(this, 0, 3u);
    }
    v11 = 0;
    v18 = 0;
    if ( HandleWithAccessAndShareMode != (HANDLE)-1LL )
    {
      DisplayName = CMtPtLocal::_TryVirtualDiscImageDriveEject(v9, HandleWithAccessAndShareMode, hWnd, &v18);
      v11 = v18;
    }
    if ( v8 || v11 )
    {
      v8 = 0;
      if ( HandleWithAccessAndShareMode == (HANDLE)-1LL )
      {
LABEL_19:
        if ( v11 || v8 )
        {
LABEL_22:
          if ( DisplayName >= 0 || v7 )
            goto LABEL_25;
          goto LABEL_24;
        }
LABEL_21:
        DisplayName = CMtPtLocal::_TryLowPrivilegeDeviceSafeRemoval(this, hWnd, &v17);
        v7 = v17;
        goto LABEL_22;
      }
    }
    else
    {
      if ( HandleWithAccessAndShareMode == (HANDLE)-1LL )
        goto LABEL_21;
      DisplayName = CMtPtLocal::_TryClassicEject(this, HandleWithAccessAndShareMode, hWnd, v22);
      v7 = DisplayName == -2147467260;
      v17 = DisplayName == -2147467260;
      if ( (int)(DisplayName + 0x80000000) < 0 || DisplayName == -2147467260 )
        v8 = 1;
    }
    CloseHandle(HandleWithAccessAndShareMode);
    goto LABEL_19;
  }
  DisplayName = -2147467259;
  v6 = 0;
LABEL_24:
  v20 = 0LL;
  v12 = Shell32Instance::get((Shell32Instance *)&v20);
  MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short____1(
    v12,
    hWnd,
    v13,
    v14,
    v16,
    (__int64)v22,
    (__int64)v22);
  Shell32Instance::~Shell32Instance(&v20);
LABEL_25:
  if ( v6 )
    SHChangeNotifySuspendResume(0LL, pidl, 1LL);
  ILFree(pidl);
LABEL_28:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 148, 0xFFFFFFFF) == 1 )
    CMtPtLocal::_NotifyIsEjectingChanged(this);
  return (unsigned int)DisplayName;
}
