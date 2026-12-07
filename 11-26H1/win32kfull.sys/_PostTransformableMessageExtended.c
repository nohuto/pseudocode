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
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned int v22; // ecx
  __int64 v24; // rdx
  unsigned int v25; // edi
  __int64 v26; // rdi
  unsigned __int8 v27; // dl
  __int64 v28; // rax
  struct tagHIDDATA *v29; // r14
  _SLIST_HEADER *v30; // rax
  __int64 v31; // r9
  int v32; // r12d
  _DWORD *v33; // r14
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rax
  __int64 v37; // r8
  __int64 v38; // r9
  _KEVENT *v39; // rcx
  __int64 v40; // rax
  unsigned int v41; // [rsp+70h] [rbp-90h] BYREF
  __int64 v42; // [rsp+78h] [rbp-88h] BYREF
  __int64 v43; // [rsp+80h] [rbp-80h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v45; // [rsp+98h] [rbp-68h] BYREF
  char Base[112]; // [rsp+A0h] [rbp-60h] BYREF

  v6 = a5;
  v7 = 0LL;
  v41 = a2;
  v43 = a3;
  v9 = a2;
  v42 = a4;
  BugCheckParameter3[1] = 0LL;
  BugCheckParameter3[0] = -1LL;
  v45 = 0LL;
  if ( !a5 )
  {
    SetUnavailableInputSource((__int64)&v45);
    v9 = v41;
    v6 = (ULONG *)&v45;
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
        LODWORD(v43) = 0x20000;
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
      if ( !(unsigned int)PostThreadMessage(v14, v41, a3, v42) )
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
      v22 = v41;
      if ( v41 > 0xD0 )
      {
        if ( v41 == 272 )
        {
          goto LABEL_34;
        }
      }
      else if ( v41 != 208 && v41 != 12 )
      {
        if ( v41 == 13 )
        {
          goto LABEL_32;
        }
        if ( v41 == 78 )
        {
LABEL_34:
          UserSetLastError(5);
          goto LABEL_35;
        }
        if ( v41 != 188 && (v41 == 196 || v41 == 204) )
        {
LABEL_32:
          if ( *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v41, v19, v20, v21) + 21040) + 870LL) == *(_WORD *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 2LL)
            && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 28LL) & 0x20) != 0 )
          {
            UserSetLastError(5);
            goto LABEL_34;
          }
          goto LABEL_38;
        }
      }
LABEL_39:
      if ( v22 - 992 <= 8 )
      {
        Win32HM_LockIntoThread<0>(v16, (__int64)a1, BugCheckParameter3);
        v25 = xxxDDETrackPostHook(&v41, a1, a3, &v42);
        if ( v25 != 2 )
        {
          Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v24);
          return (struct tagQMSG *)v25;
        }
        v22 = v41;
      }
      v26 = *((_QWORD *)a1 + 2);
      if ( v22 - 256 <= 9 )
      {
        PostUpdateKeyStateEvent(*(_QWORD *)(v26 + 464));
LABEL_55:
        DomainShared<DLT_THREADINFO,DLT_QUEUE,DLT_POST>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>(
          Base,
          v26 + 424,
          v26 + 888,
          (tagObjLock *)(*(_QWORD *)(v26 + 464) + 16LL));
        AdjustForCoalescing((struct tagMLIST *)(v26 + 840), *(HWND *)a1, v41);
        if ( (struct tagTHREADINFO *)v26 == PtiCurrent()
          || !(unsigned __int8)tagPROCESSINFO::SyncAndTestFreeze(*(_QWORD *)(v26 + 456))
          || (unsigned int)ProcessSuspendedPostMessage(v26, (HWND *)a1, v41, a3, v42) )
        {
          v32 = 0;
          v33 = AllocQEntryEx(v26 + 840, 0LL, 1LL, v31);
          if ( v33 )
          {
            if ( a6 && (unsigned int)IsWindowDesktopComposed((__int64)a1) )
            {
              TransformMessageBetweenCoordinateSpaces(v41, 0LL, &v43, (__int16 *)&v42, (__int64)a1, 0LL);
            }
            StoreQMessage(
              (ULONG64)v33,
              a1,
              v41,
              a3,
              v42,
              0,
              0LL,
              0,
              0LL,
              0,
              v6,
              *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL),
              0LL,
              0LL);
            if ( v41 == 576 || v41 == 281 )
            {
              v36 = _HMObjectFromHandle(v42);
              if ( v36 )
              {
                HMChangeOwnerThread(v36, v26);
              }
            }
            SetWakeBit(v26, 264LL, v34, v35);
            if ( v41 == 786 )
            {
              if ( (*(_DWORD *)(v26 + 1360) & 0x40000) != 0 )
              {
                v39 = *(_KEVENT **)(v26 + 1632);
                if ( v39 )
                {
                  KeSetEvent(v39, 1, 0);
                }
              }
              SetWakeBit(v26, 128LL, v37, v38);
            }
            v32 = 1;
          }
          v40 = *(_QWORD *)(v26 + 464);
          if ( v26 == *(_QWORD *)(v40 + 88) )
          {
            *(_QWORD *)(v40 + 96) = v33;
          }
          if ( !v32 )
          {
            DomainShared<DLT_THREADINFO,DLT_QUEUE,DLT_POST>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>::~ObjectLock<tagObjLock,tagObjLock,tagObjLock>((__int64)Base);
            goto LABEL_78;
          }
          v7 = (__int64)v33;
        }
        DomainShared<DLT_THREADINFO,DLT_QUEUE,DLT_POST>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>::~ObjectLock<tagObjLock,tagObjLock,tagObjLock>((__int64)Base);
LABEL_35:
        Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v11);
        return (struct tagQMSG *)v7;
      }
      if ( v22 == 576 )
      {
        v27 = 20;
      }
      else
      {
        if ( v22 != 281 )
        {
          if ( v22 == 255 )
          {
            v28 = HMValidateHandleNoSecure(v42, 18);
            v29 = (struct tagHIDDATA *)v28;
            if ( v28 )
            {
              if ( (*(_DWORD *)(v28 + 48) & 1) != 0 )
              {
                v30 = (_SLIST_HEADER *)PtiCurrent();
                TrySmuggleHidData(v30, (PETHREAD *)v26, v29);
              }
            }
          }
          goto LABEL_55;
        }
        v27 = 21;
      }
      if ( !HMValidateHandleWithDescriptor(v42, v27, 0) )
      {
        goto LABEL_78;
      }
      goto LABEL_55;
    }
LABEL_38:
    v22 = v41;
    goto LABEL_39;
  }
  UserSetLastError(1159);
LABEL_78:
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v11);
  return 0LL;
}
