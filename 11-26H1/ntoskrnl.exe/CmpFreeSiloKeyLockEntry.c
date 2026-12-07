/*
 * XREFs of CmpFreeSiloKeyLockEntry
 * Callers:
 *     CmLockKeyForWrite
 *     CmpStopSiloKeyLockTracker
 * Callees:
 *     CmpDereferenceKeyControlBlock
 *     CmpFreeTransientPoolWithTag
 *     CmpGlobalUnlockKeyForWrite
 */

void __fastcall CmpFreeSiloKeyLockEntry(__int64 a1)
{
  _QWORD *v1; // rdx

  v1 = *(_QWORD **)(a1 + 24);
  if ( v1 )
  {
    CmpGlobalUnlockKeyForWrite(*(char **)(a1 + 16), v1);
  }
  CmpDereferenceKeyControlBlock(*(_QWORD *)(a1 + 16));
  CmpFreeTransientPoolWithTag((void *)a1, 0x34374D43u);
}
