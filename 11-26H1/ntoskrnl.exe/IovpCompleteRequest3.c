/*
 * XREFs of IovpCompleteRequest3
 * Callers:
 *     IovpLocalCompletionRoutine
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     VfIrpDatabaseEntryReleaseLock
 */

void __fastcall IovpCompleteRequest3(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  _BYTE *v7; // rax
  bool v8; // al

  if ( *(_QWORD *)a3 )
  {
    v6 = *(_QWORD *)(a3 + 8);
    *(_BYTE *)(v6 + 16) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 8));
    v8 = 0;
    if ( *(_BYTE *)(a1 + 67) <= *(_BYTE *)(a1 + 66) )
    {
      v7 = *(_BYTE **)(a1 + 184);
      if ( *v7 == 27 && v7[1] == 2 )
      {
        v8 = 1;
      }
    }
    *(_BYTE *)(a3 + 16) = v8;
    *(_QWORD *)(a3 + 24) = a2;
    VfIrpDatabaseEntryReleaseLock((_QWORD *)v6);
  }
}
