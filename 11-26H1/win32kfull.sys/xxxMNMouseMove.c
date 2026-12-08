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
  int v7; // eax
  HWND *v8; // rbx
  int v9; // eax
  __int64 v10; // rcx
  unsigned __int64 v11; // r15
  __int64 v12; // r14
  __int64 v13; // rsi
  int v14; // eax
  __int64 v15; // rdx
  _SLIST_HEADER **v16; // rbx
  __int64 v17; // rdx
  int v18; // ebx
  struct tagITEM *v19; // rax
  __int64 *v20[2]; // [rsp+20h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-30h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v23; // [rsp+90h] [rbp+30h] BYREF
  int v24; // [rsp+A0h] [rbp+40h]

  v24 = a3;
  BugCheckParameter3[1] = 0LL;
  v4 = *a1;
  BugCheckParameter3[0] = -1LL;
  v23 = 0;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v20, *v4);
  if ( *v20[0] != *(_QWORD *)(*v20[0] + 64) )
  {
    goto LABEL_20;
  }
  v6 = (unsigned int)(__int16)a3;
  if ( __PAIR64__(SHIWORD(v24), v6) == *(_QWORD *)(a2 + 12) )
  {
    goto LABEL_20;
  }
  v7 = SHIWORD(v24);
  *(_DWORD *)(a2 + 12) = v6;
  *(_DWORD *)(a2 + 16) = v7;
  v8 = (HWND *)xxxMNFindWindowFromPoint(v20, &v23, a3);
  LOBYTE(v9) = IsMFMWFPWindow((__int64)v8);
  if ( v9 )
  {
    Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, v10);
  }
  v11 = v23;
  if ( (*(_DWORD *)(a2 + 8) & 0x8000) != 0 )
  {
    xxxMNUpdateDraggingInfo(a2, (__int64)v8, v23);
  }
  if ( *(_DWORD *)(a2 + 20) == 1 )
  {
    if ( !v8
      || v8 == (HWND *)0xFFFFFFFFLL
      && *(_QWORD *)(*v20[0] + 8)
      && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*v20[0] + 8) + 40LL) + 31LL) & 0x20) != 0 )
    {
      goto LABEL_20;
    }
    *(_DWORD *)(a2 + 20) = -1;
  }
  if ( v8 == (HWND *)4294967291LL )
  {
    if ( (*(_DWORD *)(a2 + 8) & 8) == 0 )
    {
      goto LABEL_23;
    }
    xxxMNSwitchToAlternateMenu(v20, a2);
  }
  else if ( v8 != (HWND *)0xFFFFFFFFLL )
  {
    if ( v8 )
    {
      v12 = safe_cast_fnid_to_PMENUWND((__int64)v8);
      if ( !(unsigned int)IsWindowBeingDestroyed((__int64)v8) && v12 )
      {
        v13 = *(_QWORD *)(v12 + 8);
        if ( v13 != *v20[0] )
        {
          SmartObjStackRefBase<tagCLS>::DecrementCountAndTryFree((__int64 *)v20);
          if ( v13 )
          {
            v20[0] = *(__int64 **)(v13 + 88);
            ++*((_DWORD *)v20[0] + 2);
          }
          else
          {
            v20[0] = (__int64 *)gSmartObjNullRef;
          }
        }
        v14 = *(_DWORD *)(a2 + 8);
        if ( (v14 & 0x100) != 0 && (v14 & 0x8000) == 0 && (**(_DWORD **)v20[0] & 0x100000) == 0 )
        {
          EventTrack.hwndTrack = *v8;
          EventTrack.dwFlags = 2;
          EventTrack.cbSize = 0;
          *(_QWORD *)&EventTrack.dwHoverTime = 0LL;
          TrackMouseEvent(&EventTrack);
          **(_DWORD **)v20[0] |= 0x100000u;
          xxxSendMessage((_SLIST_HEADER **)v8, 32LL, (unsigned __int64)*v8, (void **)2);
        }
        if ( (xxxSendMessage((_SLIST_HEADER **)v8, 485LL, v11, 0LL) & 0x13) == 0x10
          && !xxxSendMessage((_SLIST_HEADER **)v8, 496LL, 0LL, 0LL)
          && *(_QWORD *)(v12 + 8) == *v20[0] )
        {
          goto LABEL_26;
        }
      }
      goto LABEL_20;
    }
LABEL_23:
    if ( *(_QWORD *)(*v20[0] + 56) )
    {
      v16 = *(_SLIST_HEADER ***)(*v20[0] + 56);
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(&EventTrack, (__int64)v16);
      xxxSendMessage(v16, 485LL, 0xFFFFFFFFuLL, 0LL);
      MNSetTimerToAutoDismiss((struct tagMENUSTATE *)a2, (struct tagWND *)v16);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&EventTrack, v17);
    }
    else
    {
      xxxMNSelectItem(v20, a2, -1);
    }
    goto LABEL_20;
  }
  if ( *(_DWORD *)(*v20[0] + 80) == (_DWORD)v11 )
  {
LABEL_26:
    xxxMNHideNextHierarchy((__int64)v20);
    goto LABEL_20;
  }
  v18 = **(_DWORD **)v20[0] & 0x400;
  v19 = xxxMNSelectItem(v20, a2, v11);
  if ( v19 && *((_QWORD *)v19 + 2) && (*(_DWORD *)(*(_QWORD *)v19 + 4LL) & 3) == 0 && v18 )
  {
    xxxMNOpenHierarchy(v20, a2);
  }
LABEL_20:
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v20, v6);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v15);
}
