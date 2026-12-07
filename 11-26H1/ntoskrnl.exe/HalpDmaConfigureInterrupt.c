/*
 * XREFs of HalpDmaConfigureInterrupt
 * Callers:
 *     HalpDmaInitializeControllers
 * Callees:
 *     HalpInterruptConnect
 */

__int64 __fastcall HalpDmaConfigureInterrupt(unsigned __int64 a1, __int128 *a2)
{
  __int64 result; // rax
  __int64 v3; // [rsp+60h] [rbp-8h]
  PKINTERRUPT v4; // [rsp+70h] [rbp+8h] BYREF

  v4 = 0LL;
  result = HalpInterruptConnect(
             a2,
             *(_DWORD *)(a1 + 180),
             0xCFu,
             0xCu,
             *(_DWORD *)(a1 + 184),
             (KINTERRUPT_MODE)*(_DWORD *)(a1 + 188),
             (unsigned __int64)HalpDmaControllerInterruptRoutine,
             a1,
             (KSPIN_LOCK *)(a1 + 168),
             0xCu,
             3,
             &v4,
             v3);
  if ( (int)result < 0 )
  {
    KeBugCheckEx(0x5Cu, 0x400uLL, (int)result, 0LL, 0LL);
  }
  return result;
}
