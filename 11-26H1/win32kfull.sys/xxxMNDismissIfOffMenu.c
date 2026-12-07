/*
 * XREFs of xxxMNDismissIfOffMenu
 * Callers:
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     GetThreadpGlobalPopupMenu
 *     IsModalMenuStarted
 *     xxxMNFindWindowFromPoint
 *     xxxSendMessage
 */

__int64 __fastcall xxxMNDismissIfOffMenu(__int64 a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 ThreadpGlobalPopupMenu; // rax
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 *v14[2]; // [rsp+20h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-10h] BYREF
  int v16; // [rsp+50h] [rbp+10h] BYREF

  SmartObjStackRefBase<tagPOPUPMENU>::Init(v14, 0LL);
  v5 = *(_QWORD *)(a1 + 40);
  if ( *(char *)(v5 + 20) >= 0
    && *(char *)(v5 + 19) >= 0
    && (unsigned int)IsModalMenuStarted(*(_QWORD *)(a1 + 16))
    && (ThreadpGlobalPopupMenu = GetThreadpGlobalPopupMenu(v4),
        SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)v14, ThreadpGlobalPopupMenu),
        *v14[0])
    && *(_QWORD *)(*v14[0] + 8)
    && (v8 = xxxMNFindWindowFromPoint(v14, &v16, a2, v7), v9 = *(_QWORD *)(a1 + 40), *(char *)(v9 + 20) >= 0)
    && *(char *)(v9 + 19) >= 0
    && !v8
    && (v10 = GetThreadpGlobalPopupMenu(*(_QWORD *)(a1 + 16)),
        SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)v14, v10),
        *v14[0])
    && *(_QWORD *)(*v14[0] + 8) )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, *(_QWORD *)(*v14[0] + 8));
    xxxSendMessage(*(_SLIST_HEADER ***)(*v14[0] + 8), 31LL, 0LL, 0LL);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v11);
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v14, v12);
    return 1LL;
  }
  else
  {
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v14, v4);
    return 0LL;
  }
}
