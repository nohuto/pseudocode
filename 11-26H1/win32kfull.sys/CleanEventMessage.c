/*
 * XREFs of ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 * Callers:
 *     ?_AttemptToCoalesceOrDestroyMessage@@YAXPEAUtagTHREADINFO@@PEAUtagQMSG@@@Z
 *     ?_HandleDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 *     ?RedistributeInput@@YAXPEAUtagQMSG@@PEAUtagQ@@PEAUtagTHREADINFO@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     DestroyThreadsMessages
 *     FreeMessageList
 *     SuspendThreadQueue
 *     xxxProcessEventMessage
 * Callees:
 *     ??0?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_WINEVENT@@@?$DomainSharedRecursive@$$V@@QEAA@XZ
 *     ?FreePositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     __security_check_cookie
 *     DestroyNotify
 *     FreePointerMessageParams
 */

void __fastcall CleanEventMessage(struct tagQMSG *this, struct tagQMSG *a2)
{
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rdx
  int v12; // eax
  CMonitorTopology **v13; // rcx
  CMonitorTopology **v14; // rbx
  tagDomLock *v15; // [rsp+20h] [rbp-48h] BYREF
  char v16; // [rsp+28h] [rbp-40h]
  char v17; // [rsp+48h] [rbp-20h]

  v3 = *((_DWORD *)this + 24) - 3;
  if ( !v3 || (v4 = v3 - 1) == 0 )
  {
LABEL_24:
    v13 = (CMonitorTopology **)*((_QWORD *)this + 4);
    goto LABEL_25;
  }
  v5 = v4 - 5;
  if ( v5 )
  {
    v6 = v5 - 3;
    if ( v6 )
    {
      v7 = v6 - 8;
      if ( !v7 )
      {
        FreePointerMessageParams((__int64)this, (__int64)a2);
        return;
      }
      v8 = v7 - 7;
      if ( !v8 )
      {
        ShellWindowPos::FreePositionEvent((void **)this, a2);
        return;
      }
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 3;
        if ( v10 )
        {
          if ( v10 != 1 )
          {
            return;
          }
          goto LABEL_24;
        }
        CMonitorTopology::Release(*((CMonitorTopology **)this + 4));
        v13 = (CMonitorTopology **)*((_QWORD *)this + 5);
      }
      else
      {
        v14 = (CMonitorTopology **)*((_QWORD *)this + 5);
        CMonitorTopology::Release(v14[21]);
        v13 = v14;
      }
LABEL_25:
      Win32FreePool(v13);
      return;
    }
    DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_WINEVENT>::ObjectLockRecursive<>::ObjectLockRecursive<>((__int64)&v15);
    DestroyNotify(*((_QWORD **)this + 5), v11);
    if ( v17 && v15 )
    {
      if ( v16 )
      {
        tagDomLock::UnLockExclusive(v15);
      }
      else
      {
        tagDomLock::UnLockShared(v15);
      }
    }
  }
  else
  {
    v12 = *((_DWORD *)this + 6);
    if ( v12 == 26 || v12 == 27 )
    {
      UserDeleteAtom(*((unsigned __int16 *)this + 20));
    }
  }
}
