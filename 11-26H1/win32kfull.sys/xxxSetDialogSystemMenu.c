/*
 * XREFs of xxxSetDialogSystemMenu
 * Callers:
 *     NtUserSetDialogSystemMenu
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?LockWndMenuWorker@@YAPEAXPEAUtagWND@@_NAEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     xxxLoadSysDesktopMenu
 */

_BOOL8 __fastcall xxxSetDialogSystemMenu(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rdx
  struct _HEAD *SysDesktopMenu; // rax
  BOOL v5; // ebx
  __int64 v6; // rdx
  _QWORD *v8[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v8, a2);
  v3 = *(_QWORD *)(a1[3] + 64LL);
  v9 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v8, v3);
  if ( !v9 && !*v8[0] )
  {
    SysDesktopMenu = xxxLoadSysDesktopMenu((struct _HEAD **)(a1[3] + 64LL), 48LL);
    v9 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v8, (__int64)SysDesktopMenu);
  }
  v5 = 1;
  LockWndMenuWorker(a1, 1u, v8);
  if ( !v9 )
  {
    v5 = *v8[0] != 0LL;
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v8, v6);
  return v5;
}
