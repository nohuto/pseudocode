/*
 * XREFs of xxxMNEndMenuStateInternal
 * Callers:
 *     xxxMNEndMenuState
 * Callees:
 *     ??0MenuStateOwnerLockxxxUnlock@@QEAA@PEAUtagMENUSTATE@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     IsMiPEnabledForThread
 *     MNDestroyAnimationBitmap
 *     UnlockMFMWFPWindow
 *     xxxMNSetCapture
 */

void __fastcall xxxMNEndMenuStateInternal(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20[3]; // [rsp+30h] [rbp-18h] BYREF
  char v21; // [rsp+50h] [rbp+8h] BYREF

  UnlockMFMWFPWindow((__int64 *)(a2 + 64));
  UnlockMFMWFPWindow((__int64 *)(a2 + 80));
  v4 = *(_QWORD *)(a1 + 640);
  if ( v4 == a2 )
  {
    *(_QWORD *)(a1 + 640) = *(_QWORD *)(a2 + 48);
  }
  else
  {
    while ( v4 )
    {
      v5 = (_QWORD *)(v4 + 48);
      v4 = *(_QWORD *)(v4 + 48);
      if ( v4 == a2 )
      {
        *v5 = *(_QWORD *)(a2 + 48);
        break;
      }
    }
  }
  if ( IsMiPEnabledForThread(a1) && *(_QWORD *)(a1 + 1536) )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 464) + 592LL) = 0LL;
  }
  v10 = *(_DWORD *)(a2 + 8);
  if ( (v10 & 0x100) == 0 && (v10 & 0x2000000) != 0 )
  {
    *(_DWORD *)(a2 + 8) = v10 & 0xFDFFFFFF;
    UserSessionState = W32GetUserSessionState(v7, v6, v8, v9);
    --*(_DWORD *)(UserSessionState + 20024);
  }
  if ( *(_QWORD *)(a2 + 128) )
  {
    MNDestroyAnimationBitmap(a2);
  }
  v13 = W32GetUserSessionState(v7, v6, v8, v9);
  if ( a2 == v13 + 67016 )
  {
    v16 = W32GetUserSessionState(v13 + 67016, v12, v14, v15);
    *(_DWORD *)(v16 + 68144) &= ~0x2000000u;
    GreCleanDCAndSetOwnerEx(*(_QWORD *)(v13 + 67152), 2147483666LL, 0LL, 1LL);
  }
  else
  {
    v17 = *(_QWORD *)(a2 + 136);
    if ( v17 )
    {
      GreDeleteDC(v17);
    }
    Win32FreePool((void *)a2);
  }
  v18 = *(_QWORD *)(a1 + 640);
  if ( v18 )
  {
    MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock(
      (MenuStateOwnerLockxxxUnlock *)&v21,
      *(struct tagTHREADINFO ***)(a1 + 640));
    if ( (*(_DWORD *)(v18 + 8) & 0x100) != 0 )
    {
      xxxActivateWindowWithOptions(*(_QWORD *)(*(_QWORD *)v18 + 56LL), 0LL, 0LL, 1LL, 0);
    }
    else
    {
      SmartObjStackRefBase<tagPOPUPMENU>::Init(v20, *(_QWORD *)v18);
      xxxMNSetCapture((__int64)v20, v18);
      SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v20, v19);
    }
    MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v21);
  }
}
