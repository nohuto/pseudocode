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
  __int64 v10; // rcx
  struct tagTHREADINFO *v11; // rax
  void *v13; // rax
  struct tagTHREADINFO **v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 UserSessionState; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  struct tagWND *v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rax
  bool v28; // cf
  __int64 v29; // rdx
  struct tagMENUSTATE *v30; // rbx
  __int64 v31; // rdx
  _QWORD *v32[2]; // [rsp+30h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+40h] [rbp-10h] BYREF
  struct tagWND *v34; // [rsp+48h] [rbp-8h]
  struct tagMENUSTATE *v35; // [rsp+88h] [rbp+38h] BYREF

  v3 = a2;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v32, 0LL);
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
  v10 = *((_QWORD *)a1 + 5);
  if ( ((*(_BYTE *)(v10 + 31) & 0xC0) == 0x40 || !*((_QWORD *)a1 + 21)) && (*(_BYTE *)(v10 + 30) & 8) == 0 )
  {
    goto LABEL_16;
  }
  v11 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 2);
  if ( *((_QWORD *)v11 + 80) )
  {
    goto LABEL_16;
  }
  if ( v11 != v7 )
  {
    PostTransformableMessage(a1, 0x112u, v3, a3, 1);
LABEL_16:
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v32, v6);
    return 0LL;
  }
  v13 = MNAllocPopup(0LL, v6);
  SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)v32, (__int64)v13);
  if ( !*v32[0] )
  {
    goto LABEL_16;
  }
  v14 = (struct tagTHREADINFO **)MNAllocMenuState(v32);
  if ( !v14 )
  {
    SmartObjStackRefBase<tagPOPUPMENU>::Init(&BugCheckParameter3, *v32[0]);
    MNFreePopup((__int64 *)&BugCheckParameter3);
    v15 = *v32[0];
    if ( v15 == W32GetUserSessionState(v17, v16) + 66920 )
    {
      UserSessionState = W32GetUserSessionState(v19, v18);
      *(_DWORD *)(UserSessionState + 68144) &= ~0x800000u;
      v23 = W32GetUserSessionState(v22, v21);
      NullifyLookasideRef(*(_QWORD *)(v23 + 67008));
    }
    else
    {
      FreeIsolatedTypeAndClearStackReferences<tagPOPUPMENU>((__int64 ***)v32);
    }
    goto LABEL_16;
  }
  MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v35, v14);
  **(_DWORD **)v32[0] |= 1u;
  **(_DWORD **)v32[0] |= 2u;
  v34 = a1;
  BugCheckParameter3 = *v32[0] + 8LL;
  HMAssignmentLock((__int64)&BugCheckParameter3, 0LL);
  *(_DWORD *)(*v32[0] + 80LL) = -1;
  v34 = a1;
  BugCheckParameter3 = *v32[0] + 16LL;
  HMAssignmentLock((__int64)&BugCheckParameter3, 0LL);
  SmartObjStackRefBase<tagPOPUPMENU>::Init(&BugCheckParameter3, 0LL);
  MNMarkDelayedFreePopup(v32, (__int64 *)&BugCheckParameter3);
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&BugCheckParameter3, v24);
  *(_QWORD *)(*v32[0] + 64LL) = *v32[0];
  v25 = a1;
  v26 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v26 + 31) & 0xC0) == 0x40 )
  {
    do
    {
      v25 = (struct tagWND *)*((_QWORD *)v25 + 13);
    }
    while ( (*(_BYTE *)(*((_QWORD *)v25 + 5) + 31LL) & 0xC0) == 0x40 );
  }
  v27 = *((_QWORD *)v25 + 21);
  if ( v27 )
  {
    v28 = (*(_DWORD *)(*(_QWORD *)(v27 + 40) + 40LL) & 0x20) != 0;
  }
  else
  {
    v28 = (*(_BYTE *)(v26 + 25) & 0x20) != 0;
  }
  **(_DWORD **)v32[0] = **(_DWORD **)v32[0] & 0xFFBFFFFF | (v28 ? 0x400000 : 0);
  Win32HM_LockIntoThread<0>((__int64)v7, (__int64)a1, &BugCheckParameter3);
  xxxSendMessage((_SLIST_HEADER **)a1, 529LL, 0LL, 0LL);
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v29);
  v30 = v35;
  if ( !v35 || (unsigned int)xxxUnlockMenuStateInternal(v35, 0) )
  {
    v30 = 0LL;
  }
  v35 = 0LL;
  MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v35);
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v32, v31);
  return v30;
}
