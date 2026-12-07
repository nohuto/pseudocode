/*
 * XREFs of HvlSetPlatformIdleState
 * Callers:
 *     PpmIdleExecuteTransition
 * Callees:
 *     HvlGetLpIndexFromProcessorIndex
 *     HvlpSetPowerProperty
 *     memset_0
 */

__int64 __fastcall HvlSetPlatformIdleState(int a1)
{
  unsigned int Number; // ecx
  __int128 v4; // [rsp+20h] [rbp-228h] BYREF
  int v5; // [rsp+30h] [rbp-218h]

  DWORD1(v4) = 0;
  memset_0(&v4, 0, 0x214uLL);
  Number = KeGetPcr()->Prcb.Number;
  LODWORD(v4) = 3;
  DWORD2(v4) = HvlGetLpIndexFromProcessorIndex(Number);
  v5 = a1;
  return HvlpSetPowerProperty(&v4);
}
