/*
 * XREFs of _PostThreadMessageEx
 * Callers:
 *     ?xxxReportHotKey@@YA?AW4tagHotKeyCallBackResult@@PEBUtagHOTKEY@@_NPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 *     _PostThreadMessage
 * Callees:
 *     ?AdjustForCoalescing@@YAXPEAUtagMLIST@@PEAUHWND__@@I@Z
 *     ?AllocQEntryEx@@YAPEAUtagQMSG@@PEAUtagMLIST@@PEAU1@W4_AllocQEntryPosition@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2W4PostInputFlags@@PEBUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     ?TrySmuggleHidData@@YAXPEAUtagTHREADINFO@@0PEAUtagHIDDATA@@_N@Z
 *     HMValidateHandleNoSecure
 *     IsPointerInputMessage
 *     ProcessSuspendedPostMessage
 *     PtiKbdFromQ
 *     SetWakeBit
 *     UserSetLastError
 */

__int64 __fastcall PostThreadMessageEx(
        struct tagTHREADINFO *a1,
        unsigned int a2,
        unsigned __int64 a3,
        __int64 a4,
        ULONG *a5)
{
  struct tagTHREADINFO *v8; // rdi
  __int64 v9; // rsi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // rax
  struct tagHIDDATA *v12; // rsi
  _SLIST_HEADER *v13; // rax
  __int64 v14; // r9
  _DWORD *v15; // rsi
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  int v23; // ecx

  v8 = a1;
  if ( !a1
    || (_InterlockedCompareExchange((volatile signed __int32 *)a1 + 130, 0, 0) & 0x1000000) == 0
    || (_InterlockedCompareExchange((volatile signed __int32 *)a1 + 130, 0, 0) & 1) != 0 )
  {
    v23 = 1444;
    goto LABEL_37;
  }
  if ( a2 < 0x400 )
  {
    a1 = (struct tagTHREADINFO *)MessageTable;
    if ( _bittest16(&MessageTable[a2], 9u) )
    {
      goto LABEL_32;
    }
    if ( a2 == 537 )
    {
      goto LABEL_7;
    }
  }
  if ( a2 == 536 )
  {
LABEL_7:
    if ( (a3 & 0x8000) == 0 )
    {
      goto LABEL_8;
    }
LABEL_32:
    v23 = 1159;
LABEL_37:
    UserSetLastError(v23);
    return 0LL;
  }
LABEL_8:
  v9 = *((_QWORD *)v8 + 57);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  if ( v9 == CurrentProcessWin32Process )
  {
    goto LABEL_14;
  }
  if ( a2 > 0xD0 )
  {
    if ( a2 != 272 )
    {
      goto LABEL_14;
    }
    goto LABEL_34;
  }
  if ( a2 == 208 )
  {
    goto LABEL_16;
  }
  if ( a2 == 78 )
  {
LABEL_34:
    v23 = 5;
    goto LABEL_37;
  }
LABEL_14:
  if ( a2 == 576 || a2 == 281 )
  {
    goto LABEL_35;
  }
LABEL_16:
  if ( IsPointerInputMessage(a2) )
  {
LABEL_35:
    v23 = 1002;
    goto LABEL_37;
  }
  if ( a2 == 255 )
  {
    v11 = HMValidateHandleNoSecure(a4, 18);
    v12 = (struct tagHIDDATA *)v11;
    if ( v11 )
    {
      if ( (*(_DWORD *)(v11 + 48) & 1) != 0 )
      {
        v13 = (_SLIST_HEADER *)PtiCurrent();
        TrySmuggleHidData(v13, (PETHREAD *)v8, v12);
      }
    }
  }
  AdjustForCoalescing((struct tagTHREADINFO *)((char *)v8 + 840), 0LL, a2);
  if ( v8 != PtiCurrent()
    && (unsigned __int8)tagPROCESSINFO::SyncAndTestFreeze(*((_QWORD *)v8 + 57))
    && !(unsigned int)ProcessSuspendedPostMessage((__int64)v8, 0LL, a2, a3, a4) )
  {
    return 0LL;
  }
  v15 = AllocQEntryEx((__int64)v8 + 840, 0LL, 1LL, v14);
  if ( !v15 )
  {
    return 0LL;
  }
  v16 = PtiKbdFromQ(*((_QWORD *)v8 + 58));
  StoreQMessage(
    (ULONG64)v15,
    0LL,
    a2,
    a3,
    a4,
    0,
    0LL,
    0,
    0LL,
    0,
    a5,
    *(_DWORD *)(*(_QWORD *)(v16 + 456) + 268LL),
    0LL,
    0LL);
  SetWakeBit((__int64)v8, 264LL, v17, v18);
  if ( a2 == 786 )
  {
    SetWakeBit((__int64)v8, 128LL, v19, v20);
  }
  v21 = *((_QWORD *)v8 + 58);
  if ( v8 == *(struct tagTHREADINFO **)(v21 + 88) )
  {
    *(_QWORD *)(v21 + 96) = v15;
  }
  return 1LL;
}
