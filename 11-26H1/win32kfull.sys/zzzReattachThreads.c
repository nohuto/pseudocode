/*
 * XREFs of ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 * Callers:
 *     xxxRealInternalGetMessage
 *     zzzAttachThreadInput
 * Callees:
 *     ?_GetNextQueueWindow@@YAPEAUtagWND@@PEAU1@HH@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?GetRecalcHeadPtiListEntry@@YAPEAU_LIST_ENTRY@@XZ
 *     ?GetRecalcPtiFromListEntry@@YAPEAUtagTHREADINFO@@PEAU_LIST_ENTRY@@@Z
 *     ?InAffectedThreadList@@YAPEAUPTI_LIST@@PEBUtagTHREADINFO@@@Z
 *     ?IsAnyThreadAttached@tagQ@@QEBA_NXZ
 *     ?IsSingleThreadAttached@tagQ@@QEBA_NXZ
 *     ?PackAffectedThreadList@@YAXPEBUtagTHREADINFO@@0@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RedistributeInput@@YAXPEAUtagQMSG@@PEAUtagQ@@PEAUtagTHREADINFO@@@Z
 *     ?ResetForegroundQueue@@YAXW4SetFgQueueOption@@@Z
 *     ?SetNewForegroundQueue@@YAXPEAUtagQ@@W4SetFgQueueOption@@@Z
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     ?zzzRecalcThreadAttachment@@YAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UnpackAffectedThreadList
 *     zzzInputFocusReceivedWindowEvent
 */

void __fastcall zzzReattachThreads(char a1, struct tagTHREADINFO *a2, struct tagTHREADINFO *a3)
{
  __int64 v6; // rcx
  int v7; // esi
  __int64 v8; // r13
  __int64 v9; // rdx
  __int64 v10; // r8
  struct tagTHREADINFO *v11; // r12
  __int64 UserSessionState; // rax
  int v13; // r15d
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rsi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rbp
  __int64 v30; // rdx
  _QWORD *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rdx
  struct _LIST_ENTRY *RecalcHeadPtiListEntry; // r14
  struct _LIST_ENTRY *i; // rdi
  _LIST_ENTRY *RecalcPtiFromListEntry; // rax
  tagQ *Flink; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  struct tagQMSG *v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  struct tagWND *NextQueueWindow; // rax
  _BYTE v55[8]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v56; // [rsp+48h] [rbp-40h]
  struct tagTHREADINFO *v57; // [rsp+98h] [rbp+10h]

  v57 = PtiCurrent();
  v7 = a1 & 2;
  v8 = 0LL;
  v9 = *((_QWORD *)v57 + 58);
  v10 = *(_QWORD *)(v9 + 136);
  if ( v10 )
  {
    v11 = *(struct tagTHREADINFO **)(v10 + 16);
  }
  else
  {
    v11 = *(struct tagTHREADINFO **)(v9 + 120);
  }
  UserSessionState = W32GetUserSessionState(v6, v9);
  v13 = 1;
  v55[0] = 0;
  v56 = 0LL;
  ++*(_DWORD *)(UserSessionState + 71872);
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v55, v14);
  if ( a2 && a3 )
  {
    PackAffectedThreadList(a2, a3);
  }
  else if ( !v7 && !a3 )
  {
    UnpackAffectedThreadList(v16, v15);
  }
  zzzRecalcThreadAttachment(v16, v15);
  v19 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 20056);
  if ( !v19 )
  {
    v19 = *((_QWORD *)v57 + 58);
  }
  if ( tagQ::IsSingleThreadAttached((tagQ *)v19) )
  {
    v19 = 0LL;
  }
  else
  {
    ++*(_DWORD *)(v19 + 560);
  }
  v22 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(v21, v20) + 20056)
    && (v24 = *(_QWORD *)(W32GetUserSessionState(v24, v23) + 20056), *(_QWORD *)(v24 + 144)) )
  {
    v26 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v24, v23) + 20056) + 144LL) + 16LL);
    v22 = *(_QWORD *)(v26 + 688);
    if ( !v22 )
    {
      v27 = W32GetUserSessionState(v26, v25);
      if ( !InAffectedThreadList(
              *(const struct tagTHREADINFO **)(*(_QWORD *)(*(_QWORD *)(v27 + 20056) + 144LL) + 16LL),
              v28) )
      {
        v26 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v26, v25) + 20056) + 144LL) + 16LL);
        v22 = *(_QWORD *)(v26 + 464);
      }
    }
    v24 = *(_QWORD *)(W32GetUserSessionState(v26, v25) + 20056);
    if ( *(_QWORD *)(v24 + 136) )
    {
      v24 = *(_QWORD *)(W32GetUserSessionState(v24, v23) + 20056);
      if ( *(_QWORD *)(v24 + 136) )
      {
        v24 = *(_QWORD *)(W32GetUserSessionState(v24, v23) + 20056);
        v8 = **(_QWORD **)(v24 + 136);
      }
    }
  }
  else
  {
    v13 = 0;
  }
  v29 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(v24, v23) + 20064) )
  {
    v31 = *(_QWORD **)(W32GetUserSessionState(v31, v30) + 20064);
    if ( v31[19] )
    {
      v31 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v31, v30) + 20064) + 152LL) + 16LL);
      v29 = v31[86];
      if ( !v29 )
      {
        v32 = W32GetUserSessionState(v31, v30);
        if ( !InAffectedThreadList(
                *(const struct tagTHREADINFO **)(*(_QWORD *)(*(_QWORD *)(v32 + 20064) + 152LL) + 16LL),
                v33) )
        {
          v31 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v31, v30) + 20064) + 152LL) + 16LL);
          v29 = v31[58];
        }
      }
    }
  }
  RecalcHeadPtiListEntry = GetRecalcHeadPtiListEntry((__int64)v31, v30);
  for ( i = RecalcHeadPtiListEntry->Flink; i != RecalcHeadPtiListEntry; i = i->Flink )
  {
    RecalcPtiFromListEntry = GetRecalcPtiFromListEntry(i, v34);
    if ( RecalcPtiFromListEntry )
    {
      Flink = (tagQ *)RecalcPtiFromListEntry[43].Flink;
      if ( Flink == (tagQ *)RecalcPtiFromListEntry[29].Flink )
      {
        tagTHREADINFO::AssignAttachQueue((__int64)RecalcPtiFromListEntry, 0LL);
      }
      else if ( Flink )
      {
        tagQ::zzzAttachToQueue(
          Flink,
          (struct tagTHREADINFO *)RecalcPtiFromListEntry,
          (struct tagQ *)v19,
          v22 == (_QWORD)Flink);
      }
    }
  }
  RecalculateQueueInfo();
  if ( v19 )
  {
    if ( !*(_DWORD *)(v19 + 560) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12605);
    }
    v41 = *(struct tagQMSG **)(v19 + 40);
    --*(_DWORD *)(v19 + 560);
    *(_QWORD *)(v19 + 40) = 0LL;
    *(_QWORD *)(v19 + 48) = 0LL;
    *(_QWORD *)(v19 + 72) = 0LL;
    *(_DWORD *)(v19 + 56) = 0;
    RedistributeInput(v41, (struct tagQ *)v19, v11);
    if ( !tagQ::IsAnyThreadAttached((tagQ *)v19) )
    {
      v39 = 0LL;
LABEL_47:
      zzzDestroyQueue(v40, v39);
      goto LABEL_48;
    }
    v42 = *(_QWORD *)(v19 + 112);
    if ( v42 && v19 != *(_QWORD *)(v42 + 464) )
    {
      zzzDestroyQueue(v40, v42);
    }
    v39 = *(_QWORD *)(v19 + 120);
    if ( v39 && v19 != *(_QWORD *)(v39 + 464) )
    {
      v40 = v19;
      goto LABEL_47;
    }
  }
