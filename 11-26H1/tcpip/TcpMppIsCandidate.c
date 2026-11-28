/*
 * XREFs of TcpMppIsCandidate @ 0x140024840
 * Callers:
 *     TcpCreateListenerInspectComplete @ 0x140024500 (TcpCreateListenerInspectComplete.c)
 *     TcpUpdatePathInfoTcb @ 0x140055630 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpMppIsCandidate(__int64 a1, __int16 a2, char a3)
{
  KIRQL v4; // di
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx
  unsigned __int16 v9; // bx
  int v10; // ebx
  unsigned __int16 v11; // dx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( a3 || a1 && dword_140235A54 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 56LL) != 1 )
    return 0;
  v4 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_140230668);
  if ( !KeTestSpinLock(&qword_140230660) )
  {
    _InterlockedDecrement(&dword_140230668);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_140230660, &LockHandle);
    _InterlockedIncrement(&dword_140230668);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v5 = qword_140230670;
  v6 = 0LL;
  if ( (__int64 *)qword_140230670 != &qword_140230670 )
  {
    v9 = __ROR2__(a2, 8);
    do
    {
      v6 = v5;
      v11 = __ROR2__(*(_WORD *)(v5 + 16), 8);
      if ( v11 <= v9 && v9 < (unsigned __int16)(*(_WORD *)(v5 + 18) + v11) )
        break;
      v5 = *(_QWORD *)v5;
    }
    while ( (__int64 *)v5 != &qword_140230670 );
  }
  v7 = 0LL;
  if ( (__int64 *)v5 != &qword_140230670 )
    v7 = v6;
  if ( v7 )
  {
    v10 = *(_DWORD *)(v7 + 20);
    _InterlockedDecrement(&dword_140230668);
    KeLowerIrql(v4);
    return v10 != 0;
  }
  else
  {
    _InterlockedDecrement(&dword_140230668);
    KeLowerIrql(v4);
    return 1;
  }
}
