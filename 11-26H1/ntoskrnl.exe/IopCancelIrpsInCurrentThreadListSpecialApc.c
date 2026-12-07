/*
 * XREFs of IopCancelIrpsInCurrentThreadListSpecialApc
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeAlertThread
 *     KeReleaseSpinLock
 *     KeSetEvent
 */

LONG __fastcall IopCancelIrpsInCurrentThreadListSpecialApc(__int64 a1, __int64 a2, __int64 a3, _BYTE **a4)
{
  struct _KTHREAD *CurrentThread; // rbp
  _BYTE *v6; // r14
  KIRQL v7; // al
  KIRQL v8; // r8
  unsigned int *v9; // rdx
  char v11; // si
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  int v15; // eax

  CurrentThread = KeGetCurrentThread();
  v6 = *a4;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&CurrentThread[1].WaitBlock[0].Thread);
  v8 = v7;
  v9 = *(unsigned int **)&CurrentThread[1].SystemCallNumber;
  *v6 = 0;
  *(_DWORD *)(a1 + 132) = 0;
  if ( &CurrentThread[1].SystemCallNumber == v9 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)&CurrentThread[1].WaitBlock[0].Thread, v7);
  }
  else
  {
    v11 = 0;
    do
    {
      if ( *((char *)v9 + 35) < *((char *)v9 + 34) + 2 )
      {
        v12 = *(_QWORD *)(a1 + 96);
        if ( !v12 || *((_QWORD *)v9 + 5) == v12 )
        {
          v14 = *(_QWORD *)(a1 + 88);
          if ( !v14 || *((_QWORD *)v9 + 20) == v14 )
          {
            v15 = *(v9 - 4);
            if ( (v15 & 0x402) == 0 && ((v15 & 0x84) != 0 || (*((_BYTE *)v9 + 39) & 2) != 0) )
            {
              *((_BYTE *)v9 + 36) = 1;
              v11 = 1;
              *v6 = 1;
              v12 = *(_QWORD *)(a1 + 96);
              *(_DWORD *)(a1 + 132) = 1;
            }
          }
        }
        if ( !*(_BYTE *)(a1 + 128) && (!v12 || *((_QWORD *)v9 + 5) == v12) )
        {
          v13 = *(_QWORD *)(a1 + 88);
          if ( (!v13 || *((_QWORD *)v9 + 20) == v13) && (*(v9 - 4) & 2) == 0 )
          {
            *v6 = 1;
            *(_DWORD *)(a1 + 132) = 1;
          }
        }
      }
      v9 = *(unsigned int **)v9;
    }
    while ( &CurrentThread[1].SystemCallNumber != v9 );
    KeReleaseSpinLock((PKSPIN_LOCK)&CurrentThread[1].WaitBlock[0].Thread, v8);
    if ( v11 )
    {
      KeAlertThread((__int64)CurrentThread, 0);
    }
  }
  return KeSetEvent((PRKEVENT)(a1 + 104), 0, 0);
}
