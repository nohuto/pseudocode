/*
 * XREFs of ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 * Callers:
 *     EditionPointerActivate
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?GetCompositionInputWindowUIOwner@@YAPEAUtagWND@@PEBU1@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?IsCompositeAppOrSelfDisabled@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsIndependentInputWindow@@YAHPEBUtagWND@@@Z
 *     ?PhysicalToLogicalDPIPointWithHitTest@@YAHPEAUtagPOINT@@0PEBU_SUBPIXELS@@PEBUtagWND@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     ?xxxQueryLegacyActivation@@YA_JPEAUtagWND@@0FPEBUtagPOINTEREVENTINT@@@Z
 *     _GetDesktopWindow
 *     _GetTopLevelWindow
 *     GetThreadpGlobalPopupMenu
 *     IsMessageOnlyWindow
 *     IsModalMenuStarted
 *     PhysicalToLogicalInPlacePointWithParent
 *     xxxMNDismissIfOffMenu
 *     xxxSendPointerMessageWorker
 */

void __fastcall xxxPointerActivateInternal(struct tagWND *a1, unsigned __int16 a2, __int64 a3, struct tagPOINT *a4)
{
  unsigned __int16 v6; // bx
  char v8; // r15
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r14
  __int64 v13; // rdx
  const struct tagWND *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 TopLevelWindow; // rax
  __int64 *v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rax
  struct tagWND *CompositionInputWindowUIOwner; // rax
  __int64 v23; // rbx
  int v24; // eax
  __int64 v25; // rax
  __int64 ThreadpGlobalPopupMenu; // rax
  const struct tagWND *v27; // r9
  int v28; // ebx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31[2]; // [rsp+40h] [rbp-30h] BYREF
  ULONG_PTR v32[2]; // [rsp+50h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-10h] BYREF
  struct tagPOINT v35; // [rsp+C8h] [rbp+58h] BYREF

  v6 = a2;
  if ( a4[22].x )
  {
    v8 = 1;
    goto LABEL_3;
  }
  v8 = 0;
  if ( !(unsigned int)IsIndependentInputWindow(a1) )
  {
LABEL_3:
    v12 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL);
    if ( a1 != (struct tagWND *)GetDesktopWindow((__int64)a1)
      && !(unsigned int)CoreWindowProp::IsCompositeAppOrSelfDisabled(v14, v13, v15, v16) )
    {
      TopLevelWindow = GetTopLevelWindow((__int64)a1);
      v18 = (__int64 *)TopLevelWindow;
      if ( TopLevelWindow )
      {
        if ( a1 != *(struct tagWND **)(v12 + 144) )
        {
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, TopLevelWindow);
          v20 = *(_QWORD *)(v12 + 128);
          if ( v20 && (unsigned int)IsModalMenuStarted(*(_QWORD *)(v20 + 16)) )
          {
            v35 = a4[5];
            ThreadpGlobalPopupMenu = GetThreadpGlobalPopupMenu(v19);
            SmartObjStackRefBase<tagPOPUPMENU>::Init(v31, ThreadpGlobalPopupMenu);
            v27 = *(const struct tagWND **)(v12 + 128);
            if ( (*(_DWORD *)(*((_QWORD *)v27 + 5) + 288LL) & 0xF) == 2 )
            {
              if ( *(_QWORD *)v31[0]
                && *(_QWORD *)(*(_QWORD *)v31[0] + 16LL)
                && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v31[0] + 16LL) + 40LL) + 288LL) & 0xF) != 2
                && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v31[0] + 16LL) + 216LL) )
              {
                PhysicalToLogicalInPlacePointWithParent(
                  *(const struct tagWND **)(*(_QWORD *)v31[0] + 16LL),
                  (int *)&v35,
                  0LL);
              }
            }
            else
            {
              PhysicalToLogicalDPIPointWithHitTest(&v35, &v35, 0LL, v27);
            }
            v28 = LOWORD(v35.x) | (LOWORD(v35.y) << 16);
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v32, *(_QWORD *)(v12 + 128));
            xxxMNDismissIfOffMenu(*(_QWORD *)(v12 + 128), v28);
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v32, v29);
            SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v31, v30);
            v6 = a2;
          }
          if ( !v8 )
          {
            v21 = xxxSendPointerMessageWorker((__int64)a1, 587LL, a3, *v18, 0LL, 177);
            if ( v21 == 1
              || v21 != 3
              && xxxQueryLegacyActivation(a1, (struct tagWND *)v18, v6, (const struct tagPOINTEREVENTINT *)a4) == 1 )
            {
              xxxActivateWindowWithOptions((const struct tagWND *)v18, 3u, 0x31u, 1, 0);
            }
          }
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v19);
        }
      }
    }
    return;
  }
  CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner(a1, v9, v10, v11);
  v23 = (__int64)CompositionInputWindowUIOwner;
  if ( CompositionInputWindowUIOwner )
  {
    LOBYTE(v24) = IsMessageOnlyWindow((__int64)CompositionInputWindowUIOwner);
    if ( !v24 )
    {
      v25 = GetTopLevelWindow(v23);
      PostEventMessageEx(
        *(struct tagTHREADINFO **)(v25 + 16),
        *(struct tagQ **)(*(_QWORD *)(v25 + 16) + 464LL),
        6LL,
        0LL,
        0,
        0LL,
        *(_QWORD *)v25,
        0LL);
    }
  }
}
