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
  __int64 v9; // r14
  __int64 v10; // rdx
  const struct tagWND *v11; // rcx
  __int64 TopLevelWindow; // rax
  __int64 *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  struct tagWND *CompositionInputWindowUIOwner; // rax
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rax
  __int64 ThreadpGlobalPopupMenu; // rax
  const struct tagWND *v22; // r9
  int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26[2]; // [rsp+40h] [rbp-30h] BYREF
  ULONG_PTR v27[2]; // [rsp+50h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-10h] BYREF
  struct tagPOINT v30; // [rsp+C8h] [rbp+58h] BYREF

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
    v9 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL);
    if ( a1 != (struct tagWND *)GetDesktopWindow((__int64)a1)
      && !(unsigned int)CoreWindowProp::IsCompositeAppOrSelfDisabled(v11, v10) )
    {
      TopLevelWindow = GetTopLevelWindow((__int64)a1);
      v13 = (__int64 *)TopLevelWindow;
      if ( TopLevelWindow )
      {
        if ( a1 != *(struct tagWND **)(v9 + 144) )
        {
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, TopLevelWindow);
          v15 = *(_QWORD *)(v9 + 128);
          if ( v15 && (unsigned int)IsModalMenuStarted(*(_QWORD *)(v15 + 16)) )
          {
            v30 = a4[5];
            ThreadpGlobalPopupMenu = GetThreadpGlobalPopupMenu(v14);
            SmartObjStackRefBase<tagPOPUPMENU>::Init(v26, ThreadpGlobalPopupMenu);
            v22 = *(const struct tagWND **)(v9 + 128);
            if ( (*(_DWORD *)(*((_QWORD *)v22 + 5) + 288LL) & 0xF) == 2 )
            {
              if ( *(_QWORD *)v26[0]
                && *(_QWORD *)(*(_QWORD *)v26[0] + 16LL)
                && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v26[0] + 16LL) + 40LL) + 288LL) & 0xF) != 2
                && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v26[0] + 16LL) + 216LL) )
              {
                PhysicalToLogicalInPlacePointWithParent(
                  *(const struct tagWND **)(*(_QWORD *)v26[0] + 16LL),
                  (int *)&v30,
                  0LL);
              }
            }
            else
            {
              PhysicalToLogicalDPIPointWithHitTest(&v30, &v30, 0LL, v22);
            }
            v23 = LOWORD(v30.x) | (LOWORD(v30.y) << 16);
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v27, *(_QWORD *)(v9 + 128));
            xxxMNDismissIfOffMenu(*(_QWORD *)(v9 + 128), v23);
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v27, v24);
            SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v26, v25);
            v6 = a2;
          }
          if ( !v8 )
          {
            v16 = xxxSendPointerMessageWorker((__int64)a1, 587LL, a3, *v13, 0LL, 177);
            if ( v16 == 1
              || v16 != 3
              && xxxQueryLegacyActivation(a1, (struct tagWND *)v13, v6, (const struct tagPOINTEREVENTINT *)a4) == 1 )
            {
              xxxActivateWindowWithOptions((const struct tagWND *)v13, 3u, 49, 1, 0);
            }
          }
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v14);
        }
      }
    }
    return;
  }
  CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner(a1);
  v18 = (__int64)CompositionInputWindowUIOwner;
  if ( CompositionInputWindowUIOwner )
  {
    LOBYTE(v19) = IsMessageOnlyWindow((__int64)CompositionInputWindowUIOwner);
    if ( !v19 )
    {
      v20 = GetTopLevelWindow(v18);
      PostEventMessageEx(
        *(struct tagTHREADINFO **)(v20 + 16),
        *(struct tagQ **)(*(_QWORD *)(v20 + 16) + 464LL),
        6u,
        0LL,
        0,
        0LL,
        *(_QWORD *)v20,
        0LL);
    }
  }
}
