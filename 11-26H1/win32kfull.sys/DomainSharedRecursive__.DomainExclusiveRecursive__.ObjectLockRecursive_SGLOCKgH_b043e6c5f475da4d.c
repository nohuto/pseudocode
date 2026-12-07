/*
 * XREFs of ??0?$ObjectLockRecursive@V?$SGLOCKgHidCountersLock@UtagObjLock@@@@@?$DomainExclusiveRecursive@$$V@?$DomainSharedRecursive@$$V@@QEAA@AEAV?$SGLOCKgHidCountersLock@UtagObjLock@@@@@Z
 * Callers:
 *     ?AdjustLegacyDeviceFlags@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?DerefIncludeRequest@@YAXPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESS_HID_TABLE@@HH@Z
 *     ?DerefPageOnlyRequest@@YAXPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESS_HID_TABLE@@H@Z
 *     ?InsertProcRequest@@YAHPEAUtagPROCESSINFO@@PEBUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KHPEAUtagWND@@H@Z
 *     DestroyThreadHidObjects
 * Callees:
 *     ?lock@?$ObjectLockRecursive@V?$SGLOCKgHidCountersLock@UtagObjLock@@@@@?$DomainExclusiveRecursive@$$V@?$DomainSharedRecursive@$$V@@AEAAXXZ
 */

__int64 __fastcall DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
        __int64 a1,
        int a2,
        __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rdi
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rbx
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v5 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  *(_QWORD *)a1 = UserSessionState + 43528;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_BYTE *)(a1 + 32) = 0;
  v9 = W32GetUserSessionState(v7, v6, v8);
  if ( v9 != W32GetUserSessionState(v11, v10, v12) - 24 )
  {
    v5 = W32GetUserSessionState(v14, v13, v15) + 43648;
  }
  *(_QWORD *)(a1 + 16) = v5;
  DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::lock(a1);
  return a1;
}
