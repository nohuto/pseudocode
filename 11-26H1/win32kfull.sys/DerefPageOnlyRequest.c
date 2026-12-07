/*
 * XREFs of ?DerefPageOnlyRequest@@YAXPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESS_HID_TABLE@@H@Z
 * Callers:
 *     ?RemoveProcRequest@@YAXPEAUtagPROCESSINFO@@PEAUtagPROCESS_HID_REQUEST@@KH@Z
 *     FreeHidProcessRequest
 * Callees:
 *     ??0?$ObjectLockRecursive@V?$SGLOCKgHidCountersLock@UtagObjLock@@@@@?$DomainExclusiveRecursive@$$V@?$DomainSharedRecursive@$$V@@QEAA@AEAV?$SGLOCKgHidCountersLock@UtagObjLock@@@@@Z
 *     ?FreeHidPageOnlyRequest@@YAXPEAUtagHID_PAGEONLY_REQUEST@@@Z
 *     ?SetHidPOCountToTLCInfo@@YAXGKH@Z
 *     __security_check_cookie
 */

void __fastcall DerefPageOnlyRequest(struct tagPROCESS_HID_REQUEST *a1, struct tagPROCESS_HID_TABLE *a2, __int64 a3)
{
  int v5; // esi
  int v6; // edx
  __int64 v7; // r8
  __int64 v8; // rcx
  int v9; // eax
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 UserSessionState; // rax
  _BYTE v14[16]; // [rsp+20h] [rbp-38h] BYREF
  tagObjLock *v15; // [rsp+30h] [rbp-28h]
  char v16; // [rsp+40h] [rbp-18h]

  v5 = a3;
  SetHidPOCountToTLCInfo(*((unsigned __int16 *)a1 + 8), --*(_DWORD *)(*((_QWORD *)a1 + 3) + 20LL), a3);
  v8 = *((_QWORD *)a1 + 3);
  if ( !*(_DWORD *)(v8 + 20) && v5 )
  {
    FreeHidPageOnlyRequest((struct tagHID_PAGEONLY_REQUEST ***)v8);
    *((_QWORD *)a1 + 3) = 0LL;
  }
  v9 = *((_DWORD *)a1 + 5);
  if ( (v9 & 1) != 0 )
  {
    *((_DWORD *)a1 + 5) = v9 & 0xFFFFFFFE;
    --*((_DWORD *)a2 + 20);
    DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
      (__int64)v14,
      v6,
      v7);
    UserSessionState = W32GetUserSessionState(v11, v10, v12);
    --*(_DWORD *)(UserSessionState + 17896);
    if ( v16 )
    {
      if ( v15 )
      {
        tagObjLock::UnLockExclusive(v15);
      }
    }
  }
}
