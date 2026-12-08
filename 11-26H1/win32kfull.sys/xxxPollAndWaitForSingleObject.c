/*
 * XREFs of ?xxxPollAndWaitForSingleObject@@YAKPEAU_KEVENT@@PEAXK@Z
 * Callers:
 *     xxxWaitForInputIdle
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?ClearQueueServerEvent@@YAXG@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxReceiveMessages@@YAXPEAUtagTHREADINFO@@@Z
 *     ClientDeliverUserApc
 *     PopAndFreeW32ThreadLock
 *     xxxRemoveQueueCompletion
 */

__int64 __fastcall xxxPollAndWaitForSingleObject(PVOID Object, void *a2, unsigned int a3)
{
  struct tagTHREADINFO *v6; // rsi
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rdx
  ULONG64 v9; // rbp
  signed int v10; // ebx
  NTSTATUS v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v15; // rax
  unsigned int v16; // eax
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v18[2]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v19; // [rsp+58h] [rbp-30h]
  char v20; // [rsp+A8h] [rbp+20h] BYREF

  Timeout.QuadPart = 0LL;
  v6 = PtiCurrent();
  if ( !*((_QWORD *)v6 + 115) )
  {
    v15 = Win32AllocPoolNonPagedZInit(24LL, 1819308885LL);
    *((_QWORD *)v6 + 115) = v15;
    if ( !v15 )
    {
      return 0xFFFFFFFFLL;
    }
  }
  v7 = PtiCurrent();
  v18[0] = *((_QWORD *)v7 + 47);
  *((_QWORD *)v7 + 47) = v18;
  v19 = UserDereferenceObject;
  v18[1] = Object;
  if ( Object )
  {
    ObfReferenceObject(Object);
  }
  ClearQueueServerEvent(64LL, v8);
  v9 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  do
  {
    if ( a3 <= 0x1F4 )
    {
      v10 = a3;
LABEL_7:
      a3 = 0;
      goto LABEL_8;
    }
    v10 = 500;
    if ( a3 != -1 )
    {
      v16 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - v9;
      LODWORD(v9) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      if ( v16 >= a3 )
      {
        goto LABEL_7;
      }
      a3 -= v16;
    }
LABEL_8:
    Timeout.QuadPart = -10000LL * v10;
    **((_QWORD **)v6 + 115) = Object;
    *(_QWORD *)(*((_QWORD *)v6 + 115) + 8LL) = *((_QWORD *)v6 + 208);
    *(_QWORD *)(*((_QWORD *)v6 + 115) + 16LL) = a2;
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v20);
    v11 = KeWaitForMultipleObjects((a2 != 0LL) + 2, *((PVOID **)v6 + 115), WaitAny, WrUserRequest, 1, 0, &Timeout, 0LL);
    LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v20);
    if ( v11 == STATUS_WAIT_1 )
    {
      xxxRemoveQueueCompletion(v13, v12);
    }
    else
    {
      if ( v11 >= 0 )
      {
        if ( v11 != STATUS_USER_APC )
        {
          goto LABEL_11;
        }
        ClientDeliverUserApc(v13, v12);
      }
      v11 = -1;
    }
LABEL_11:
    if ( (*(_DWORD *)(*((_QWORD *)v6 + 60) + 4LL) & 0x40) != 0 )
    {
      xxxReceiveMessages(v6);
    }
    if ( v11 != STATUS_TIMEOUT && v11 != STATUS_WAIT_1 )
    {
      goto LABEL_19;
    }
  }
  while ( a3 );
  if ( v11 == STATUS_WAIT_1 )
  {
    v11 = STATUS_TIMEOUT;
  }
LABEL_19:
  if ( v19 != -1 )
  {
    PopAndFreeW32ThreadLock((__int64)v18, v12);
  }
  return (unsigned int)v11;
}
