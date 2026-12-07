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
  __int64 v7; // r9
  int v8; // esi
  __int64 v9; // r13
  __int64 v10; // rdx
  __int64 v11; // r8
  struct tagTHREADINFO *v12; // r12
  __int64 UserSessionState; // rax
  int v14; // r15d
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rsi
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rbp
  __int64 v45; // rdx
  _QWORD *v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // r9
  struct _LIST_ENTRY *RecalcHeadPtiListEntry; // r14
  struct _LIST_ENTRY *i; // rdi
  _LIST_ENTRY *RecalcPtiFromListEntry; // rax
  tagQ *Flink; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // r9
  struct tagQMSG *v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // r9
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // r9
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // r9
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // r9
  __int64 v82; // rax
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // r8
  __int64 v86; // r9
  struct tagWND *NextQueueWindow; // rax
  _BYTE v88[8]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v89; // [rsp+48h] [rbp-40h]
  struct tagTHREADINFO *v90; // [rsp+98h] [rbp+10h]

  v90 = PtiCurrent();
  v8 = a1 & 2;
  v9 = 0LL;
  v10 = *((_QWORD *)v90 + 58);
  v11 = *(_QWORD *)(v10 + 136);
  if ( v11 )
  {
    v12 = *(struct tagTHREADINFO **)(v11 + 16);
  }
  else
  {
    v12 = *(struct tagTHREADINFO **)(v10 + 120);
  }
  UserSessionState = W32GetUserSessionState(v6, v10, v11, v7);
  v14 = 1;
  v88[0] = 0;
  v89 = 0LL;
  ++*(_DWORD *)(UserSessionState + 71872);
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v88, v15, v16, v17);
  if ( a2 && a3 )
  {
    PackAffectedThreadList(a2, a3, v20, v21);
  }
  else if ( !v8 && !a3 )
  {
    UnpackAffectedThreadList(v19, v18, v20, v21);
  }
  zzzRecalcThreadAttachment(v19, v18, v20, v21);
  v26 = *(_QWORD *)(W32GetUserSessionState(v23, v22, v24, v25) + 20056);
  if ( !v26 )
  {
    v26 = *((_QWORD *)v90 + 58);
  }
  if ( tagQ::IsSingleThreadAttached((tagQ *)v26) )
  {
    v26 = 0LL;
  }
  else
  {
    ++*(_DWORD *)(v26 + 560);
  }
  v31 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(v28, v27, v29, v30) + 20056)
    && (v33 = *(_QWORD *)(W32GetUserSessionState(v33, v32, v34, v35) + 20056), *(_QWORD *)(v33 + 144)) )
  {
    v37 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v33, v32, v34, v35) + 20056) + 144LL) + 16LL);
    v31 = *(_QWORD *)(v37 + 688);
    if ( !v31 )
    {
      v40 = W32GetUserSessionState(v37, v36, v38, v39);
      if ( !InAffectedThreadList(
              *(const struct tagTHREADINFO **)(*(_QWORD *)(*(_QWORD *)(v40 + 20056) + 144LL) + 16LL),
              v41,
              v42,
              v43) )
      {
        v37 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v37, v36, v38, v39) + 20056) + 144LL) + 16LL);
        v31 = *(_QWORD *)(v37 + 464);
      }
    }
    v33 = *(_QWORD *)(W32GetUserSessionState(v37, v36, v38, v39) + 20056);
    if ( *(_QWORD *)(v33 + 136) )
    {
      v33 = *(_QWORD *)(W32GetUserSessionState(v33, v32, v34, v35) + 20056);
      if ( *(_QWORD *)(v33 + 136) )
      {
        v33 = *(_QWORD *)(W32GetUserSessionState(v33, v32, v34, v35) + 20056);
        v9 = **(_QWORD **)(v33 + 136);
      }
    }
  }
  else
  {
    v14 = 0;
  }
  v44 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(v33, v32, v34, v35) + 20064) )
  {
    v46 = *(_QWORD **)(W32GetUserSessionState(v46, v45, v47, v48) + 20064);
    if ( v46[19] )
    {
      v46 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v46, v45, v47, v48) + 20064) + 152LL) + 16LL);
      v44 = v46[86];
      if ( !v44 )
      {
        v49 = W32GetUserSessionState(v46, v45, v47, v48);
        if ( !InAffectedThreadList(
                *(const struct tagTHREADINFO **)(*(_QWORD *)(*(_QWORD *)(v49 + 20064) + 152LL) + 16LL),
                v50,
                v51,
                v52) )
        {
          v46 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v46, v45, v47, v48) + 20064) + 152LL) + 16LL);
          v44 = v46[58];
        }
      }
    }
  }
  RecalcHeadPtiListEntry = GetRecalcHeadPtiListEntry((__int64)v46, v45, v47, v48);
  for ( i = RecalcHeadPtiListEntry->Flink; i != RecalcHeadPtiListEntry; i = i->Flink )
  {
    RecalcPtiFromListEntry = GetRecalcPtiFromListEntry(i, v53, v54, v55);
    if ( RecalcPtiFromListEntry )
    {
      Flink = (tagQ *)RecalcPtiFromListEntry[43].Flink;
      if ( Flink == (tagQ *)RecalcPtiFromListEntry[29].Flink )
      {
        tagTHREADINFO::AssignAttachQueue((__int64)RecalcPtiFromListEntry, 0LL);
      }
      else if ( Flink )
      {
        LOBYTE(v55) = v31 == (_QWORD)Flink;
        tagQ::zzzAttachToQueue(Flink, (struct tagTHREADINFO *)RecalcPtiFromListEntry, (struct tagQ *)v26, v55);
      }
    }
  }
  RecalculateQueueInfo();
  if ( v26 )
  {
    if ( !*(_DWORD *)(v26 + 560) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12605);
    }
    v64 = *(struct tagQMSG **)(v26 + 40);
    --*(_DWORD *)(v26 + 560);
    *(_QWORD *)(v26 + 40) = 0LL;
    *(_QWORD *)(v26 + 48) = 0LL;
    *(_QWORD *)(v26 + 72) = 0LL;
    *(_DWORD *)(v26 + 56) = 0;
    RedistributeInput(v64, (struct tagQ *)v26, v12);
    if ( !tagQ::IsAnyThreadAttached((tagQ *)v26) )
    {
      v60 = 0LL;
LABEL_47:
      zzzDestroyQueue(v61, v60);
      goto LABEL_48;
    }
    v65 = *(_QWORD *)(v26 + 112);
    if ( v65 && v26 != *(_QWORD *)(v65 + 464) )
    {
      zzzDestroyQueue(v61, v65);
    }
    v60 = *(_QWORD *)(v26 + 120);
    if ( v60 && v26 != *(_QWORD *)(v60 + 464) )
    {
      v61 = v26;
      goto LABEL_47;
    }
  }
