/*
 * XREFs of xxxMNStartMenuState
 * Callers:
 *     xxxSysCommand
 * Callees:
 *     ??$FreeIsolatedTypeAndClearStackReferences@UtagPOPUPMENU@@@@YAXAEAV?$SmartObjStackRefBase@UtagPOPUPMENU@@@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0MenuStateOwnerLockxxxUnlock@@QEAA@PEAUtagMENUSTATE@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxUnlockMenuStateInternal@@YAHPEAUtagMENUSTATE@@H@Z
 *     _PostTransformableMessage
 *     MNAllocMenuState
 *     MNAllocPopup
 *     MNFreePopup
 *     MNMarkDelayedFreePopup
 *     NullifyLookasideRef
 *     safe_cast_fnid_to_PMENUWND
 *     xxxSendMessage
 */

struct tagMENUSTATE *__fastcall xxxMNStartMenuState(struct tagWND *a1, unsigned int a2, __int64 a3)
{
  unsigned __int64 v3; // r14
  __int64 v6; // rdx
  struct tagTHREADINFO *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  struct tagTHREADINFO *v13; // rax
  void *v15; // rax
  struct tagTHREADINFO **v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 UserSessionState; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rax
  __int64 v32; // rdx
  struct tagWND *v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rax
  bool v36; // cf
  __int64 v37; // rdx
  struct tagMENUSTATE *v38; // rbx
  __int64 v39; // rdx
  _QWORD *v40[2]; // [rsp+30h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+40h] [rbp-10h] BYREF
  struct tagWND *v42; // [rsp+48h] [rbp-8h]
  struct tagMENUSTATE *v43; // [rsp+88h] [rbp+38h] BYREF

  v3 = a2;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v40, 0LL);
  v7 = PtiCurrent();
  if ( *((_QWORD *)v7 + 80) )
  {
    goto LABEL_16;
  }
  v8 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v8 + 31) & 0xC0) == 0x40 )
  {
    do
    {
      if ( (*(_BYTE *)(v8 + 30) & 8) != 0 )
      {
        break;
      }
      a1 = (struct tagWND *)*((_QWORD *)a1 + 13);
      v8 = *((_QWORD *)a1 + 5);
    }
    while ( (*(_BYTE *)(v8 + 31) & 0xC0) == 0x40 );
  }
  else
  {
    a1 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 144LL);
  }
  if ( !a1 )
  {
    goto LABEL_16;
  }
  v9 = safe_cast_fnid_to_PMENUWND((__int64)a1);
  if ( v9 )
  {
    if ( *(_QWORD *)(v9 + 8) || *(_QWORD *)(v9 + 16) )
    {
      goto LABEL_16;
    }
  }
  v12 = *((_QWORD *)a1 + 5);
  if ( ((*(_BYTE *)(v12 + 31) & 0xC0) == 0x40 || !*((_QWORD *)a1 + 21)) && (*(_BYTE *)(v12 + 30) & 8) == 0 )
  {
    goto LABEL_16;
  }
  v13 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 2);
  if ( *((_QWORD *)v13 + 80) )
  {
    goto LABEL_16;
  }
  if ( v13 != v7 )
  {
    PostTransformableMessage(a1, 0x112u, v3, a3, 1);
LABEL_16:
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v40, v6);
    return 0LL;
  }
  v15 = MNAllocPopup(0LL, v6, v10, v11);
  SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)v40, (__int64)v15);
  if ( !*v40[0] )
  {
    goto LABEL_16;
  }
  v16 = (struct tagTHREADINFO **)MNAllocMenuState(v40);
  if ( !v16 )
  {
    SmartObjStackRefBase<tagPOPUPMENU>::Init(&BugCheckParameter3, *v40[0]);
    MNFreePopup((__int64 *)&BugCheckParameter3);
    v17 = *v40[0];
    if ( v17 == W32GetUserSessionState(v19, v18, v20, v21) + 66920 )
    {
      UserSessionState = W32GetUserSessionState(v23, v22, v24, v25);
      *(_DWORD *)(UserSessionState + 68144) &= ~0x800000u;
      v31 = W32GetUserSessionState(v28, v27, v29, v30);
      NullifyLookasideRef(*(_QWORD *)(v31 + 67008));
    }
    else
    {
      FreeIsolatedTypeAndClearStackReferences<tagPOPUPMENU>((__int64 ***)v40);
    }
    goto LABEL_16;
  }
  MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v43, v16);
  **(_DWORD **)v40[0] |= 1u;
  **(_DWORD **)v40[0] |= 2u;
  v42 = a1;
  BugCheckParameter3 = *v40[0] + 8LL;
  HMAssignmentLock((__int64)&BugCheckParameter3, 0LL);
  *(_DWORD *)(*v40[0] + 80LL) = -1;
  v42 = a1;
  BugCheckParameter3 = *v40[0] + 16LL;
  HMAssignmentLock((__int64)&BugCheckParameter3, 0LL);
  SmartObjStackRefBase<tagPOPUPMENU>::Init(&BugCheckParameter3, 0LL);
  MNMarkDelayedFreePopup(v40, (__int64 *)&BugCheckParameter3);
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&BugCheckParameter3, v32);
  *(_QWORD *)(*v40[0] + 64LL) = *v40[0];
  v33 = a1;
  v34 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v34 + 31) & 0xC0) == 0x40 )
  {
    do
    {
      v33 = (struct tagWND *)*((_QWORD *)v33 + 13);
    }
    while ( (*(_BYTE *)(*((_QWORD *)v33 + 5) + 31LL) & 0xC0) == 0x40 );
  }
  v35 = *((_QWORD *)v33 + 21);
  if ( v35 )
  {
    v36 = (*(_DWORD *)(*(_QWORD *)(v35 + 40) + 40LL) & 0x20) != 0;
  }
  else
  {
    v36 = (*(_BYTE *)(v34 + 25) & 0x20) != 0;
  }
  **(_DWORD **)v40[0] = **(_DWORD **)v40[0] & 0xFFBFFFFF | (v36 ? 0x400000 : 0);
  Win32HM_LockIntoThread<0>((__int64)v7, (__int64)a1, &BugCheckParameter3);
  xxxSendMessage(a1, 529LL, 0LL, 0LL);
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v37);
  v38 = v43;
  if ( !v43 || (unsigned int)xxxUnlockMenuStateInternal(v43, 0) )
  {
    v38 = 0LL;
  }
  v43 = 0LL;
  MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v43);
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v40, v39);
  return v38;
}
