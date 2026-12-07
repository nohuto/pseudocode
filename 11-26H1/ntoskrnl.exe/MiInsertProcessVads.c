/*
 * XREFs of MiInsertProcessVads
 * Callers:
 *     MmInitializeHandBuiltProcess2
 *     MmInitializeProcessAddressSpace
 * Callees:
 *     LOCK_ADDRESS_SPACE
 *     MiInsertVad
 *     MiInsertVadCharges
 *     MiReturnProcessVads
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MiInsertProcessVads(ULONG_PTR a1, _QWORD *a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  int inserted; // edi
  __int64 Process; // rbp
  _QWORD *v7; // r15

  CurrentThread = KeGetCurrentThread();
  inserted = 0;
  Process = (__int64)CurrentThread->ApcState.Process;
  LOCK_ADDRESS_SPACE((__int64)CurrentThread, Process);
  while ( 1 )
  {
    if ( !a2 )
    {
      UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
      return (unsigned int)inserted;
    }
    v7 = (_QWORD *)*a2;
    inserted = MiInsertVadCharges((__int64)a2, a1);
    if ( inserted < 0 )
    {
      break;
    }
    MiInsertVad((ULONG_PTR)a2, a1, 0);
    a2 = v7;
  }
  UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
  MiReturnProcessVads(a2);
  return (unsigned int)inserted;
}