LABEL_48:
  v44 = *(_QWORD *)(W32GetUserSessionState(v40, v39) + 20312);
  if ( *((_QWORD *)v57 + 61) == v44 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v44, v43) + 20056) != v22 )
    {
      if ( v22 )
      {
        SetNewForegroundQueue(v22, 0LL);
      }
      else
      {
        ResetForegroundQueue(0LL, v45);
      }
      *(_QWORD *)(W32GetUserSessionState(v48, v47) + 20064) = v29;
      if ( *(_QWORD *)(W32GetUserSessionState(v50, v49) + 20056) )
      {
        v46 = *(_QWORD *)(W32GetUserSessionState(v46, v45) + 20056);
        if ( *(_QWORD *)(v46 + 136) )
        {
          v46 = *(_QWORD *)(W32GetUserSessionState(v46, v45) + 20056);
          if ( *(_QWORD *)(v46 + 136) )
          {
            v46 = *(_QWORD *)(W32GetUserSessionState(v46, v45) + 20056);
            v51 = **(_QWORD **)(v46 + 136);
          }
          else
          {
            v51 = 0LL;
          }
          if ( v8 != v51 )
          {
            zzzInputFocusReceivedWindowEvent(4LL, v45);
          }
        }
      }
    }
    UnpackAffectedThreadList(v46, v45);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v55);
    zzzEndDeferWinEventNotify();
    if ( !*(_QWORD *)(W32GetUserSessionState(v53, v52) + 20056) && v13 )
    {
      NextQueueWindow = _GetNextQueueWindow(
                          *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v57 + 61) + 8LL) + 24LL) + 112LL),
                          0,
                          0);
      if ( NextQueueWindow )
      {
        PostEventMessageEx(
          *((struct tagTHREADINFO **)NextQueueWindow + 2),
          *(struct tagQ **)(*((_QWORD *)NextQueueWindow + 2) + 464LL),
          6u,
          0LL,
          0,
          0LL,
          *(_QWORD *)NextQueueWindow,
          0LL);
      }
    }
    GenerateMouseMove(0LL);
  }
  else
  {
    UnpackAffectedThreadList(v44, v43);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v55);
    zzzEndDeferWinEventNotify();
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v55);
  }
}
