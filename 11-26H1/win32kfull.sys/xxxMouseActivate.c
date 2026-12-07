/*
 * XREFs of ?xxxMouseActivate@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@PEBUtagQMSG@@H@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ?CheckOnTop@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?GetCompositionInputWindowUIOwner@@YAPEAUtagWND@@PEBU1@@Z
 *     ?IsIndependentInputWindow@@YAHPEBUtagWND@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     _GetTopLevelWindow
 *     xxxActiveWindowTracking
 *     xxxSendMessage
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxMouseActivate(struct tagTHREADINFO *a1, __int64 a2, const struct tagQMSG *a3, __int64 a4)
{
  struct tagWND *v4; // r14
  int v6; // r13d
  int v7; // r12d
  int v8; // ebp
  unsigned int active; // edi
  struct tagWND *v10; // rsi
  __int64 v11; // rcx
  int v12; // ebx
  struct tagWND *v13; // rcx
  bool v14; // zf
  struct tagWND *v15; // rax
  unsigned int v16; // ebx
  ULONG_PTR *CurrentThreadWin32Thread; // rax
  ULONG_PTR v18; // rcx
  ULONG_PTR *v19; // rdx
  __int64 v20; // rcx
  __int64 v22; // r8
  int v23; // ecx
  int v24; // eax
  _QWORD *v25; // rax
  struct tagWND *CompositionInputWindowUIOwner; // rax
  __int64 TopLevelWindow; // rax
  ULONG_PTR BugCheckParameter3[10]; // [rsp+68h] [rbp-50h] BYREF
  char v29; // [rsp+C0h] [rbp+8h]
  unsigned int v30; // [rsp+D8h] [rbp+20h]

  v30 = a4;
  v4 = (struct tagWND *)a2;
  v6 = *((_DWORD *)a3 + 6);
  v7 = -__CFSHR__(*((_DWORD *)a3 + 25), 20);
  v8 = -__CFSHR__(*((_DWORD *)a3 + 25), 23);
  if ( *(_QWORD *)(*((_QWORD *)a1 + 58) + 128LL) )
  {
    return 0LL;
  }
  active = 0;
  if ( !__CFSHR__(*((_DWORD *)a3 + 25), 20) && (unsigned int)IsIndependentInputWindow((const struct tagWND *)a2) )
  {
    if ( (unsigned int)(v6 - 513) <= 0xA )
    {
      v23 = 1097;
      if ( _bittest(&v23, v6 - 513) )
      {
        CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner(v4, a2, v22, a4);
        if ( CompositionInputWindowUIOwner )
        {
          TopLevelWindow = GetTopLevelWindow((__int64)CompositionInputWindowUIOwner);
          PostEventMessageEx(
            *(struct tagTHREADINFO **)(TopLevelWindow + 16),
            *(struct tagQ **)(*(_QWORD *)(TopLevelWindow + 16) + 464LL),
            6LL,
            0LL,
            0,
            0LL,
            *(_QWORD *)TopLevelWindow,
            0LL);
        }
      }
    }
    return 0LL;
  }
  v10 = v4;
  BugCheckParameter3[0] = *((_QWORD *)a1 + 56);
  *((_QWORD *)a1 + 56) = BugCheckParameter3;
  BugCheckParameter3[1] = (ULONG_PTR)v4;
  if ( v4 )
  {
    HMLockObject((__int64)v4);
  }
  v11 = *((_QWORD *)v4 + 5);
  LOBYTE(a2) = *(_BYTE *)(v11 + 24) & 4;
  v29 = a2;
  if ( v6 == 513 || v6 == 516 || v6 == 519 || v6 == 523 )
  {
    if ( (*(_BYTE *)(v11 + 31) & 0xC0) == 0x40 )
    {
      do
      {
        v10 = (struct tagWND *)*((_QWORD *)v10 + 13);
        v25 = (_QWORD *)((char *)v10 + 40);
        if ( !(_BYTE)a2 )
        {
          Win32HM_ExchangeThreadLock<1>((__int64)v10, (__int64)BugCheckParameter3);
          xxxSendTransformableMessageTimeout(v10, 0x210u, 0, 0, 0LL, 1, 0);
          LOBYTE(a2) = v29;
          v25 = (_QWORD *)((char *)v10 + 40);
        }
      }
      while ( (*(_BYTE *)(*v25 + 31LL) & 0xC0) == 0x40 );
      active = 0;
    }
    if ( (_BYTE)a2 )
    {
      Win32HM_ExchangeThreadLock<1>((__int64)v10, (__int64)BugCheckParameter3);
    }
  }
  v12 = 0;
  v13 = *(struct tagWND **)(*((_QWORD *)a1 + 58) + 144LL);
  if ( v8 )
  {
    v14 = v13 == v10;
  }
  else
  {
    v14 = v13 == v4;
  }
  LOBYTE(v12) = !v14;
  if ( !v7 )
  {
    v13 = (struct tagWND *)*(unsigned int *)(W32GetUserSessionState(v13, a2, 0LL, a4) + 68148);
    if ( ((unsigned __int8)v13 & 1) != 0 )
    {
      a2 = 512LL;
      if ( v6 == 512 )
      {
        LOWORD(v16) = v30;
        active = xxxActiveWindowTracking(v4, 512LL, v30);
        goto LABEL_23;
      }
    }
  }
  if ( !v12 && (*(_DWORD *)(*((_QWORD *)a1 + 58) + 556LL) & 0x8000) == 0 )
  {
    goto LABEL_38;
  }
  v13 = (struct tagWND *)*((_QWORD *)v10 + 3);
  v15 = 0LL;
  if ( v13 )
  {
    a2 = *((_QWORD *)v13 + 1);
    if ( a2 )
    {
      v15 = *(struct tagWND **)(a2 + 24);
    }
  }
  if ( v10 == v15 )
  {
LABEL_38:
    v16 = v30;
    goto LABEL_39;
  }
  if ( v6 != 513 && v6 != 516 && v6 != 519 && v6 != 523 )
  {
    LOWORD(v16) = v30;
    goto LABEL_23;
  }
  v16 = v30;
  if ( v7 )
  {
    active = (v8 != 0) + 3;
  }
  else
  {
    if ( v8 )
    {
      active = 2;
LABEL_60:
      v13 = (struct tagWND *)*((_QWORD *)a1 + 58);
      if ( (v10 != *((struct tagWND **)v13 + 18) || (*((_DWORD *)v13 + 139) & 0x8000) != 0)
        && !(unsigned __int8)xxxActivateWindowWithOptions(v10, 3LL, 49LL, *((_DWORD *)v13 + 43) != 0, 0)
        || (*(_BYTE *)(*((_QWORD *)v10 + 5) + 31LL) & 8) != 0
        || active == 2 )
      {
LABEL_52:
        active = 1;
        goto LABEL_23;
      }
      active = 0;
LABEL_39:
      v13 = (struct tagWND *)*(unsigned int *)(W32GetUserSessionState(v13, a2, 0LL, a4) + 68148);
      if ( ((unsigned __int8)v13 & 1) != 0 )
      {
        v24 = CheckOnTop(a1, v10, v6);
        a2 = 0LL;
        if ( v24 )
        {
          if ( v16 == 1 )
          {
            v13 = (struct tagWND *)*((_QWORD *)v10 + 2);
            if ( (_InterlockedCompareExchange((volatile signed __int32 *)v13 + 130, 0, 0) & 8) != 0
              && (*(_BYTE *)(*((_QWORD *)v10 + 5) + 24LL) & 8) == 0 )
            {
              active = 1;
            }
          }
        }
      }
      goto LABEL_23;
    }
    active = xxxSendMessage(v4, 33LL, *(_QWORD *)v10, (unsigned __int16)v30 | ((unsigned __int16)v6 << 16));
  }
  if ( active <= 2 )
  {
    goto LABEL_60;
  }
  if ( active == 3 )
  {
    active = 0;
    goto LABEL_23;
  }
  if ( active == 4 )
  {
    goto LABEL_52;
  }
LABEL_23:
  if ( !*(_QWORD *)(*((_QWORD *)a1 + 58) + 128LL) )
  {
    xxxSendMessage(v4, 32LL, *(_QWORD *)v4, (unsigned __int16)v16 | ((unsigned __int16)v6 << 16));
  }
  CurrentThreadWin32Thread = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v13, a2);
  if ( CurrentThreadWin32Thread )
  {
    v18 = *CurrentThreadWin32Thread;
  }
  else
  {
    v18 = 0LL;
  }
  v19 = *(ULONG_PTR **)(v18 + 448);
  if ( v19 != BugCheckParameter3 )
  {
    KeBugCheckEx(0x164u, 0x3BuLL, v18, (ULONG_PTR)BugCheckParameter3, 0LL);
  }
  *(_QWORD *)(v18 + 448) = *v19;
  v20 = v19[1];
  if ( v20 )
  {
    HMUnlockObject(v20);
  }
  return active;
}
