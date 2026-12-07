/*
 * XREFs of PopManageTransitionRecordRequest
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     ObfDereferenceObject
 *     PoDelistPowerStateTransitionBlocker
 *     PopPushPowerStateTransitionRecordWithCallback
 *     PsLookupProcessByProcessId
 *     PsLookupThreadByThreadId
 */

__int64 __fastcall PopManageTransitionRecordRequest(char a1, __int64 a2, unsigned int a3)
{
  int v5; // ecx
  void *v6; // r12
  int v7; // r13d
  int v8; // ebx
  _QWORD *v10; // rsi
  PETHREAD CurrentThread; // r14
  void *v12; // rcx
  struct _KPROCESS *v13; // rbp
  PEPROCESS v14; // rcx
  PEPROCESS Process; // [rsp+78h] [rbp+10h] BYREF
  PETHREAD Thread; // [rsp+88h] [rbp+20h] BYREF

  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  if ( a3 < 0x38 )
  {
    return (unsigned int)-1073741789;
  }
  if ( (unsigned int)(dword_140F112D4 - 1) > 1 )
  {
    return (unsigned int)-1073741101;
  }
  v5 = *(_DWORD *)(a2 + 8);
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      return (unsigned int)PoDelistPowerStateTransitionBlocker();
    }
    return (unsigned int)-1073741811;
  }
  v6 = 0LL;
  v7 = 0;
  if ( a1 == 1 )
  {
    v10 = (_QWORD *)(a2 + 16);
    CurrentThread = KeGetCurrentThread();
    v12 = *(void **)(a2 + 16);
    Thread = CurrentThread;
    v13 = CurrentThread->ApcState.Process;
    Process = v13;
    if ( v12 && *(_QWORD *)(a2 + 24) )
    {
      v8 = PsLookupProcessByProcessId(v12, &Process);
      if ( v8 < 0 )
      {
        return (unsigned int)v8;
      }
      v8 = PsLookupThreadByThreadId(*(HANDLE *)(a2 + 24), &Thread);
      if ( v8 < 0 )
      {
        v14 = Process;
        goto LABEL_22;
      }
      v13 = Process;
      CurrentThread = Thread;
    }
  }
  else
  {
    if ( a1 )
    {
      return (unsigned int)-1073741811;
    }
    v10 = (_QWORD *)(a2 + 16);
    v13 = *(struct _KPROCESS **)(a2 + 16);
    CurrentThread = *(PETHREAD *)(a2 + 24);
    if ( (unsigned int)(*(_DWORD *)(a2 + 40) - 1) <= 1 && *(_QWORD *)(a2 + 48) )
    {
      v6 = *(void **)(a2 + 48);
      v7 = *(_DWORD *)(a2 + 40);
    }
  }
  if ( !v13 || !CurrentThread )
  {
    return (unsigned int)-1073741811;
  }
  v8 = PopPushPowerStateTransitionRecordWithCallback(v13, CurrentThread, *(void **)(a2 + 32), v7, v6);
  if ( a1 == 1 && *v10 && *(_QWORD *)(a2 + 24) )
  {
    ObfDereferenceObject(v13);
    v14 = (PEPROCESS)CurrentThread;
LABEL_22:
    ObfDereferenceObject(v14);
  }
  return (unsigned int)v8;
}
