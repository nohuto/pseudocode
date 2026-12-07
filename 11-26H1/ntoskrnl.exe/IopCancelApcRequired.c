/*
 * XREFs of IopCancelApcRequired
 * Callers:
 *     IopCancelIrpsInThreadListForCurrentProcess
 *     IopCancelSynchronousIrpsForThread
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall IopCancelApcRequired(__int64 a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // rbp
  KIRQL v7; // al
  _QWORD *v8; // rdx
  _QWORD *v9; // rcx
  unsigned int v10; // ebx

  v3 = (KSPIN_LOCK *)(a1 + 1560);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1560));
  v8 = (_QWORD *)(a1 + 1344);
  v9 = *(_QWORD **)(a1 + 1344);
  if ( v9 == (_QWORD *)(a1 + 1344) )
  {
    v10 = 0;
  }
  else if ( a3 || (v10 = 1, a2) )
  {
    while ( 1 )
    {
      v10 = 0;
      if ( v8 == v9 )
      {
        break;
      }
      if ( (*(_DWORD *)(v9 - 2) & 2) == 0 && (v9[5] == a3 && (!a2 || v9[20] == a2) || !a3 && v9[20] == a2) )
      {
        v10 = 1;
        break;
      }
      v9 = (_QWORD *)*v9;
    }
  }
  KeReleaseSpinLock(v3, v7);
  return v10;
}
