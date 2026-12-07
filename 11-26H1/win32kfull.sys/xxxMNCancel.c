/*
 * XREFs of xxxMNCancel
 * Callers:
 *     ?xxxMNDismissWithNotify@@YAXPEAUtagMENUSTATE@@AEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@I_J@Z
 *     xxxEndMenu
 *     xxxEndMenuLoop
 *     xxxHandleMenuMessages
 *     xxxMenuWindowProc
 *     xxxMNButtonUp
 *     xxxMNChar
 *     xxxMNKeyDown
 *     xxxMNKeyFilter
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@H@Z
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _PostTransformableMessage
 *     xxxDestroyWindow
 *     xxxMNCloseHierarchy
 *     xxxMNReleaseCapture
 *     xxxMNSelectItem
 *     xxxPlayEventSound
 *     xxxSendMenuSelect
 *     xxxSendMessage
 *     xxxWindowEvent
 */

_QWORD *__fastcall xxxMNCancel(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  unsigned __int64 v5; // r12
  __int64 v7; // rdx
  __int64 v8; // rax
  struct tagWND *v9; // rdi
  __int64 v10; // rdx
  unsigned int v11; // ebx
  __int64 **v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  int v17; // [rsp+34h] [rbp-4Ch]
  __int64 v18[2]; // [rsp+38h] [rbp-48h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+48h] [rbp-38h] BYREF
  ULONG_PTR v20[2]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v21[3]; // [rsp+68h] [rbp-18h] BYREF

  v5 = a3;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v18, *(_QWORD *)a1);
  v17 = **(_DWORD **)v18[0];
  *(_DWORD *)(a1 + 8) &= 0xFFFFFFF3;
  **(_DWORD **)v18[0] |= 0x8000u;
  if ( PtiCurrent() == *(struct tagTHREADINFO **)(a1 + 32) )
  {
    v7 = 0x80000LL;
    if ( (**(_DWORD **)v18[0] & 0x80000) == 0 )
    {
      **(_DWORD **)v18[0] |= 0x80000u;
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v20, *(_QWORD *)(*(_QWORD *)v18[0] + 16LL));
      xxxMNCloseHierarchy(*(_QWORD *)v18[0], a1);
      xxxMNSelectItem(v18, a1, 0xFFFFFFFFLL);
      v8 = v18[0];
      *(_DWORD *)(a1 + 8) &= ~1u;
      v9 = *(struct tagWND **)(*(_QWORD *)v8 + 8LL);
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v9);
      xxxMNReleaseCapture(a1);
      if ( (v17 & 8) != 0 )
      {
        xxxWindowEvent(7u, *(__int64 **)(*(_QWORD *)v18[0] + 16LL), 0xFFFFFFFC, 0, 0);
        if ( *(_QWORD *)(*(_QWORD *)v18[0] + 16LL) )
        {
          xxxDestroyWindow(*(struct tagWND **)(*(_QWORD *)v18[0] + 16LL));
        }
      }
      if ( v9 )
      {
        v11 = -1;
        v12 = (__int64 **)SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v21, 0xFFFFFFFFLL);
        xxxSendMenuSelect(v9, 0LL, v12, -1, a1);
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v21, v13);
        if ( (v17 & 4) == 0 )
        {
          v11 = (v17 & 1) != 0 ? 0xFFFFFFFD : 0;
        }
        xxxWindowEvent(5u, (__int64 *)v9, v11, 0, 0);
        if ( (v17 & 0x800) == 0 )
        {
          if ( (v17 & 8) == 0 || (v14 = 1LL, (v17 & 4) != 0) )
          {
            v14 = 0LL;
          }
          xxxSendMessage(v9, 530LL, v14, 0LL);
        }
        if ( a2 )
        {
          xxxPlayEventSound(6u);
          *(_DWORD *)(a1 + 24) = v5;
          if ( (v17 & 0x100) == 0 )
          {
            PostTransformableMessage(v9, a2, v5, a4, 1);
          }
        }
        else
        {
          *(_DWORD *)(a1 + 24) = 0;
        }
      }
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v10);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v20, v15);
    }
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v18, v7);
}
