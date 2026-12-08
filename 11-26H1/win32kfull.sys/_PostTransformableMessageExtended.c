/*
 * XREFs of ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 * Callers:
 *     ?xxxSendBSMtoDesktop@@YAHPEAUtagWND@@I_K_JPEAUtagBROADCASTSYSTEMMSGPARAMS@@H@Z
 *     _PostMessageExtended
 *     _PostTransformableMessage
 *     NtUserPostMessage
 *     xxxBroadcastMessageEx
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$ObjectLock@UtagObjLock@@U1@U1@@?$DomainExclusive@$$V@?$DomainShared@VDLT_THREADINFO@@VDLT_QUEUE@@VDLT_POST@@@@QEAA@AEAUtagObjLock@@00@Z
 *     ??1?$ObjectLock@UtagObjLock@@U1@U1@@?$DomainExclusive@$$V@?$DomainShared@VDLT_THREADINFO@@VDLT_QUEUE@@VDLT_POST@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ?AdjustForCoalescing@@YAXPEAUtagMLIST@@PEAUHWND__@@I@Z
 *     ?AllocQEntryEx@@YAPEAUtagQMSG@@PEAUtagMLIST@@PEAU1@W4_AllocQEntryPosition@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2W4PostInputFlags@@PEBUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     ?TrySmuggleHidData@@YAXPEAUtagTHREADINFO@@0PEAUtagHIDDATA@@_N@Z
 *     __security_check_cookie
 *     _PostThreadMessage
 *     HMValidateHandleNoSecure
 *     HMValidateHandleWithDescriptor
 *     IsMiPEnabledForWindow
 *     IsMiPPointerMessage
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ProcessSuspendedPostMessage
 *     SetWakeBit
 *     TransformMessageBetweenCoordinateSpaces
 *     UserSetLastError
 *     xxxBroadcastMessageEx
 *     xxxDDETrackPostHook
 */

struct tagQMSG *__fastcall _PostTransformableMessageExtended(
        struct tagWND *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        ULONG *a5,
        int a6)
{
  ULONG *v6; // r13
  __int64 v7; // rbx
  unsigned int v9; // r10d
  __int64 v11; // rdx
  ULONG_PTR *v12; // r9
  unsigned int v13; // r10d
  struct tagTHREADINFO *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r14
  __int64 v17; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v19; // rdx
  unsigned int v20; // ecx
  __int64 v22; // rdx
  unsigned int v23; // edi
  __int64 v24; // rdi
  unsigned __int8 v25; // dl
  __int64 v26; // rax
  struct tagHIDDATA *v27; // r14
  _SLIST_HEADER *v28; // rax
  int v29; // r12d
  _DWORD *v30; // r14
  __int64 v31; // rax
  _KEVENT *v32; // rcx
  __int64 v33; // rax
  unsigned int v34; // [rsp+70h] [rbp-90h] BYREF
  __int64 v35; // [rsp+78h] [rbp-88h] BYREF
  __int64 v36; // [rsp+80h] [rbp-80h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v38; // [rsp+98h] [rbp-68h] BYREF
  char Base[112]; // [rsp+A0h] [rbp-60h] BYREF

  v6 = a5;
  v7 = 0LL;
  v34 = a2;
  v36 = a3;
  v9 = a2;
  v35 = a4;
  BugCheckParameter3[1] = 0LL;
  BugCheckParameter3[0] = -1LL;
  v38 = 0LL;
  if ( !a5 )
  {
    SetUnavailableInputSource((__int64)&v38);
    v9 = v34;
    v6 = (ULONG *)&v38;
  }
  if ( (v9 >= 0x400 || !_bittest16(&MessageTable[v9], 9u) && (v9 != 537 || (a3 & 0x8000) == 0))
    && (v9 != 536 || (a3 & 0x8000) == 0) )
  {
    if ( IsMiPPointerMessage(v9, a3) )
    {
      if ( !a1 )
      {
        goto LABEL_17;
      }
      if ( !IsMiPEnabledForWindow((__int64)a1) )
      {
        LODWORD(v36) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3743);
        goto LABEL_35;
      }
    }
    if ( a1 == (struct tagWND *)-1LL )
    {
      xxxBroadcastMessageEx(0LL, v13, a3, v12, 2u, 0LL, 0, 0);
LABEL_16:
      v7 = 1LL;
      goto LABEL_35;
    }
LABEL_17:
    v14 = PtiCurrent();
    v16 = (__int64)v14;
    if ( !a1 )
    {
      if ( !(unsigned int)PostThreadMessage(v14, v34, a3, v35) )
      {
        goto LABEL_78;
      }
      goto LABEL_16;
    }
    v17 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL);
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v15);
    if ( CurrentProcessWin32Process )
    {
      v19 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      CurrentProcessWin32Process &= v19;
    }
    if ( v17 != CurrentProcessWin32Process )
    {
      v20 = v34;
      if ( v34 > 0xD0 )
      {
        if ( v34 == 272 )
        {
          goto LABEL_34;
        }
      }
      else if ( v34 != 208 && v34 != 12 )
      {
        if ( v34 == 13 )
        {
          goto LABEL_32;
        }
        if ( v34 == 78 )
        {
LABEL_34:
          UserSetLastError(5);
          goto LABEL_35;
        }
        if ( v34 != 188 && (v34 == 196 || v34 == 204) )
        {
LABEL_32:
          if ( *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v34, v19) + 21040) + 870LL) == *(_WORD *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 2LL)
            && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 28LL) & 0x20) != 0 )
          {
            UserSetLastError(5);
            goto LABEL_34;
          }
          goto LABEL_38;
        }
      }
