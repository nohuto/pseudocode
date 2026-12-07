/*
 * XREFs of xxxMNEndMenuState
 * Callers:
 *     ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 *     ?xxxUnlockMenuStateInternal@@YAHPEAUtagMENUSTATE@@H@Z
 *     xxxCallHandleMenuMessages
 *     xxxMenuWindowProc
 *     xxxSysCommand
 *     xxxTrackPopupMenuEx
 *     xxxUnlockMenuState
 * Callees:
 *     ??$FreeIsolatedTypeAndClearStackReferences@UtagPOPUPMENU@@@@YAXAEAV?$SmartObjStackRefBase@UtagPOPUPMENU@@@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MNFlushDestroyedPopups
 *     MNFreePopup
 *     MNUnlinkDelayedFreePopups
 *     NullifyLookasideRef
 *     xxxMNEndMenuStateInternal
 */

_QWORD *__fastcall xxxMNEndMenuState(__int64 a1)
{
  struct tagTHREADINFO *v2; // rdi
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  _DWORD *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 **v19; // [rsp+20h] [rbp-20h] BYREF
  __int64 v20; // [rsp+28h] [rbp-18h] BYREF
  __int64 v21[2]; // [rsp+30h] [rbp-10h] BYREF

  v2 = PtiCurrent();
  v3 = PtiCurrent();
  v19 = (__int64 **)gSmartObjNullRef;
  v4 = *((_QWORD *)v3 + 216);
  v20 = v4;
  *((_QWORD *)v3 + 216) = &v20;
  *(_DWORD *)(a1 + 8) |= 0x1000000u;
  if ( !*(_DWORD *)(a1 + 40) )
  {
    if ( *(_QWORD *)a1 )
    {
      MNFlushDestroyedPopups(*(_DWORD **)a1);
      MNUnlinkDelayedFreePopups(*(_QWORD *)a1);
      SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&v19, *(_QWORD *)a1);
      *(_DWORD *)*v19 |= 0x20000000u;
      SmartObjStackRefBase<tagPOPUPMENU>::Init(v21, *(_QWORD *)a1);
      MNFreePopup(v21);
    }
    xxxMNEndMenuStateInternal((__int64)v2, a1);
    if ( !*v19 || (*(_DWORD *)*v19 & 0x40000000) != 0 )
    {
      if ( *v19 )
      {
        *(_DWORD *)*v19 &= ~0x20000000u;
      }
    }
    else
    {
      v7 = *v19;
      if ( v7 == (_DWORD *)(W32GetUserSessionState(*v19, v4, v5, v6) + 66920) )
      {
        UserSessionState = W32GetUserSessionState(v9, v8, v10, v11);
        *(_DWORD *)(UserSessionState + 68144) &= ~0x800000u;
        v17 = W32GetUserSessionState(v14, v13, v15, v16);
        NullifyLookasideRef(*(_QWORD *)(v17 + 67008));
      }
      else
      {
        FreeIsolatedTypeAndClearStackReferences<tagPOPUPMENU>(&v19);
      }
    }
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v19, v4);
}
