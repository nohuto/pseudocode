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
  int v14; // edx
  __int64 v15; // r8
  int v16; // edx
  int v17; // ecx
  __int64 v18; // r8
  __int64 UserSessionState; // rax
  int v20; // edx
  int v21; // ecx
  __int64 v22; // r8
  __int64 v23; // rax
  int v24; // edx
  int v25; // ecx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  int v31; // edx
  int v32; // ecx
  __int64 v33; // r8
  __int64 v34; // rax
  const struct tagPROCESSINFO *v35; // rcx
  struct tagPROCESSINFO *v36; // rcx
  struct tagPROCESS_HID_REQUEST *v37; // rax
  struct tagPROCESS_HID_REQUEST *v38; // rcx
  __int64 v39; // rdx
  unsigned int v41; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v42[16]; // [rsp+28h] [rbp-50h] BYREF
  tagObjLock *v43; // [rsp+38h] [rbp-40h]
  char v44; // [rsp+48h] [rbp-30h]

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
          (__int64)v42,
          v14,
          v15);
        UserSessionState = W32GetUserSessionState(v17, v16, v18);
        --*(_DWORD *)(UserSessionState + 17888);
        if ( v44 && v43 )
        {
          tagObjLock::UnLockExclusive(v43);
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
        (__int64)v42,
        v20,
        v22);
      v34 = W32GetUserSessionState(v32, v31, v33);
      --*(_DWORD *)(v34 + 17892);
      if ( v44 )
      {
        v21 = (int)v43;
        if ( v43 )
        {
          tagObjLock::UnLockExclusive(v43);
        }
      }
      *(_DWORD *)(v2 + 100) &= ~4u;
    }
    v23 = W32GetUserSessionState(v21, v20, v22);
    if ( ValidatePtiMouse(*(_QWORD *)(v23 + 20056)) == a1 )
    {
      v27 = W32GetUserSessionState(v25, v24, v26);
      EditionUpdateRawMouseMode(*(_QWORD *)(v27 + 20056), v28, v29, v30);
    }
  }
  *(_QWORD *)(v2 + 88) = 0LL;
  *(_DWORD *)(v2 + 96) = 0;
  v5 = *(_QWORD *)(a1 + 1360);
  if ( (v5 & 0x200000) != 0 )
  {
    v35 = *(const struct tagPROCESSINFO **)(a1 + 456);
    *(_QWORD *)(a1 + 1360) = v5 & 0xFFFFFFFFFFDFFFFFuLL;
    if ( !(unsigned int)HasRawKeyboardPerThreadRegistration(v35) )
    {
      v41 = 0;
      v37 = SearchProcessHidRequest(v36, 1, 6, &v41);
      if ( v37 )
      {
        FreeHidProcessRequest(v37, v41, (struct tagPROCESS_HID_TABLE *)v2);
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
    v38 = v11;
    v11 = *(struct tagPROCESS_HID_REQUEST **)v11;
    v39 = *((_QWORD *)v38 + 4);
    if ( v39 && *(_QWORD *)(v39 + 16) == a1 )
    {
      FreeHidProcessRequest(v38, 3, (struct tagPROCESS_HID_TABLE *)v2);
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
