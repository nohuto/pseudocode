/*
 * XREFs of xxxGetSystemMenu
 * Callers:
 *     NtUserGetSystemMenu
 *     xxxCreateWindowEx
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?DwmUpdateCloseButton@@YAXPEAUtagWND@@H@Z
 *     ?LockWndMenuWorker@@YAPEAXPEAUtagWND@@_NAEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockWndMenuWorker@@YAPEAXPEAUtagWND@@_N@Z
 *     _DestroyMenu
 *     _GetSubMenu
 *     GetpwndNotifypMenuState
 *     IsWindowBeingDestroyed
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxLoadSysMenu
 */

struct _HEAD *__fastcall xxxGetSystemMenu(struct tagWND *a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  struct _HEAD *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagTHREADINFO *v9; // rax
  unsigned __int8 *SysMenu; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 SubMenu; // rax
  struct _HEAD *v17; // rcx
  struct tagWND *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // [rsp+20h] [rbp-40h] BYREF
  __int64 v21; // [rsp+28h] [rbp-38h] BYREF
  __int64 v22; // [rsp+30h] [rbp-30h] BYREF
  struct tagWND *v23; // [rsp+38h] [rbp-28h]
  _QWORD *v24[2]; // [rsp+40h] [rbp-20h] BYREF
  struct _HEAD *v25; // [rsp+50h] [rbp-10h]

  v3 = a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v24, a2);
  v4 = *((_QWORD *)a1 + 20);
  v5 = 0LL;
  v25 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v24, v4);
  if ( v3 )
  {
    if ( (v25 || *v24[0]) && (*(_DWORD *)(*(_QWORD *)(*v24[0] + 40LL) + 40LL) & 0x80u) == 0 )
    {
      if ( UnlockWndMenuWorker(a1, 1u) )
      {
        v17 = v25;
        if ( !v25 )
        {
          v17 = (struct _HEAD *)*v24[0];
        }
        DestroyMenu(v17);
      }
      DwmUpdateCloseButton(a1, 1);
    }
  }
  else if ( (!v25 && !*v24[0] || (*(_DWORD *)(*(_QWORD *)(*v24[0] + 40LL) + 40LL) & 0x80u) != 0)
         && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 8) != 0 )
  {
    v9 = PtiCurrent();
    v20 = gSmartObjNullRef;
    v21 = *((_QWORD *)v9 + 216);
    *((_QWORD *)v9 + 216) = &v21;
    SysMenu = xxxLoadSysMenu(*((_QWORD *)a1 + 20) != 0LL ? 48 : 16);
    v25 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v24, (__int64)SysMenu);
    if ( !v25 && !*v24[0] )
    {
      SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v20, v11);
      goto LABEL_6;
    }
    if ( (unsigned int)IsWindowBeingDestroyed((__int64)a1) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 454);
    }
    LockWndMenuWorker(a1, 1u, v24);
    v12 = *((_QWORD *)a1 + 20);
    v25 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v24, v12);
    v13 = GetpwndNotifypMenuState((__int64)a1);
    if ( v13 )
    {
      v14 = *v13;
    }
    else
    {
      v14 = 0LL;
    }
    SmartObjStackRefBase<tagPOPUPMENU>::operator=(&v20, v14);
    if ( *(_QWORD *)v20 && (**(_DWORD **)v20 & 8) == 0 && *(struct tagWND **)(*(_QWORD *)v20 + 16LL) == a1 )
    {
      v18 = v25;
      if ( (**(_DWORD **)v20 & 4) != 0 )
      {
        if ( !v25 )
        {
          v18 = (struct tagWND *)*v24[0];
        }
        v19 = *(_QWORD *)v20 + 40LL;
      }
      else
      {
        if ( !v25 )
        {
          v18 = (struct tagWND *)*v24[0];
        }
        v19 = *(_QWORD *)v20 + 48LL;
      }
      v23 = v18;
      v22 = v19;
      HMAssignmentLock((__int64)&v22, 0LL);
    }
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v20, v15);
  }
  v7 = *((_QWORD *)a1 + 20);
  if ( v7 )
  {
    SubMenu = GetSubMenu(v7);
    v25 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v24, SubMenu);
    if ( (v25 || *v24[0])
      && (v23 = a1,
          *(_DWORD *)(*(_QWORD *)(*v24[0] + 40LL) + 40LL) |= 0x100u,
          v22 = *v24[0] + 80LL,
          HMAssignmentLock((__int64)&v22, 0LL),
          v25) )
    {
      v5 = v25;
    }
    else
    {
      v5 = (struct _HEAD *)*v24[0];
    }
  }
LABEL_6:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v24, v6);
  return v5;
}
