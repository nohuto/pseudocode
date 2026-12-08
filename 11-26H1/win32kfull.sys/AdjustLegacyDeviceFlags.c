/*
 * XREFs of ?AdjustLegacyDeviceFlags@@YAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     _RegisterRawInputDevices
 * Callees:
 *     ??0?$ObjectLockRecursive@V?$SGLOCKgHidCountersLock@UtagObjLock@@@@@?$DomainExclusiveRecursive@$$V@?$DomainSharedRecursive@$$V@@QEAA@AEAV?$SGLOCKgHidCountersLock@UtagObjLock@@@@@Z
 *     ?InProcessDeviceTypeRequestTable@@YAPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESS_HID_TABLE@@GG@Z
 *     __security_check_cookie
 *     EditionUpdateRawMouseMode
 *     HasHidTable
 *     ValidatePtiMouse
 */

void __fastcall AdjustLegacyDeviceFlags(struct tagPROCESSINFO *a1)
{
  __int64 v1; // rbx
  struct tagPROCESS_HID_REQUEST *v2; // rax
  __int64 v3; // rdx
  int v4; // ecx
  struct tagPROCESS_HID_REQUEST *v5; // rsi
  int v6; // ecx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  unsigned int v11; // ecx
  struct tagPROCESS_HID_REQUEST *v12; // rax
  __int64 v13; // rdx
  int v14; // ecx
  struct tagPROCESS_HID_REQUEST *v15; // rsi
  int v16; // ecx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdi
  tagObjLock *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rdi
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  unsigned int v30; // ecx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  unsigned int v34; // ecx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // [rsp+20h] [rbp-40h] BYREF
  __int64 v52; // [rsp+28h] [rbp-38h]
  _BYTE v53[16]; // [rsp+30h] [rbp-30h] BYREF
  tagObjLock *v54; // [rsp+40h] [rbp-20h]
  char v55; // [rsp+50h] [rbp-10h]

  v1 = *((_QWORD *)a1 + 103);
  v2 = InProcessDeviceTypeRequestTable((struct tagPROCESS_HID_TABLE *)v1, 1, 6);
  v4 = *(_DWORD *)(v1 + 100);
  v5 = v2;
  if ( v2 )
  {
    v6 = v4 | 0x10;
    *(_DWORD *)(v1 + 100) = v6;
    v7 = -(*((_DWORD *)v2 + 5) & 1);
    if ( -__CFSHR__(v6, 7) != v7 )
    {
      if ( v7 )
      {
        DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
          (__int64)v53,
          v3);
        UserSessionState = W32GetUserSessionState(v9, v8);
        ++*(_DWORD *)(UserSessionState + 17888);
      }
      else
      {
        DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
          (__int64)v53,
          v3);
        v50 = W32GetUserSessionState(v49, v48);
        --*(_DWORD *)(v50 + 17888);
      }
      if ( v55 && v54 )
      {
        tagObjLock::UnLockExclusive(v54);
      }
      v11 = (*((_DWORD *)v5 + 5) << 6) ^ (*(_DWORD *)(v1 + 100) ^ (*((_DWORD *)v5 + 5) << 6)) & 0xFFFFFFBF;
      *(_DWORD *)(v1 + 100) = v11;
      *(_DWORD *)(v1 + 100) = (*((_DWORD *)v5 + 5) << 6) ^ ((*((_DWORD *)v5 + 5) << 6) ^ v11) & 0xFFFFFF7F;
    }
    v51 = v1 + 72;
    v52 = *((_QWORD *)v5 + 4);
    HMAssignmentLock((__int64)&v51, 0LL);
  }
  else
  {
    v30 = v4 & 0xFFFFF9CF;
    *(_DWORD *)(v1 + 100) = v30;
    if ( (v30 & 0x40) != 0 )
    {
      DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
        (__int64)v53,
        v3);
      v44 = W32GetUserSessionState(v43, v42);
      --*(_DWORD *)(v44 + 17888);
      if ( v55 )
      {
        if ( v54 )
        {
          tagObjLock::UnLockExclusive(v54);
        }
      }
    }
    *(_DWORD *)(v1 + 100) &= 0xFFFFFF3F;
    HMAssignmentUnlock(v1 + 72);
  }
  v12 = InProcessDeviceTypeRequestTable((struct tagPROCESS_HID_TABLE *)v1, 1, 2);
  v14 = *(_DWORD *)(v1 + 100);
  v15 = v12;
  if ( v12 )
  {
    v16 = v14 | 1;
    *(_DWORD *)(v1 + 112) = 0;
    *(_DWORD *)(v1 + 100) = v16;
    v17 = -(*((_DWORD *)v12 + 5) & 1);
    v18 = (unsigned int)-__CFSHR__(v16, 3);
    if ( (_DWORD)v18 != v17 )
    {
      if ( v17 )
      {
        DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
          (__int64)v53,
          v13);
        v47 = W32GetUserSessionState(v46, v45);
        ++*(_DWORD *)(v47 + 17892);
      }
      else
      {
        DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
          (__int64)v53,
          v13);
        v33 = W32GetUserSessionState(v32, v31);
        --*(_DWORD *)(v33 + 17892);
      }
      if ( v55 && v54 )
      {
        tagObjLock::UnLockExclusive(v54);
      }
      v34 = (4 * *((_DWORD *)v15 + 5)) ^ (*(_DWORD *)(v1 + 100) ^ (4 * *((_DWORD *)v15 + 5))) & 0xFFFFFFFB;
      *(_DWORD *)(v1 + 100) = v34;
      v18 = (4 * *((_DWORD *)v15 + 5)) ^ ((4 * *((_DWORD *)v15 + 5)) ^ v34) & 0xFFFFFFF7;
      *(_DWORD *)(v1 + 100) = v18;
    }
    v19 = W32GetUserSessionState(v18, v13);
    v20 = ValidatePtiMouse(*(_QWORD *)(v19 + 20056));
    v21 = v20;
    if ( v20 && (unsigned int)HasHidTable(v20) && *(_QWORD *)(*(_QWORD *)(v21 + 456) + 824LL) == v1 )
    {
      v28 = W32GetUserSessionState(v27, v26);
      EditionUpdateRawMouseMode(*(_QWORD *)(v28 + 20056), v29);
    }
    v51 = v1 + 64;
    v52 = *((_QWORD *)v15 + 4);
    HMAssignmentLock((__int64)&v51, 0LL);
  }
  else
  {
    v22 = (tagObjLock *)(v14 & 0xFFFFF6FC);
    *(_DWORD *)(v1 + 100) = (_DWORD)v22;
    if ( ((unsigned __int8)v22 & 4) != 0 )
    {
      DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
        (__int64)v53,
        v13);
      v41 = W32GetUserSessionState(v40, v39);
      --*(_DWORD *)(v41 + 17892);
      if ( v55 )
      {
        v22 = v54;
        if ( v54 )
        {
          tagObjLock::UnLockExclusive(v54);
        }
      }
    }
    *(_DWORD *)(v1 + 100) &= 0xFFFFFFF3;
    v23 = W32GetUserSessionState(v22, v13);
    v24 = ValidatePtiMouse(*(_QWORD *)(v23 + 20056));
    v25 = v24;
    if ( v24 && (unsigned int)HasHidTable(v24) && *(_QWORD *)(*(_QWORD *)(v25 + 456) + 824LL) == v1 )
    {
      v37 = W32GetUserSessionState(v36, v35);
      EditionUpdateRawMouseMode(*(_QWORD *)(v37 + 20056), v38);
    }
    HMAssignmentUnlock(v1 + 64);
  }
}
