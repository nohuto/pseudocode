/*
 * XREFs of DestroyThreadHidObjects
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ObjectLockRecursive@V?$SGLOCKgHidCountersLock@UtagObjLock@@@@@?$DomainExclusiveRecursive@$$V@?$DomainSharedRecursive@$$V@@QEAA@AEAV?$SGLOCKgHidCountersLock@UtagObjLock@@@@@Z
 *     ?HasRawKeyboardPerThreadRegistration@@YAHPEBUtagPROCESSINFO@@@Z
 *     ?SearchProcessHidRequest@@YAPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESSINFO@@GGPEAK@Z
 *     __security_check_cookie
 *     EditionUpdateRawMouseMode
 *     FreeHidProcessRequest
 *     ValidatePtiMouse
 */

char __fastcall DestroyThreadHidObjects(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  struct tagPROCESS_HID_REQUEST *v7; // rsi
  struct tagPROCESS_HID_REQUEST *v8; // rcx
  __int64 v9; // rdx
  struct tagPROCESS_HID_REQUEST *v10; // rsi
  struct tagPROCESS_HID_REQUEST *v11; // rsi
  struct tagPROCESS_HID_REQUEST *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 UserSessionState; // rax
  __int64 v18; // rdx
  tagObjLock *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  const struct tagPROCESSINFO *v28; // rcx
  struct tagPROCESSINFO *v29; // rcx
  struct tagPROCESS_HID_REQUEST *v30; // rax
  struct tagPROCESS_HID_REQUEST *v31; // rcx
  __int64 v32; // rdx
  unsigned int v34; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v35[16]; // [rsp+28h] [rbp-50h] BYREF
  tagObjLock *v36; // [rsp+38h] [rbp-40h]
  char v37; // [rsp+48h] [rbp-30h]

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 456) + 824LL);
  v3 = *(_QWORD *)(v2 + 72);
  if ( v3 )
  {
    if ( *(_QWORD *)(v3 + 16) == a1 )
    {
      HMAssignmentUnlock(v2 + 72);
      *(_DWORD *)(v2 + 100) &= 0xFFFFFFCF;
      if ( (*(_DWORD *)(v2 + 100) & 0x40) != 0 )
      {
        DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
          (__int64)v35,
          v14);
        UserSessionState = W32GetUserSessionState(v16, v15);
        --*(_DWORD *)(UserSessionState + 17888);
        if ( v37 && v36 )
        {
          tagObjLock::UnLockExclusive(v36);
        }
        *(_DWORD *)(v2 + 100) &= ~0x40u;
      }
    }
  }
  v4 = *(_QWORD *)(v2 + 64);
  if ( v4 && *(_QWORD *)(v4 + 16) == a1 )
  {
    HMAssignmentUnlock(v2 + 64);
    *(_DWORD *)(v2 + 100) &= 0xFFFFF7FC;
    if ( (*(_DWORD *)(v2 + 100) & 4) != 0 )
    {
      DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
        (__int64)v35,
        v18);
      v27 = W32GetUserSessionState(v26, v25);
      --*(_DWORD *)(v27 + 17892);
      if ( v37 )
      {
        v19 = v36;
        if ( v36 )
        {
          tagObjLock::UnLockExclusive(v36);
        }
      }
      *(_DWORD *)(v2 + 100) &= ~4u;
    }
    v20 = W32GetUserSessionState(v19, v18);
    if ( ValidatePtiMouse(*(_QWORD *)(v20 + 20056)) == a1 )
    {
      v23 = W32GetUserSessionState(v22, v21);
      EditionUpdateRawMouseMode(*(_QWORD *)(v23 + 20056), v24);
    }
  }
  *(_QWORD *)(v2 + 88) = 0LL;
  *(_DWORD *)(v2 + 96) = 0;
  v5 = *(_QWORD *)(a1 + 1360);
  if ( (v5 & 0x200000) != 0 )
  {
    v28 = *(const struct tagPROCESSINFO **)(a1 + 456);
    *(_QWORD *)(a1 + 1360) = v5 & 0xFFFFFFFFFFDFFFFFuLL;
    if ( !(unsigned int)HasRawKeyboardPerThreadRegistration(v28) )
    {
      v34 = 0;
      v30 = SearchProcessHidRequest(v29, 1, 6, &v34);
      if ( v30 )
      {
        FreeHidProcessRequest(v30, v34, (struct tagPROCESS_HID_TABLE *)v2);
        *(_DWORD *)(v2 + 100) &= 0xFFFFFFCF;
      }
    }
  }
  LOBYTE(v6) = 0;
  v7 = *(struct tagPROCESS_HID_REQUEST **)(v2 + 16);
  while ( v7 != (struct tagPROCESS_HID_REQUEST *)(v2 + 16) )
  {
    v8 = v7;
    v7 = *(struct tagPROCESS_HID_REQUEST **)v7;
    v9 = *((_QWORD *)v8 + 4);
    if ( v9 )
    {
      if ( *(_QWORD *)(v9 + 16) == a1 )
      {
        FreeHidProcessRequest(v8, 1, (struct tagPROCESS_HID_TABLE *)v2);
        LOBYTE(v6) = 1;
      }
    }
  }
  v10 = *(struct tagPROCESS_HID_REQUEST **)(v2 + 32);
  while ( v10 != (struct tagPROCESS_HID_REQUEST *)(v2 + 32) )
  {
    v12 = v10;
    v10 = *(struct tagPROCESS_HID_REQUEST **)v10;
    v13 = *((_QWORD *)v12 + 4);
    if ( v13 && *(_QWORD *)(v13 + 16) == a1 )
    {
      FreeHidProcessRequest(v12, 2, (struct tagPROCESS_HID_TABLE *)v2);
      LOBYTE(v6) = 1;
    }
  }
  v11 = *(struct tagPROCESS_HID_REQUEST **)(v2 + 48);
  while ( v11 != (struct tagPROCESS_HID_REQUEST *)(v2 + 48) )
  {
    v31 = v11;
    v11 = *(struct tagPROCESS_HID_REQUEST **)v11;
    v32 = *((_QWORD *)v31 + 4);
    if ( v32 && *(_QWORD *)(v32 + 16) == a1 )
    {
      FreeHidProcessRequest(v31, 3, (struct tagPROCESS_HID_TABLE *)v2);
      LOBYTE(v6) = 1;
    }
  }
  if ( (_BYTE)v6 )
  {
    v6 = *(_QWORD *)(a1 + 456);
    *(_QWORD *)(v6 + 808) |= 0x8000000uLL;
  }
  return v6;
}
