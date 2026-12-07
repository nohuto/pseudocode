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
  int v3; // edx
  __int64 v4; // r8
  int v5; // ecx
  struct tagPROCESS_HID_REQUEST *v6; // rsi
  int v7; // ecx
  int v8; // eax
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 UserSessionState; // rax
  unsigned int v13; // ecx
  struct tagPROCESS_HID_REQUEST *v14; // rax
  int v15; // edx
  __int64 v16; // r8
  int v17; // ecx
  struct tagPROCESS_HID_REQUEST *v18; // rsi
  int v19; // ecx
  int v20; // eax
  unsigned int v21; // ecx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rdi
  unsigned int v25; // ecx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rdi
  int v29; // edx
  int v30; // ecx
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  unsigned int v36; // ecx
  int v37; // edx
  int v38; // ecx
  __int64 v39; // r8
  __int64 v40; // rax
  unsigned int v41; // ecx
  int v42; // edx
  int v43; // ecx
  __int64 v44; // r8
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r9
  int v49; // edx
  int v50; // ecx
  __int64 v51; // r8
  __int64 v52; // rax
  int v53; // edx
  int v54; // ecx
  __int64 v55; // r8
  __int64 v56; // rax
  int v57; // edx
  int v58; // ecx
  __int64 v59; // r8
  __int64 v60; // rax
  int v61; // edx
  int v62; // ecx
  __int64 v63; // r8
  __int64 v64; // rax
  __int64 v65; // [rsp+20h] [rbp-40h] BYREF
  __int64 v66; // [rsp+28h] [rbp-38h]
  _BYTE v67[16]; // [rsp+30h] [rbp-30h] BYREF
  tagObjLock *v68; // [rsp+40h] [rbp-20h]
  char v69; // [rsp+50h] [rbp-10h]

  v1 = *((_QWORD *)a1 + 103);
  v2 = InProcessDeviceTypeRequestTable((struct tagPROCESS_HID_TABLE *)v1, 1, 6);
  v5 = *(_DWORD *)(v1 + 100);
  v6 = v2;
  if ( v2 )
  {
    v7 = v5 | 0x10;
    *(_DWORD *)(v1 + 100) = v7;
    v8 = -(*((_DWORD *)v2 + 5) & 1);
    if ( -__CFSHR__(v7, 7) != v8 )
    {
      if ( v8 )
      {
        DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
          (__int64)v67,
          v3,
          v4);
        UserSessionState = W32GetUserSessionState(v10, v9, v11);
        ++*(_DWORD *)(UserSessionState + 17888);
      }
      else
      {
        DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
          (__int64)v67,
          v3,
          v4);
        v64 = W32GetUserSessionState(v62, v61, v63);
        --*(_DWORD *)(v64 + 17888);
      }
      if ( v69 && v68 )
      {
        tagObjLock::UnLockExclusive(v68);
      }
      v13 = (*((_DWORD *)v6 + 5) << 6) ^ (*(_DWORD *)(v1 + 100) ^ (*((_DWORD *)v6 + 5) << 6)) & 0xFFFFFFBF;
      *(_DWORD *)(v1 + 100) = v13;
      *(_DWORD *)(v1 + 100) = (*((_DWORD *)v6 + 5) << 6) ^ ((*((_DWORD *)v6 + 5) << 6) ^ v13) & 0xFFFFFF7F;
    }
    v65 = v1 + 72;
    v66 = *((_QWORD *)v6 + 4);
    HMAssignmentLock((__int64)&v65, 0LL);
  }
  else
  {
    v36 = v5 & 0xFFFFF9CF;
    *(_DWORD *)(v1 + 100) = v36;
    if ( (v36 & 0x40) != 0 )
    {
      DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
        (__int64)v67,
        v3,
        v4);
      v56 = W32GetUserSessionState(v54, v53, v55);
      --*(_DWORD *)(v56 + 17888);
      if ( v69 )
      {
        if ( v68 )
        {
          tagObjLock::UnLockExclusive(v68);
        }
      }
    }
    *(_DWORD *)(v1 + 100) &= 0xFFFFFF3F;
    HMAssignmentUnlock(v1 + 72);
  }
  v14 = InProcessDeviceTypeRequestTable((struct tagPROCESS_HID_TABLE *)v1, 1, 2);
  v17 = *(_DWORD *)(v1 + 100);
  v18 = v14;
  if ( v14 )
  {
    v19 = v17 | 1;
    *(_DWORD *)(v1 + 112) = 0;
    *(_DWORD *)(v1 + 100) = v19;
    v20 = -(*((_DWORD *)v14 + 5) & 1);
    v21 = -__CFSHR__(v19, 3);
    if ( v21 != v20 )
    {
      if ( v20 )
      {
        DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
          (__int64)v67,
          v15,
          v16);
        v60 = W32GetUserSessionState(v58, v57, v59);
        ++*(_DWORD *)(v60 + 17892);
      }
      else
      {
        DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
          (__int64)v67,
          v15,
          v16);
        v40 = W32GetUserSessionState(v38, v37, v39);
        --*(_DWORD *)(v40 + 17892);
      }
      if ( v69 && v68 )
      {
        tagObjLock::UnLockExclusive(v68);
      }
      v41 = (4 * *((_DWORD *)v18 + 5)) ^ (*(_DWORD *)(v1 + 100) ^ (4 * *((_DWORD *)v18 + 5))) & 0xFFFFFFFB;
      *(_DWORD *)(v1 + 100) = v41;
      v21 = (4 * *((_DWORD *)v18 + 5)) ^ ((4 * *((_DWORD *)v18 + 5)) ^ v41) & 0xFFFFFFF7;
      *(_DWORD *)(v1 + 100) = v21;
    }
    v22 = W32GetUserSessionState(v21, v15, v16);
    v23 = ValidatePtiMouse(*(_QWORD *)(v22 + 20056));
    v24 = v23;
    if ( v23 && (unsigned int)HasHidTable(v23) && *(_QWORD *)(*(_QWORD *)(v24 + 456) + 824LL) == v1 )
    {
      v32 = W32GetUserSessionState(v30, v29, v31);
      EditionUpdateRawMouseMode(*(_QWORD *)(v32 + 20056), v33, v34, v35);
    }
    v65 = v1 + 64;
    v66 = *((_QWORD *)v18 + 4);
    HMAssignmentLock((__int64)&v65, 0LL);
  }
  else
  {
    v25 = v17 & 0xFFFFF6FC;
    *(_DWORD *)(v1 + 100) = v25;
    if ( (v25 & 4) != 0 )
    {
      DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
        (__int64)v67,
        v15,
        v16);
      v52 = W32GetUserSessionState(v50, v49, v51);
      --*(_DWORD *)(v52 + 17892);
      if ( v69 )
      {
        v25 = (unsigned int)v68;
        if ( v68 )
        {
          tagObjLock::UnLockExclusive(v68);
        }
      }
    }
    *(_DWORD *)(v1 + 100) &= 0xFFFFFFF3;
    v26 = W32GetUserSessionState(v25, v15, v16);
    v27 = ValidatePtiMouse(*(_QWORD *)(v26 + 20056));
    v28 = v27;
    if ( v27 && (unsigned int)HasHidTable(v27) && *(_QWORD *)(*(_QWORD *)(v28 + 456) + 824LL) == v1 )
    {
      v45 = W32GetUserSessionState(v43, v42, v44);
      EditionUpdateRawMouseMode(*(_QWORD *)(v45 + 20056), v46, v47, v48);
    }
    HMAssignmentUnlock(v1 + 64);
  }
}
