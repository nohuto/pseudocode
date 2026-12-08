/*
 * XREFs of TppStopWaitCallbackGeneration
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     TppCancelWait
 */

void __fastcall TppStopWaitCallbackGeneration(__int64 a1, int a2)
{
  _RTL_SRWLOCK *v2; // rbx
  _RTL_SRWLOCK *v3; // rsi
  signed int v6; // ecx
  signed int v7; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(_RTL_SRWLOCK **)(a1 + 144);
  v3 = (_RTL_SRWLOCK *)(a1 + 240);
  v7 = 0;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 240));
  TppCancelWait((PTP_WAIT)a1, v2 + 14, a2 != 0 ? 2 : 0, &v7);
  ++*(_BYTE *)(a1 + 355);
  RtlReleaseSRWLockExclusive(v3);
  v6 = v7;
  if ( v7 < 0 && _InterlockedExchangeAdd((volatile signed __int32 *)a1, v7) == -v6 )
  {
    (**(void (__fastcall ***)(__int64))(a1 + 8))(a1);
  }
}
