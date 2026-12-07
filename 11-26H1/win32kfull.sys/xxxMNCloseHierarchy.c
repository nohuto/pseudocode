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
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 *v6; // rbx
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  struct tagMENUWND *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  struct tagWND *v14; // rsi
  int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v21[2]; // [rsp+38h] [rbp-9h] BYREF
  ULONG_PTR v22[2]; // [rsp+48h] [rbp+7h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+58h] [rbp+17h] BYREF
  ULONG_PTR v24[2]; // [rsp+68h] [rbp+27h] BYREF
  __int64 *v25[4]; // [rsp+78h] [rbp+37h] BYREF

  SmartObjStackRefBase<tagPOPUPMENU>::Init(v21, a1);
  MNAnimate(a2, 0LL, v3, v4);
  if ( (**(_DWORD **)v21[0] & 0x20) != 0 )
  {
    if ( (**(_DWORD **)v21[0] & 0x4000) != 0 )
    {
      FindTimer(*(_QWORD *)(*(_QWORD *)v21[0] + 16LL), 0xFFFFLL, 0LL, 1LL, 0LL);
      **(_DWORD **)v21[0] &= ~0x4000u;
    }
    v6 = *(__int64 **)(*(_QWORD *)v21[0] + 24LL);
    if ( v6 )
    {
      v7 = PtiCurrent();
      Win32HM_LockIntoThread<0>((__int64)v7, (__int64)v6, v22);
      xxxSendMessage(v6, 484LL, 0LL, 0LL);
      if ( (*(_DWORD *)(a2 + 8) & 0x104) == 0x104 && (**(_DWORD **)v21[0] & 1) == 0 )
      {
        Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
          BugCheckParameter3,
          *(_QWORD *)(*(_QWORD *)v21[0] + 16LL));
        xxxActivateWindowWithOptions(*(_QWORD *)(*(_QWORD *)v21[0] + 16LL), 0LL, 0LL, 1LL, 0);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v8);
      }
      xxxWindowEvent(7u, v6, 0xFFFFFFFC, 0, 0);
      if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v22, v9) )
      {
        if ( !(unsigned int)xxxDestroyWindow((struct tagWND *)v6) )
        {
          v10 = (struct tagMENUWND *)safe_cast_fnid_to_PMENUWND((__int64)v6);
          if ( v10 )
          {
            xxxMNDestroyHandler(v10);
          }
        }
      }
      HMAssignmentUnlock(*(_QWORD *)v21[0] + 24LL);
      **(_DWORD **)v21[0] &= ~0x20u;
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v22, v11);
    }
    v12 = *(_QWORD *)v21[0];
    if ( (**(_DWORD **)v21[0] & 1) != 0 )
    {
      HMAssignmentUnlock(v12 + 56);
    }
    else
    {
      v22[1] = *(_QWORD *)(v12 + 16);
      v22[0] = *(_QWORD *)(*(_QWORD *)v21[0] + 64LL) + 56LL;
      HMAssignmentLock((__int64)v22, 0LL);
    }
    if ( (*(_DWORD *)(a2 + 8) & 4) != 0 && *(_DWORD *)(*(_QWORD *)v21[0] + 80LL) != -1 )
    {
      v13 = *(_QWORD *)(*(_QWORD *)v21[0] + 64LL);
      v14 = *(struct tagWND **)(v13 + 8);
      if ( v14 )
      {
        Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v24, *(_QWORD *)(v13 + 8));
        Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v22, *(_QWORD *)(*(_QWORD *)v21[0] + 16LL));
        Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
          BugCheckParameter3,
          *(_QWORD *)(*(_QWORD *)v21[0] + 40LL));
        v15 = *(_DWORD *)(*(_QWORD *)v21[0] + 80LL);
        SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v25, *(_QWORD *)(*(_QWORD *)v21[0] + 40LL));
        xxxSendMenuSelect(v14, *(struct tagWND **)(*(_QWORD *)v21[0] + 16LL), v25, v15, a2);
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v25, v16);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v17);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v22, v18);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v24, v19);
      }
    }
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v21, v5);
}
