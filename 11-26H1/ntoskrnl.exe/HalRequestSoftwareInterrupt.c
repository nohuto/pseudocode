/*
 * XREFs of HalRequestSoftwareInterrupt
 * Callers:
 *     KeUpdateTotalCyclesCurrentThread
 *     KiCheckForTimerExpiration
 *     KiEndInterruptCycleAccumulation
 *     KiRequestTimer2Expiration
 *     KiStartThreadCycleAccumulation
 *     KiUpdateTotalCyclesCurrentThread
 *     SwapContext
 * Callees:
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 */

__int64 __fastcall HalRequestSoftwareInterrupt(char a1)
{
  char v1; // r8
  unsigned int v2; // edx
  bool v4; // al
  __int64 v5; // r10
  int v6; // r9d
  bool v7; // r11
  int v8; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+24h] [rbp-24h]

  v9 = 0LL;
  v1 = a1;
  if ( (KiTrapFeatures & 0x10) != 0 )
  {
    if ( (unsigned __int8)(a1 - 1) > 1u )
    {
      goto LABEL_3;
    }
    v4 = HalpDisableInterrupts();
    v6 = *(_DWORD *)(v5 + 168);
    v7 = v4;
    *(_DWORD *)(v5 + 168) = v6 | (1 << v1);
    if ( !v6 )
    {
      __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
    }
    if ( v7 )
    {
      _enable();
    }
  }
  if ( v1 == 1 )
  {
    v2 = 31;
    goto LABEL_4;
  }
LABEL_3:
  v2 = 47;
LABEL_4:
  v8 = 5;
  return HalpInterruptSendIpi((__int64)&v8, v2);
}