LABEL_39:
      if ( v20 - 992 <= 8 )
      {
        Win32HM_LockIntoThread<0>(v16, (__int64)a1, BugCheckParameter3);
        v23 = xxxDDETrackPostHook(&v34, a1, a3, &v35);
        if ( v23 != 2 )
        {
          Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v22);
          return (struct tagQMSG *)v23;
        }
        v20 = v34;
      }
      v24 = *((_QWORD *)a1 + 2);
      if ( v20 - 256 <= 9 )
      {
        PostUpdateKeyStateEvent(*(_QWORD *)(v24 + 464));
LABEL_55:
        DomainShared<DLT_THREADINFO,DLT_QUEUE,DLT_POST>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>(
          Base,
          v24 + 424,
          v24 + 888,
          (tagObjLock *)(*(_QWORD *)(v24 + 464) + 16LL));
        AdjustForCoalescing((struct tagMLIST *)(v24 + 840), *(HWND *)a1, v34);
        if ( (struct tagTHREADINFO *)v24 == PtiCurrent()
          || !(unsigned __int8)tagPROCESSINFO::SyncAndTestFreeze(*(_QWORD *)(v24 + 456))
          || (unsigned int)ProcessSuspendedPostMessage(v24, (HWND *)a1, v34, a3, v35) )
        {
          v29 = 0;
          v30 = AllocQEntryEx(v24 + 840, 0LL, 1);
          if ( v30 )
          {
            if ( a6 && (unsigned int)IsWindowDesktopComposed((__int64)a1) )
            {
              TransformMessageBetweenCoordinateSpaces(v34, 0LL, &v36, (__int16 *)&v35, (__int64)a1, 0LL);
            }
            StoreQMessage(
              (ULONG64)v30,
              a1,
              v34,
              a3,
              v35,
              0,
              0LL,
              0,
              0LL,
              0,
              v6,
              *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL),
              0LL,
              0LL);
            if ( v34 == 576 || v34 == 281 )
            {
              v31 = _HMObjectFromHandle(v35);
              if ( v31 )
              {
                HMChangeOwnerThread(v31, v24);
              }
            }
            SetWakeBit(v24, 264LL);
            if ( v34 == 786 )
            {
              if ( (*(_DWORD *)(v24 + 1360) & 0x40000) != 0 )
              {
                v32 = *(_KEVENT **)(v24 + 1632);
                if ( v32 )
                {
                  KeSetEvent(v32, 1, 0);
                }
              }
              SetWakeBit(v24, 128LL);
            }
            v29 = 1;
          }
          v33 = *(_QWORD *)(v24 + 464);
          if ( v24 == *(_QWORD *)(v33 + 88) )
          {
            *(_QWORD *)(v33 + 96) = v30;
          }
          if ( !v29 )
          {
            DomainShared<DLT_THREADINFO,DLT_QUEUE,DLT_POST>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>::~ObjectLock<tagObjLock,tagObjLock,tagObjLock>((__int64)Base);
            goto LABEL_78;
          }
          v7 = (__int64)v30;
        }
        DomainShared<DLT_THREADINFO,DLT_QUEUE,DLT_POST>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>::~ObjectLock<tagObjLock,tagObjLock,tagObjLock>((__int64)Base);
LABEL_35:
        Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v11);
        return (struct tagQMSG *)v7;
      }
      if ( v20 == 576 )
      {
        v25 = 20;
      }
      else
      {
        if ( v20 != 281 )
        {
          if ( v20 == 255 )
          {
            v26 = HMValidateHandleNoSecure(v35, 18);
            v27 = (struct tagHIDDATA *)v26;
            if ( v26 )
            {
              if ( (*(_DWORD *)(v26 + 48) & 1) != 0 )
              {
                v28 = (_SLIST_HEADER *)PtiCurrent();
                TrySmuggleHidData(v28, (PETHREAD *)v24, v27);
              }
            }
          }
          goto LABEL_55;
        }
        v25 = 21;
      }
      if ( !HMValidateHandleWithDescriptor(v35, v25, 0) )
      {
        goto LABEL_78;
      }
      goto LABEL_55;
    }
LABEL_38:
    v20 = v34;
    goto LABEL_39;
  }
  UserSetLastError(1159);
LABEL_78:
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v11);
  return 0LL;
}
