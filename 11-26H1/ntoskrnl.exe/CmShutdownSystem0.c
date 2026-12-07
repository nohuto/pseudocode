/*
 * XREFs of CmShutdownSystem0
 * Callers:
 *     CmShutdownSystem
 * Callees:
 *     CmFcShutdownSystem
 */

void __fastcall CmShutdownSystem0(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  CmFcShutdownSystem(0LL, a2, a3, a4);
  CmpDoIdleProcessing = 0;
  CmpNoMoreTx = 1;
}
