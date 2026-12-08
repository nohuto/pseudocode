/*
 * XREFs of ?InsertProcRequest@@YAHPEAUtagPROCESSINFO@@PEBUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KHPEAUtagWND@@H@Z
 * Callers:
 *     ?SetProcDeviceRequest@@YAHPEAUtagPROCESSINFO@@PEAUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KW4_REGISTER_RAW_INPUT_INTERNAL@@@Z
 * Callees:
 *     ??0?$ObjectLockRecursive@V?$SGLOCKgHidCountersLock@UtagObjLock@@@@@?$DomainExclusiveRecursive@$$V@?$DomainSharedRecursive@$$V@@QEAA@AEAV?$SGLOCKgHidCountersLock@UtagObjLock@@@@@Z
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     ?AllocateAndLinkHidPageOnlyRequest@@YAPEAUtagHID_PAGEONLY_REQUEST@@G@Z
 *     ?SearchHidPageOnlyRequest@@YAPEAUtagHID_PAGEONLY_REQUEST@@G@Z
 *     ?SetHidPOCountToTLCInfo@@YAXGKH@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     __security_check_cookie
 *     AllocateAndLinkHidTLCInfo
 *     PostDeviceNotification
 *     SearchHidTLCInfo
 *     UserSetLastError
 */

__int64 __fastcall InsertProcRequest(
        struct tagPROCESSINFO *a1,
        const struct tagRAWINPUTDEVICE *a2,
        struct tagPROCESS_HID_REQUEST *a3,
        int a4,
        int a5,
        struct tagWND *a6,
        int a7)
{
  const struct tagRAWINPUTDEVICE *v8; // r12
  struct tagHID_PAGEONLY_REQUEST *v10; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned __int64 *Lock; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 i; // rsi
  __int64 v19; // r8
  __int64 UserSessionState; // rax
  __int64 v21; // rbx
  __int64 v22; // r14
  __int64 v23; // rsi
  __int64 v24; // rax
  const struct tagRAWINPUTDEVICE **v25; // rax
  const struct tagRAWINPUTDEVICE *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  int v32; // ecx
  char *v33; // [rsp+30h] [rbp-40h] BYREF
  struct tagWND *v34; // [rsp+38h] [rbp-38h]
  _BYTE v35[16]; // [rsp+40h] [rbp-30h] BYREF
  tagObjLock *v36; // [rsp+50h] [rbp-20h]
  char v37; // [rsp+60h] [rbp-10h]

  v8 = a2;
  switch ( a4 )
  {
    case 1:
      if ( !a5 )
      {
        UserSessionState = W32GetUserSessionState(a1, a2);
        v21 = 0LL;
        v22 = 0LL;
        v33 = 0LL;
        v23 = UserSessionState + 96;
        if ( *(struct _KTHREAD **)(UserSessionState + 104) != KeGetCurrentThread() )
        {
          v21 = UserSessionState + 96;
          v33 = (char *)(UserSessionState + 96);
          RIMLockExclusive(v23);
          v22 = v23;
        }
        v24 = (__int64)SearchHidTLCInfo(*((unsigned __int16 *)a3 + 8), *((unsigned __int16 *)a3 + 9));
        if ( !v24 )
        {
          v24 = AllocateAndLinkHidTLCInfo(*((unsigned __int16 *)a3 + 8), *((unsigned __int16 *)a3 + 9));
          if ( !v24 )
          {
            UserSetLastError(8);
            if ( v22 )
            {
              RIMUnlockExclusive(v21);
            }
            return 0LL;
          }
        }
        *((_QWORD *)a3 + 3) = v24;
        ++*(_DWORD *)(v24 + 24);
        RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v33);
      }
      if ( !a7 )
      {
        v33 = (char *)a3 + 32;
        v34 = a6;
        HMAssignmentLock((__int64)&v33, 0LL);
      }
      v25 = (const struct tagRAWINPUTDEVICE **)(*((_QWORD *)a1 + 103) + 16LL);
      goto LABEL_24;
    case 2:
      v10 = SearchHidPageOnlyRequest(*((unsigned __int16 *)a3 + 8), (__int64)a2);
      if ( !v10 )
      {
        v10 = AllocateAndLinkHidPageOnlyRequest(*((_WORD *)a3 + 8));
        if ( !v10 )
        {
          UserSetLastError(8);
          return 0LL;
        }
      }
      *((_QWORD *)a3 + 3) = v10;
      SetHidPOCountToTLCInfo(*((unsigned __int16 *)a3 + 8), (unsigned int)++*((_DWORD *)v10 + 5), 0);
      v33 = (char *)a3 + 32;
      v34 = a6;
      HMAssignmentLock((__int64)&v33, 0LL);
      v25 = (const struct tagRAWINPUTDEVICE **)(*((_QWORD *)a1 + 103) + 32LL);
LABEL_24:
      v26 = *v25;
      if ( (const struct tagRAWINPUTDEVICE **)(*v25)->hwndTarget == v25 )
      {
        *(_QWORD *)a3 = v26;
        *((_QWORD *)a3 + 1) = v25;
        v26->hwndTarget = (HWND)a3;
LABEL_26:
        *v25 = (const struct tagRAWINPUTDEVICE *)a3;
        break;
      }
      goto LABEL_34;
    case 3:
      if ( !a5 )
      {
        v27 = W32GetUserSessionState(a1, a2);
        RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
          (RIMLOCKExclusiveIfNeeded *)&v33,
          (struct _KTHREAD **)(v27 + 96));
        v28 = (__int64)SearchHidTLCInfo(*((unsigned __int16 *)a3 + 8), *((unsigned __int16 *)a3 + 9));
        if ( !v28 )
        {
          v28 = AllocateAndLinkHidTLCInfo(*((unsigned __int16 *)a3 + 8), *((unsigned __int16 *)a3 + 9));
          if ( !v28 )
          {
            UserSetLastError(8);
            RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v33);
            return 0LL;
          }
        }
        *((_QWORD *)a3 + 3) = v28;
        ++*(_DWORD *)(v28 + 36);
        RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v33);
      }
      v25 = (const struct tagRAWINPUTDEVICE **)(*((_QWORD *)a1 + 103) + 48LL);
      a2 = *v25;
      if ( (const struct tagRAWINPUTDEVICE **)(*v25)->hwndTarget == v25 )
      {
        *(_QWORD *)a3 = a2;
        *((_QWORD *)a3 + 1) = v25;
        a2->hwndTarget = (HWND)a3;
        goto LABEL_26;
      }
