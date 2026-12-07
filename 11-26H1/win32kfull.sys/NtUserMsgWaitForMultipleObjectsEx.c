/*
 * XREFs of NtUserMsgWaitForMultipleObjectsEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32RawLockedItemNoCleanup@U_ACCESS_ALLOWED_ACE@@$0A@@@QEAA@PEAU_ACCESS_ALLOWED_ACE@@P6AXPEAX@Z@Z
 *     ??1?$Win32RawLockedItem@UtagEVENT_PACKET_TARGETS@@$0A@@@QEAA@XZ
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 *     _SetWaitForQueueAttach
 *     GetInputBits
 *     memmove
 *     memset_0
 *     RtlCopyFromUser
 *     UserSetLastError
 *     xxxGetInputEvent
 *     xxxMsgWaitForMultipleObjectsEx
 */

__int64 __fastcall NtUserMsgWaitForMultipleObjectsEx(
        unsigned int a1,
        volatile void *a2,
        unsigned int a3,
        unsigned __int16 a4,
        int a5)
{
  __int64 v7; // rsi
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r12
  __int64 *v17; // rax
  __int64 v18; // rbx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 CurrentProcess; // rax
  volatile void *v22; // rbx
  char *v23; // rcx
  _OWORD *v24; // rax
  __int64 v25; // rdx
  void *v26; // rax
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // r10
  int *v32; // rdx
  int v33; // eax
  __int64 CurrentProcessWow64Process; // rax
  ULONG v35; // r8d
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 *v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rbx
  HANDLE **v42; // rax
  HANDLE *v43; // rcx
  __int64 *v44; // rax
  unsigned __int8 v45; // [rsp+44h] [rbp-924h]
  __int64 InputEvent; // [rsp+68h] [rbp-900h]
  _QWORD v48[4]; // [rsp+70h] [rbp-8F8h] BYREF
  char v49; // [rsp+90h] [rbp-8D8h] BYREF
  __int64 v50; // [rsp+B0h] [rbp-8B8h]
  __int64 v51; // [rsp+B8h] [rbp-8B0h]
  __int64 v52; // [rsp+C0h] [rbp-8A8h]
  _BYTE Destination[1160]; // [rsp+4E0h] [rbp-488h] BYREF

  v45 = a4;
  v7 = a1;
  v8 = -1;
  EnterCrit(0LL, 0LL);
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v10, v9);
  if ( CurrentThreadWin32Thread )
  {
    v13 = *CurrentThreadWin32Thread;
  }
  else
  {
    v13 = 0LL;
  }
  if ( (a5 & 0xFFFFFFE0) != 0 || (unsigned int)v7 > 0x3F )
  {
    UserSetLastError(87);
    goto LABEL_30;
  }
  v14 = *(_QWORD *)(v13 + 480);
  if ( v14 && ((a5 & 1) == 0 || !(_DWORD)v7) && GetInputBits(v14, a4, a5 & 4) )
  {
    v8 = v7;
    goto LABEL_30;
  }
  InputEvent = xxxGetInputEvent(a4 | ((unsigned __int16)a5 << 16), v12);
  if ( InputEvent )
  {
    if ( (a5 & 1) != 0 )
    {
      v16 = 0LL;
      v17 = (__int64 *)PsGetCurrentThreadWin32Thread(v15, v12);
      if ( v17 )
      {
        v18 = *v17;
      }
      else
      {
        v18 = 0LL;
      }
      if ( ZwCancelWaitCompletionPacket(*(HANDLE *)(v18 + 1696), 0) == STATUS_PENDING )
      {
        ZwCancelWaitCompletionPacket(*(HANDLE *)(v18 + 1696), 1u);
        KeSetEvent(*(PRKEVENT *)(v18 + 760), 1, 0);
      }
    }
    else
    {
      v44 = (__int64 *)PsGetCurrentThreadWin32Thread(v15, v12);
      if ( v44 )
      {
        v15 = *v44;
      }
      else
      {
        v15 = 0LL;
      }
      v16 = *(_QWORD *)(v15 + 1680);
      if ( !v16 )
      {
        goto LABEL_30;
      }
    }
    CurrentProcess = PsGetCurrentProcess(v15, v12, v19, v20);
    v22 = *(volatile void **)(PsGetProcessPeb(CurrentProcess) + 32);
    memset_0(Destination, 0, 0x450uLL);
    RtlCopyFromUser(Destination, v22, 0x450uLL);
    v23 = &v49;
    v24 = Destination;
    v25 = 8LL;
    do
    {
      *(_OWORD *)v23 = *v24;
      *((_OWORD *)v23 + 1) = v24[1];
      *((_OWORD *)v23 + 2) = v24[2];
      *((_OWORD *)v23 + 3) = v24[3];
      *((_OWORD *)v23 + 4) = v24[4];
      *((_OWORD *)v23 + 5) = v24[5];
      *((_OWORD *)v23 + 6) = v24[6];
      v23 += 128;
      *((_OWORD *)v23 - 1) = v24[7];
      v24 += 8;
      --v25;
    }
    while ( v25 );
    *(_OWORD *)v23 = *v24;
    *((_OWORD *)v23 + 1) = v24[1];
    *((_OWORD *)v23 + 2) = v24[2];
    *((_OWORD *)v23 + 3) = v24[3];
    *((_OWORD *)v23 + 4) = v24[4];
    if ( (_DWORD)v7 )
    {
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
      v35 = 1;
      if ( !CurrentProcessWow64Process )
      {
        v35 = 4;
      }
      ProbeForRead(a2, 8 * v7, v35);
    }
    v26 = (void *)Win32AllocPoolWithQuotaZInit(8LL * (unsigned int)(v7 + 1), 2037609301LL);
    v27 = (__int64)v26;
    if ( v26 )
    {
      memmove(v26, (const void *)a2, 8 * v7);
      v28 = 0LL;
      v29 = v52;
      v30 = v51;
      v31 = v50;
      while ( (unsigned int)v28 < (unsigned int)v7 )
      {
        v32 = (int *)(v27 + 8 * v28);
        v33 = *v32;
        if ( *v32 == -11 )
        {
          *(_QWORD *)v32 = v30;
        }
        else if ( v33 == -12 )
        {
          *(_QWORD *)v32 = v29;
        }
        else if ( v33 == -10 )
        {
          *(_QWORD *)v32 = v31;
        }
        v28 = (unsigned int)(v28 + 1);
      }
      if ( (a5 & 8) != 0 )
      {
        SetWaitForQueueAttach(1);
      }
      if ( (a5 & 1) != 0 )
      {
        v16 = InputEvent;
      }
      *(_QWORD *)(v27 + 8 * v7) = v16;
      Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
        v48,
        v27,
        (__int64)Win32FreePool);
      v8 = xxxMsgWaitForMultipleObjectsEx((unsigned int)v7, v27, a3, v45, a5);
      v39 = (__int64 *)PsGetCurrentThreadWin32Thread(v38, v37);
      if ( v39 )
      {
        v41 = *v39;
      }
      else
      {
        v41 = 0LL;
      }
      _InterlockedExchange(
        (volatile __int32 *)(*(_QWORD *)(v41 + 480) + 20LL),
        (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
      if ( !*(_DWORD *)(v41 + 1304) )
      {
        xxxUpdateInputHangInfo(0LL, 1LL);
      }
      _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v41 + 480) + 16LL), 0);
      *(_QWORD *)(v41 + 1360) &= ~0x400uLL;
      Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>((__int64)v48, v40);
      if ( (a5 & 1) != 0 )
      {
        v42 = (HANDLE **)PsGetCurrentThreadWin32Thread(v15, v12);
        if ( v42 )
        {
          v43 = *v42;
        }
        else
        {
          v43 = 0LL;
        }
        ZwAssociateWaitCompletionPacket(v43[212], v43[209], v43[211], 0LL, (PVOID)0xFFFFFFFF80000000LL, 0, 0LL, 0LL);
      }
    }
    else
    {
      UserSetLastError(8);
    }
  }
LABEL_30:
  UserSessionSwitchLeaveCrit(v15, v12);
  return v8;
}
