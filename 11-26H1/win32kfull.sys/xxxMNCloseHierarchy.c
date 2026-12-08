/*
 * XREFs of xxxMNCloseHierarchy
 * Callers:
 *     xxxEndMenu
 *     xxxMenuWindowProc
 *     xxxMNCancel
 *     xxxMNKeyDown
 *     xxxMNKeyFilter
 *     xxxMNOpenHierarchy
 *     xxxMNSelectItem
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     ?xxxMNDestroyHandler@@YAXPEAUtagMENUWND@@@Z
 *     FindTimer
 *     MNAnimate
 *     safe_cast_fnid_to_PMENUWND
 *     xxxDestroyWindow
 *     xxxSendMenuSelect
 *     xxxSendMessage
 *     xxxWindowEvent
 */

_QWORD *__fastcall xxxMNCloseHierarchy(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  _SLIST_HEADER **v4; // rbx
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rdx
  struct tagMENUWND *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  struct tagWND *v12; // rsi
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v19[2]; // [rsp+38h] [rbp-9h] BYREF
  ULONG_PTR v20[2]; // [rsp+48h] [rbp+7h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+58h] [rbp+17h] BYREF
  ULONG_PTR v22[2]; // [rsp+68h] [rbp+27h] BYREF
  __int64 *v23[4]; // [rsp+78h] [rbp+37h] BYREF

  SmartObjStackRefBase<tagPOPUPMENU>::Init(v19, a1);
  MNAnimate(a2, 0LL);
  if ( (**(_DWORD **)v19[0] & 0x20) != 0 )
  {
    if ( (**(_DWORD **)v19[0] & 0x4000) != 0 )
    {
      FindTimer(*(_QWORD *)(*(_QWORD *)v19[0] + 16LL), 0xFFFFLL, 0, 1, 0LL);
      **(_DWORD **)v19[0] &= ~0x4000u;
    }
    v4 = *(_SLIST_HEADER ***)(*(_QWORD *)v19[0] + 24LL);
    if ( v4 )
    {
      v5 = PtiCurrent();
      Win32HM_LockIntoThread<0>((__int64)v5, (__int64)v4, v20);
      xxxSendMessage(v4, 484LL, 0LL, 0LL);
      if ( (*(_DWORD *)(a2 + 8) & 0x104) == 0x104 && (**(_DWORD **)v19[0] & 1) == 0 )
      {
        Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
          BugCheckParameter3,
          *(_QWORD *)(*(_QWORD *)v19[0] + 16LL));
        xxxActivateWindowWithOptions(*(const struct tagWND **)(*(_QWORD *)v19[0] + 16LL), 0, 0, 1, 0);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v6);
      }
      xxxWindowEvent(7u, (__int64 *)v4, -4, 0, 0);
      if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v20, v7) )
      {
        if ( !(unsigned int)xxxDestroyWindow((struct tagWND *)v4) )
        {
          v8 = (struct tagMENUWND *)safe_cast_fnid_to_PMENUWND((__int64)v4);
          if ( v8 )
          {
            xxxMNDestroyHandler(v8);
          }
        }
      }
      HMAssignmentUnlock(*(_QWORD *)v19[0] + 24LL);
      **(_DWORD **)v19[0] &= ~0x20u;
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v20, v9);
    }
    v10 = *(_QWORD *)v19[0];
    if ( (**(_DWORD **)v19[0] & 1) != 0 )
    {
      HMAssignmentUnlock(v10 + 56);
    }
    else
    {
      v20[1] = *(_QWORD *)(v10 + 16);
      v20[0] = *(_QWORD *)(*(_QWORD *)v19[0] + 64LL) + 56LL;
      HMAssignmentLock((__int64)v20, 0LL);
    }
    if ( (*(_DWORD *)(a2 + 8) & 4) != 0 && *(_DWORD *)(*(_QWORD *)v19[0] + 80LL) != -1 )
    {
      v11 = *(_QWORD *)(*(_QWORD *)v19[0] + 64LL);
      v12 = *(struct tagWND **)(v11 + 8);
      if ( v12 )
      {
        Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v22, *(_QWORD *)(v11 + 8));
        Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v20, *(_QWORD *)(*(_QWORD *)v19[0] + 16LL));
        Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
          BugCheckParameter3,
          *(_QWORD *)(*(_QWORD *)v19[0] + 40LL));
        v13 = *(_DWORD *)(*(_QWORD *)v19[0] + 80LL);
        SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v23, *(_QWORD *)(*(_QWORD *)v19[0] + 40LL));
        xxxSendMenuSelect(v12, *(struct tagWND **)(*(_QWORD *)v19[0] + 16LL), v23, v13, a2);
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v23, v14);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v15);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v20, v16);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v22, v17);
      }
    }
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v19, v3);
}
