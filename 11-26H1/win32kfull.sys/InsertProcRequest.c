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
  unsigned int v12; // ecx
  __int64 v13; // rax
  unsigned __int64 *Lock; // rbx
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 i; // rsi
  __int64 v20; // r8
  __int64 UserSessionState; // rax
  __int64 v22; // r8
  __int64 v23; // rbx
  __int64 v24; // r14
  __int64 v25; // rsi
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // r8
  int v34; // edx
  int v35; // ecx
  __int64 v36; // r8
  __int64 v37; // rax
  int v38; // ecx
  char *v39; // [rsp+30h] [rbp-40h] BYREF
  struct tagWND *v40; // [rsp+38h] [rbp-38h]
  _BYTE v41[16]; // [rsp+40h] [rbp-30h] BYREF
  tagObjLock *v42; // [rsp+50h] [rbp-20h]
  char v43; // [rsp+60h] [rbp-10h]

  v8 = a2;
  switch ( a4 )
  {
    case 1:
      if ( !a5 )
      {
        UserSessionState = W32GetUserSessionState((_DWORD)a1, (_DWORD)a2, a3);
        v23 = 0LL;
        v24 = 0LL;
        v39 = 0LL;
        v25 = UserSessionState + 96;
        if ( *(struct _KTHREAD **)(UserSessionState + 104) != KeGetCurrentThread() )
        {
          v23 = UserSessionState + 96;
          v39 = (char *)(UserSessionState + 96);
          RIMLockExclusive(v25);
          v24 = v25;
        }
        v26 = (__int64)SearchHidTLCInfo(*((unsigned __int16 *)a3 + 8), *((unsigned __int16 *)a3 + 9), v22);
        if ( !v26 )
        {
          v26 = AllocateAndLinkHidTLCInfo(*((unsigned __int16 *)a3 + 8), *((unsigned __int16 *)a3 + 9), v27);
          if ( !v26 )
          {
            UserSetLastError(8);
            if ( v24 )
            {
              RIMUnlockExclusive(v23);
            }
            return 0LL;
          }
        }
        *((_QWORD *)a3 + 3) = v26;
        ++*(_DWORD *)(v26 + 24);
        RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v39);
      }
      if ( !a7 )
      {
        v39 = (char *)a3 + 32;
        v40 = a6;
        HMAssignmentLock((__int64)&v39, 0LL);
      }
      v28 = *((_QWORD *)a1 + 103) + 16LL;
      goto LABEL_24;
    case 2:
      v10 = SearchHidPageOnlyRequest(*((unsigned __int16 *)a3 + 8), (int)a2, (__int64)a3);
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
      SetHidPOCountToTLCInfo(*((unsigned __int16 *)a3 + 8), ++*((_DWORD *)v10 + 5), 0LL);
      v39 = (char *)a3 + 32;
      v40 = a6;
      HMAssignmentLock((__int64)&v39, 0LL);
      v28 = *((_QWORD *)a1 + 103) + 32LL;
LABEL_24:
      v29 = *(_QWORD *)v28;
      if ( *(_QWORD *)(*(_QWORD *)v28 + 8LL) == v28 )
      {
        *(_QWORD *)a3 = v29;
        *((_QWORD *)a3 + 1) = v28;
        *(_QWORD *)(v29 + 8) = a3;
LABEL_26:
        *(_QWORD *)v28 = a3;
        break;
      }
      goto LABEL_34;
    case 3:
      if ( !a5 )
      {
        v30 = W32GetUserSessionState((_DWORD)a1, (_DWORD)a2, a3);
        RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
          (RIMLOCKExclusiveIfNeeded *)&v39,
          (struct _KTHREAD **)(v30 + 96));
        v32 = (__int64)SearchHidTLCInfo(*((unsigned __int16 *)a3 + 8), *((unsigned __int16 *)a3 + 9), v31);
        if ( !v32 )
        {
          v32 = AllocateAndLinkHidTLCInfo(*((unsigned __int16 *)a3 + 8), *((unsigned __int16 *)a3 + 9), v33);
          if ( !v32 )
          {
            UserSetLastError(8);
            RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v39);
            return 0LL;
          }
        }
        *((_QWORD *)a3 + 3) = v32;
        ++*(_DWORD *)(v32 + 36);
        RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v39);
      }
      v28 = *((_QWORD *)a1 + 103) + 48LL;
      a2 = *(const struct tagRAWINPUTDEVICE **)v28;
      if ( *(_QWORD *)(*(_QWORD *)v28 + 8LL) == v28 )
      {
        *(_QWORD *)a3 = a2;
        *((_QWORD *)a3 + 1) = v28;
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
        (__int64)v41,
        (int)a2,
        (__int64)a3);
      v37 = W32GetUserSessionState(v35, v34, v36);
      ++*(_DWORD *)(v37 + 17896);
      if ( v43 )
      {
        if ( v42 )
        {
          tagObjLock::UnLockExclusive(v42);
        }
      }
    }
    v38 = *((_DWORD *)a3 + 5) | 1;
    *((_DWORD *)a3 + 5) = v38;
    if ( (v8->dwFlags & 0x1000) != 0 )
    {
      v12 = v38 | 2;
    }
    else
    {
      v12 = v38 & 0xFFFFFFFD;
    }
    *((_DWORD *)a3 + 5) = v12;
  }
  v13 = W32GetUserSessionState(v12, (_DWORD)a2, a3);
  Lock = (unsigned __int64 *)CBaseInput::TmpGetLock(*(_QWORD *)(v13 + 17880));
  W32AcquirePushLockSharedEx(Lock, 0);
  v18 = W32GetUserSessionState(v16, v15, v17);
  for ( i = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v18 + 17880)); i; i = *(_QWORD *)(i + 56) )
  {
    PostDeviceNotification(a3, (struct DEVICEINFO *)i, v20, 1LL, 0, 1);
  }
  W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)Lock, 0);
  return 1LL;
}