LABEL_34:
      __fastfail(3u);
  }
  v12 = *((_DWORD *)a3 + 5) & 0xFFFFFFFB | (v8->dwFlags >> 11) & 4;
  *((_DWORD *)a3 + 5) = v12;
  if ( (v8->dwFlags & 0x1100) != 0 )
  {
    if ( !a5 && (v12 & 1) == 0 )
    {
      ++*(_DWORD *)(*((_QWORD *)a1 + 103) + 80LL);
      DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
        (__int64)v35,
        (__int64)a2);
      v31 = W32GetUserSessionState(v30, v29);
      ++*(_DWORD *)(v31 + 17896);
      if ( v37 )
      {
        if ( v36 )
        {
          tagObjLock::UnLockExclusive(v36);
        }
      }
    }
    v32 = *((_DWORD *)a3 + 5) | 1;
    *((_DWORD *)a3 + 5) = v32;
    if ( (v8->dwFlags & 0x1000) != 0 )
    {
      v12 = v32 | 2u;
    }
    else
    {
      v12 = v32 & 0xFFFFFFFD;
    }
    *((_DWORD *)a3 + 5) = v12;
  }
  v13 = W32GetUserSessionState(v12, a2);
  Lock = (unsigned __int64 *)CBaseInput::TmpGetLock(*(_QWORD *)(v13 + 17880));
  W32AcquirePushLockSharedEx(Lock, 0);
  v17 = W32GetUserSessionState(v16, v15);
  for ( i = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v17 + 17880)); i; i = *(_QWORD *)(i + 56) )
  {
    PostDeviceNotification(a3, (struct DEVICEINFO *)i, v19, 1LL, 0, 1);
  }
  W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)Lock, 0);
  return 1LL;
}
