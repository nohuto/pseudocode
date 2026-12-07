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

void __fastcall CleanEventMessage(struct tagQMSG *this, struct tagQMSG *a2, __int64 a3, __int64 a4)
{
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  CMonitorTopology **v17; // rcx
  CMonitorTopology **v18; // rbx
  tagDomLock *v19; // [rsp+20h] [rbp-48h] BYREF
  char v20; // [rsp+28h] [rbp-40h]
  char v21; // [rsp+48h] [rbp-20h]

  v5 = *((_DWORD *)this + 24) - 3;
  if ( !v5 || (v6 = v5 - 1) == 0 )
  {
LABEL_24:
    v17 = (CMonitorTopology **)*((_QWORD *)this + 4);
    goto LABEL_25;
  }
  v7 = v6 - 5;
  if ( v7 )
  {
    v8 = v7 - 3;
    if ( v8 )
    {
      v9 = v8 - 8;
      if ( !v9 )
      {
        FreePointerMessageParams((__int64)this, (__int64)a2, a3, a4);
        return;
      }
      v10 = v9 - 7;
      if ( !v10 )
      {
        ShellWindowPos::FreePositionEvent((void **)this, a2);
        return;
      }
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 3;
        if ( v12 )
        {
          if ( v12 != 1 )
          {
            return;
          }
          goto LABEL_24;
        }
        CMonitorTopology::Release(*((CMonitorTopology **)this + 4));
        v17 = (CMonitorTopology **)*((_QWORD *)this + 5);
      }
      else
      {
        v18 = (CMonitorTopology **)*((_QWORD *)this + 5);
        CMonitorTopology::Release(v18[21]);
        v17 = v18;
      }
LABEL_25:
      Win32FreePool(v17);
      return;
    }
    DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_WINEVENT>::ObjectLockRecursive<>::ObjectLockRecursive<>((__int64)&v19);
    DestroyNotify(*((_QWORD **)this + 5), v13, v14, v15);
    if ( v21 && v19 )
    {
      if ( v20 )
      {
        tagDomLock::UnLockExclusive(v19);
      }
      else
      {
        tagDomLock::UnLockShared(v19);
      }
    }
  }
  else
  {
    v16 = *((_DWORD *)this + 6);
    if ( v16 == 26 || v16 == 27 )
    {
      UserDeleteAtom(*((unsigned __int16 *)this + 20));
    }
  }
}
