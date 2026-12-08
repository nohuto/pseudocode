/*
 * XREFs of xxxMNStartMenu
 * Callers:
 *     xxxMNKeyFilter
 *     xxxMNLoop
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0Win32HMThreadLockAlwaysMenuNoModify@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1Win32HMThreadLockAlwaysMenuNoModify@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?xxxGetInitMenuParam@@YAPEAUtagMENU@@PEAUtagWND@@PEAH@Z
 *     LockPopupMenu
 *     MNPositionSysMenu
 *     xxxClientLoadOLE
 *     xxxGetSysMenu
 *     xxxMNRecomputeBarIfNeeded
 *     xxxMNReleaseCapture
 *     xxxMNSetCapture
 *     xxxSendMessage
 *     xxxWindowEvent
 */

_BOOL8 __fastcall xxxMNStartMenu(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rdx
  _SLIST_HEADER **v7; // rsi
  unsigned int v8; // ecx
  struct tagMENU *InitMenuParam; // rax
  __int64 v10; // rdx
  int v12; // r8d
  __int64 SysMenu; // rax
  struct tagMENU *v14; // rax
  unsigned __int64 v15; // r8
  __int64 v16; // rax
  _QWORD *v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // r8d
  BOOL v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v27[16]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v28[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v29; // [rsp+60h] [rbp-20h]
  __int64 *v30[3]; // [rsp+68h] [rbp-18h] BYREF
  int v31; // [rsp+A0h] [rbp+20h] BYREF

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v28, a2);
  if ( (***(_DWORD ***)a1 & 0x8000) != 0 || !*(_QWORD *)(**(_QWORD **)a1 + 8LL) )
  {
    goto LABEL_6;
  }
  v7 = *(_SLIST_HEADER ***)(**(_QWORD **)a1 + 8LL);
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v7);
  *(_DWORD *)(a2 + 8) |= 1u;
  *(_DWORD *)(a2 + 20) = a3;
  v8 = ((unsigned __int16)_GetKeyState(1) >> 9) & 0x7FFFC0 | *(_DWORD *)(a2 + 8) & 0xFFFFFFBF;
  *(_DWORD *)(a2 + 8) = v8 ^ ((unsigned __int8)v8 ^ (unsigned __int8)(v8 >> 3)) & 8;
  xxxMNSetCapture(a1, a2);
  xxxSendMessage(v7, 32LL, (unsigned __int64)*v7, (void **)2);
  if ( (***(_DWORD ***)a1 & 1) != 0 )
  {
    v31 = 0;
    InitMenuParam = xxxGetInitMenuParam((struct tagWND *)v7, &v31);
    v29 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v28, (__int64)InitMenuParam);
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)v28) )
    {
      *(_DWORD *)(a2 + 8) &= ~1u;
      xxxMNReleaseCapture(a2);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v10);
LABEL_6:
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v28, v6);
      return 0LL;
    }
    LockPopupMenu(a1, (__int64 *)(**(_QWORD **)a1 + 40LL), (__int64)v28);
    v12 = v31;
    ***(_DWORD ***)a1 = (v31 != 0 ? 4 : 0) | ***(_DWORD ***)a1 & 0xFFFFFFFB;
    if ( !v12 )
    {
      SysMenu = xxxGetSysMenu((struct tagWND *)v7, 0LL);
      v29 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=(v28, SysMenu);
      LockPopupMenu(a1, (__int64 *)(**(_QWORD **)a1 + 48LL), (__int64)v28);
    }
  }
  *(_DWORD *)(a2 + 8) = *(_DWORD *)(a2 + 8) & 0xFFFFFFFD | ((***(_DWORD ***)a1 & 4) != 0 ? 2 : 0);
  if ( (***(_DWORD ***)a1 & 0x800) == 0 )
  {
    if ( (***(_DWORD ***)a1 & 8) != 0 && (***(_DWORD ***)a1 & 4) != 0 )
    {
      v14 = xxxGetInitMenuParam((struct tagWND *)v7, 0LL);
    }
    else
    {
      v14 = *(struct tagMENU **)(**(_QWORD **)a1 + 40LL);
    }
    v29 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v28, (__int64)v14);
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)v28) )
    {
      v15 = 0LL;
    }
    else
    {
      v15 = **(_QWORD **)v28[0];
    }
    xxxSendMessage(v7, 278LL, v15, 0LL);
  }
  if ( (***(_DWORD ***)a1 & 8) == 0 )
  {
    v16 = *(_QWORD *)a1;
    if ( (***(_DWORD ***)a1 & 4) != 0 )
    {
      v17 = *(_QWORD **)(*(_QWORD *)v16 + 40LL);
    }
    else
    {
      if ( (**(_DWORD **)v16 & 1) == 0 || !*(_QWORD *)(**(_QWORD **)a1 + 40LL) )
      {
        goto LABEL_25;
      }
      Win32HMThreadLockAlwaysMenuNoModify::Win32HMThreadLockAlwaysMenuNoModify(
        (Win32HMThreadLockAlwaysMenuNoModify *)v27,
        *(struct tagMENU **)(**(_QWORD **)a1 + 40LL));
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v30, *(_QWORD *)(**(_QWORD **)a1 + 40LL));
      xxxMNRecomputeBarIfNeeded((__int64)v7, v30, v18, v19);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v30, v20);
      Win32HMThreadLockAlwaysMenuNoModify::~Win32HMThreadLockAlwaysMenuNoModify((Win32HMThreadLockAlwaysMenuNoModify *)v27);
      v17 = *(_QWORD **)(**(_QWORD **)a1 + 48LL);
    }
    MNPositionSysMenu((__int64)v7, v17);
  }
LABEL_25:
  if ( (***(_DWORD ***)a1 & 0x8000) == 0 && *(_QWORD *)(**(_QWORD **)a1 + 40LL) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)a1 + 40LL) + 40LL) + 40LL) & 0x40000000) != 0 )
    {
      *(_DWORD *)(a2 + 8) |= 0x100u;
    }
    v21 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)a1 + 40LL) + 40LL);
    if ( (*(_DWORD *)(v21 + 40) & 0x20000000) != 0 && (int)xxxClientLoadOLE(v21) >= 0 )
    {
      *(_DWORD *)(a2 + 8) |= 0x400u;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)a1 + 40LL) + 40LL) + 40LL) & 0x10000000) != 0 )
    {
      *(_DWORD *)(a2 + 8) |= 0x800u;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)a1 + 40LL) + 40LL) + 40LL) & 0x8000000) != 0 )
    {
      *(_DWORD *)(a2 + 8) |= 0x20000u;
    }
  }
  if ( (***(_DWORD ***)a1 & 4) != 0 )
  {
    v22 = -1;
  }
  else
  {
    v22 = (***(_BYTE ***)a1 & 1) != 0 ? 0xFFFFFFFD : 0;
  }
  xxxWindowEvent(4u, (__int64 *)v7, v22, 0, 0);
  v23 = (***(_DWORD ***)a1 & 0x8000) == 0;
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v24);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v28, v25);
  return v23;
}
