/*
 * XREFs of MiWaitForVadDeletion
 * Callers:
 *     MiCleanVad
 *     MiLockVadRange
 *     MiObtainReferencedSecureVad
 *     MiObtainReferencedVadEx
 *     MiReturnLockedVadOrNextVa
 * Callees:
 *     KeWaitForGate
 *     memset_0
 *     MiInitializeQuotaTracker
 *     MiInsertVadEvent
 *     MiLockVad
 *     MiUnlockVad
 */

int __fastcall MiWaitForVadDeletion(__int64 a1)
{
  int result; // eax
  struct _KTHREAD *CurrentThread; // rbx
  int v4; // r9d
  _BYTE v5[8]; // [rsp+20h] [rbp-19h] BYREF
  __int16 v6; // [rsp+28h] [rbp-11h]
  _BYTE v7[13]; // [rsp+2Bh] [rbp-Eh] BYREF
  __int16 v8; // [rsp+38h] [rbp-1h] BYREF
  char v9; // [rsp+3Ah] [rbp+1h]
  int v10; // [rsp+3Ch] [rbp+3h]
  _QWORD v11[10]; // [rsp+40h] [rbp+7h] BYREF

  result = (unsigned int)memset_0(v5, 0, 0x68uLL);
  if ( *(_QWORD *)(a1 + 16) != -1LL )
  {
    CurrentThread = KeGetCurrentThread();
    v11[1] = v11;
    v8 = 263;
    v11[0] = v11;
    v6 = 1;
    v9 = 6;
    v10 = 0;
    MiInitializeQuotaTracker(v7, (unsigned __int8)CurrentThread->ApcState.Process, 0);
    MiInsertVadEvent(a1, (__int64)v5, v4);
    MiUnlockVad((__int64)CurrentThread, a1);
    KeWaitForGate((__int64)&v8, 18, 0);
    return MiLockVad((__int64)CurrentThread, a1);
  }
  return result;
}
