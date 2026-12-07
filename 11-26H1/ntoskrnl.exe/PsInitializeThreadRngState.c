/*
 * XREFs of PsInitializeThreadRngState
 * Callers:
 *     KiAllocatePrcbThread
 *     KiInitializeAndStartInitialThread
 *     PspAllocateThread
 * Callees:
 *     RtlInitializeTRng
 */

__int64 __fastcall PsInitializeThreadRngState(__int64 a1)
{
  unsigned __int64 v1; // rdx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = a1 ^ *(_QWORD *)(a1 + 40) ^ *(_QWORD *)(a1 + 240) ^ *(_QWORD *)(a1 + 1216) ^ *(_QWORD *)(a1 + 1288) ^ *(_QWORD *)(a1 + 1296);
  v3 ^= __rdtsc() ^ (unsigned __int64)KeGetCurrentThread();
  v1 = (unsigned __int64)&v3 ^ v3 ^ KeGetCurrentPrcb()->InterruptCount;
  if ( !v1 )
  {
    v1 = 1LL;
  }
  return RtlInitializeTRng((_OWORD *)(a1 + 1888), v1);
}
