/*
 * XREFs of xxxMNMouseMove
 * Callers:
 *     xxxHandleMenuMessages
 *     xxxMenuWindowProc
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagCLS@@@@IEAAXXZ
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?MNSetTimerToAutoDismiss@@YAXPEAUtagMENUSTATE@@PEAUtagWND@@@Z
 *     ?xxxMNHideNextHierarchy@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@@Z
 *     IsMFMWFPWindow
 *     IsWindowBeingDestroyed
 *     safe_cast_fnid_to_PMENUWND
 *     TrackMouseEvent
 *     xxxMNFindWindowFromPoint
 *     xxxMNOpenHierarchy
 *     xxxMNSelectItem
 *     xxxMNSwitchToAlternateMenu
 *     xxxMNUpdateDraggingInfo
 *     xxxSendMessage
 */

void __fastcall xxxMNMouseMove(__int64 **a1, __int64 a2, int a3)
{
  __int64 *v4; // rdx
  __int64 v6; // rdx
  __int64 v7; // r9
  int v8; // eax
  HWND *v9; // rbx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r15
  __int64 v13; // r14
  __int64 v14; // rsi
  int v15; // eax
  __int64 v16; // rdx
  struct tagWND *v17; // rbx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  int v21; // ebx
  struct tagITEM *v22; // rax
  __int64 *v23[2]; // [rsp+20h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-30h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v26; // [rsp+90h] [rbp+30h] BYREF
  int v27; // [rsp+A0h] [rbp+40h]

  v27 = a3;
  BugCheckParameter3[1] = 0LL;
  v4 = *a1;
  BugCheckParameter3[0] = -1LL;
  v26 = 0;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v23, *v4);
  if ( *v23[0] != *(_QWORD *)(*v23[0] + 64) )
  {
    goto LABEL_20;
  }
  v6 = (unsigned int)(__int16)a3;
  if ( __PAIR64__(SHIWORD(v27), v6) == *(_QWORD *)(a2 + 12) )
  {
    goto LABEL_20;
  }
  v8 = SHIWORD(v27);
  *(_DWORD *)(a2 + 12) = v6;
  *(_DWORD *)(a2 + 16) = v8;
  v9 = (HWND *)xxxMNFindWindowFromPoint(v23, &v26, a3, v7);
  LOBYTE(v10) = IsMFMWFPWindow((__int64)v9);
  if ( v10 )
  {
    Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, v11);
  }
  v12 = v26;
  if ( (*(_DWORD *)(a2 + 8) & 0x8000) != 0 )
  {
    xxxMNUpdateDraggingInfo(a2, (__int64)v9, v26);
  }
  if ( *(_DWORD *)(a2 + 20) == 1 )
  {
    if ( !v9
      || v9 == (HWND *)0xFFFFFFFFLL
      && *(_QWORD *)(*v23[0] + 8)
      && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*v23[0] + 8) + 40LL) + 31LL) & 0x20) != 0 )
    {
      goto LABEL_20;
    }
    *(_DWORD *)(a2 + 20) = -1;
  }
  if ( v9 == (HWND *)4294967291LL )
  {
    if ( (*(_DWORD *)(a2 + 8) & 8) == 0 )
    {
      goto LABEL_23;
    }
    xxxMNSwitchToAlternateMenu(v23, a2);
  }
  else if ( v9 != (HWND *)0xFFFFFFFFLL )
  {
    if ( v9 )
    {
      v13 = safe_cast_fnid_to_PMENUWND((__int64)v9);
      if ( !(unsigned int)IsWindowBeingDestroyed((__int64)v9) && v13 )
      {
        v14 = *(_QWORD *)(v13 + 8);
        if ( v14 != *v23[0] )
        {
          SmartObjStackRefBase<tagCLS>::DecrementCountAndTryFree((__int64 *)v23);
          if ( v14 )
          {
            v23[0] = *(__int64 **)(v14 + 88);
            ++*((_DWORD *)v23[0] + 2);
          }
          else
          {
            v23[0] = (__int64 *)gSmartObjNullRef;
          }
        }
        v15 = *(_DWORD *)(a2 + 8);
        if ( (v15 & 0x100) != 0 && (v15 & 0x8000) == 0 && (**(_DWORD **)v23[0] & 0x100000) == 0 )
        {
          EventTrack.hwndTrack = *v9;
          EventTrack.dwFlags = 2;
          EventTrack.cbSize = 0;
          *(_QWORD *)&EventTrack.dwHoverTime = 0LL;
          TrackMouseEvent(&EventTrack);
          **(_DWORD **)v23[0] |= 0x100000u;
          xxxSendMessage(v9, 32LL, *v9, 2LL);
        }
        if ( (xxxSendMessage(v9, 485LL, v12, 0LL) & 0x13) == 0x10
          && !xxxSendMessage(v9, 496LL, 0LL, 0LL)
          && *(_QWORD *)(v13 + 8) == *v23[0] )
        {
          goto LABEL_26;
        }
      }
      goto LABEL_20;
    }
LABEL_23:
    if ( *(_QWORD *)(*v23[0] + 56) )
    {
      v17 = *(struct tagWND **)(*v23[0] + 56);
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(&EventTrack, (__int64)v17);
      xxxSendMessage(v17, 485LL, 0xFFFFFFFFLL, 0LL);
      MNSetTimerToAutoDismiss((struct tagMENUSTATE *)a2, v17, v18, v19);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&EventTrack, v20);
    }
    else
    {
      xxxMNSelectItem(v23, a2, -1);
    }
    goto LABEL_20;
  }
  if ( *(_DWORD *)(*v23[0] + 80) == (_DWORD)v12 )
  {
LABEL_26:
    xxxMNHideNextHierarchy((__int64)v23);
    goto LABEL_20;
  }
  v21 = **(_DWORD **)v23[0] & 0x400;
  v22 = xxxMNSelectItem(v23, a2, v12);
  if ( v22 && *((_QWORD *)v22 + 2) && (*(_DWORD *)(*(_QWORD *)v22 + 4LL) & 3) == 0 && v21 )
  {
    xxxMNOpenHierarchy(v23, a2);
  }
LABEL_20:
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v23, v6);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v16);
}
