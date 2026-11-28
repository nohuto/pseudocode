/*
 * XREFs of TcpPortPropertyGetAllParameters @ 0x1400F6E50
 * Callers:
 *     TcpGetAllPortPropertyParameters @ 0x1401602D0 (TcpGetAllPortPropertyParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpPortPropertyGetAllParameters(_WORD *a1, _DWORD *a2, char a3)
{
  KIRQL v6; // di
  __int64 v7; // rcx
  __int64 i; // rdx
  __int64 v9; // rax
  unsigned int v10; // ebx
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v6 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_140230668);
  if ( !KeTestSpinLock(&qword_140230660) )
  {
    _InterlockedDecrement(&dword_140230668);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_140230660, &LockHandle);
    _InterlockedIncrement(&dword_140230668);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v7 = qword_140230670;
  for ( i = 0LL; (__int64 *)v7 != &qword_140230670; v7 = *(_QWORD *)v7 )
  {
    i = v7;
    if ( a3 )
    {
      if ( *(_DWORD *)(v7 + 16) == *(_DWORD *)a1 )
        break;
    }
    else
    {
      v12 = __ROR2__(*(_WORD *)(v7 + 16), 8);
      v13 = __ROR2__(*a1, 8);
      if ( v12 <= v13 && v13 < (unsigned __int16)(*(_WORD *)(v7 + 18) + v12) )
        break;
    }
  }
  v9 = 0LL;
  if ( (__int64 *)v7 != &qword_140230670 )
    v9 = i;
  if ( v9 )
  {
    if ( a2 )
      *a2 = *(_DWORD *)(v9 + 20);
    v10 = 0;
  }
  else
  {
    v10 = -1073741275;
  }
  _InterlockedDecrement(&dword_140230668);
  KeLowerIrql(v6);
  return v10;
}
