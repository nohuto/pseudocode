/*
 * XREFs of xxxEndMenuLoop
 * Callers:
 *     xxxCallHandleMenuMessages
 *     xxxMenuWindowProc
 *     xxxMNLoop
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     xxxDrawMenuBarUnderlines
 *     xxxDWP_DoNCActivate
 *     xxxEndMenu
 *     xxxMNCancel
 */

_QWORD *__fastcall xxxEndMenuLoop(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rdx
  _DWORD *v6; // rbx
  __int64 v7; // rdx
  BOOL v8; // edi
  struct tagWND *v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v15[2]; // [rsp+20h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-10h] BYREF

  SmartObjStackRefBase<tagPOPUPMENU>::Init(v15, a2);
  v5 = *(_QWORD *)v15[0];
  if ( (**(_DWORD **)v15[0] & 8) != 0 )
  {
    v5 = *(_QWORD *)v15[0];
    if ( (**(_DWORD **)v15[0] & 0x80000) == 0 )
    {
      xxxMNCancel(a1, 0, 0, 0LL);
    }
    v6 = (_DWORD *)(a1 + 8);
  }
  else
  {
    v6 = (_DWORD *)(a1 + 8);
    if ( (*(_DWORD *)(a1 + 8) & 0x20) != 0 )
    {
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
        BugCheckParameter3,
        *(_QWORD *)(*(_QWORD *)v15[0] + 8LL));
      xxxDrawMenuBarUnderlines(*(_QWORD *)(*(_QWORD *)v15[0] + 8LL), 0LL);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v7);
    }
    if ( (*v6 & 0x10) == 0 )
    {
      xxxEndMenu(a1);
    }
  }
  if ( (*v6 & 0x100) != 0 )
  {
    v8 = 0;
    if ( *(_QWORD *)(*(_QWORD *)v15[0] + 8LL) )
    {
      v9 = *(struct tagWND **)(*(_QWORD *)v15[0] + 8LL);
      v10 = *((_QWORD *)v9 + 2);
      v11 = *(_QWORD *)(W32GetUserSessionState(*(_QWORD *)v15[0], v5, v3, v4) + 20056);
      v12 = *(_QWORD *)(v10 + 464);
      if ( v12 == v11 )
      {
        v8 = *(_QWORD *)(v12 + 144) == (_QWORD)v9;
      }
      if ( v8 != ((*(unsigned __int8 *)(*((_QWORD *)v9 + 5) + 16LL) >> 6) & 1) )
      {
        Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v9);
        xxxDWP_DoNCActivate(v9, !v8 + 1, 1LL);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v13);
      }
    }
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v15, v5);
}
