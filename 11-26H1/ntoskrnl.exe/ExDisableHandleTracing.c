/*
 * XREFs of ExDisableHandleTracing
 * Callers:
 *     PsSetProcessHandleTracingInformation
 * Callees:
 *     ExDereferenceHandleDebugInfo
 *     ExpLockHandleTableExclusive
 *     ExpUnlockHandleTableExclusive
 */

void __fastcall ExDisableHandleTracing(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rsi
  _DWORD *v6; // rdi

  CurrentThread = KeGetCurrentThread();
  ExpLockHandleTableExclusive(a1, (__int64)CurrentThread, a3, a4);
  v6 = *(_DWORD **)(a1 + 96);
  *(_QWORD *)(a1 + 96) = 0LL;
  if ( v6 && (v6[2] & 8) == 0 )
  {
    *(_BYTE *)(a1 + 44) &= ~2u;
  }
  ExpUnlockHandleTableExclusive(a1, (__int64)CurrentThread);
  if ( v6 )
  {
    ExDereferenceHandleDebugInfo(a1, v6);
  }
}