LABEL_48:
  v67 = *(_QWORD *)(W32GetUserSessionState(v61, v60, v62, v63) + 20312);
  if ( *((_QWORD *)v90 + 61) == v67 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v67, v66, v68, v69) + 20056) != v31 )
    {
      if ( v31 )
      {
        SetNewForegroundQueue(v31, 0LL, v72, v73);
      }
      else
      {
        ResetForegroundQueue(0LL, v70, v72, v73);
      }
      *(_QWORD *)(W32GetUserSessionState(v75, v74, v76, v77) + 20064) = v44;
      if ( *(_QWORD *)(W32GetUserSessionState(v79, v78, v80, v81) + 20056) )
      {
        v71 = *(_QWORD *)(W32GetUserSessionState(v71, v70, v72, v73) + 20056);
        if ( *(_QWORD *)(v71 + 136) )
        {
          v71 = *(_QWORD *)(W32GetUserSessionState(v71, v70, v72, v73) + 20056);
          if ( *(_QWORD *)(v71 + 136) )
          {
            v71 = *(_QWORD *)(W32GetUserSessionState(v71, v70, v72, v73) + 20056);
            v82 = **(_QWORD **)(v71 + 136);
          }
          else
          {
            v82 = 0LL;
          }
          if ( v9 != v82 )
          {
            zzzInputFocusReceivedWindowEvent(4LL, v70, v72, v73);
          }
        }
      }
    }
    UnpackAffectedThreadList(v71, v70, v72, v73);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v88);
    zzzEndDeferWinEventNotify();
    if ( !*(_QWORD *)(W32GetUserSessionState(v84, v83, v85, v86) + 20056) && v14 )
    {
      NextQueueWindow = _GetNextQueueWindow(
                          *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v90 + 61) + 8LL) + 24LL) + 112LL),
                          0,
                          0);
      if ( NextQueueWindow )
      {
        PostEventMessageEx(
          *((struct tagTHREADINFO **)NextQueueWindow + 2),
          *(struct tagQ **)(*((_QWORD *)NextQueueWindow + 2) + 464LL),
          6LL,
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
    UnpackAffectedThreadList(v67, v66, v68, v69);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v88);
    zzzEndDeferWinEventNotify();
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v88);
  }
}
