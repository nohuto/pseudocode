/*
 * XREFs of KiHandleMultipleBugchecksDuringRecovery
 * Callers:
 *     KeBugCheck2
 * Callees:
 *     IoSaveBugCheckRecoveryStatus
 *     KiRecordRecoveryFailure
 *     KiSetBugCheckRecoveryProgressFlag
 */

char __fastcall KiHandleMultipleBugchecksDuringRecovery(unsigned int a1)
{
  char v1; // bl
  signed __int32 v2; // edx
  bool v3; // zf
  signed __int32 v4; // eax
  unsigned int Number; // r8d
  __int64 v6; // rdx
  __int64 v7; // r8
  SIZE_T v8; // r9
  unsigned int v9; // edx
  signed __int32 v10; // eax
  int v11; // ett
  signed __int32 v12; // ecx
  int v14; // [rsp+20h] [rbp-18h] BYREF
  bool v15; // [rsp+24h] [rbp-14h]
  char v16; // [rsp+25h] [rbp-13h]
  bool v17; // [rsp+26h] [rbp-12h]
  char v18; // [rsp+27h] [rbp-11h]
  int v19; // [rsp+28h] [rbp-10h]

  v1 = 0;
  if ( KiRecoveryCallbackCount > 0 )
  {
    _m_prefetchw(&KiBugcheckRecoveryState);
    v2 = KiBugcheckRecoveryState;
    do
    {
      v4 = _InterlockedCompareExchange(&KiBugcheckRecoveryState, v2 | 0x10, v2);
      v3 = v2 == v4;
      v2 = v4;
    }
    while ( !v3 );
    if ( (v4 & 0x11) == 1 )
    {
      Number = KeGetPcr()->Prcb.Number;
      if ( (v4 & 2) != 0 )
      {
        v18 = 0;
        v16 = ((a1 >> 2) & 3) + 1;
        v19 = 0;
        v14 = 3;
        v15 = a1 >> 4 == Number;
        v17 = KiBugcheckRecoveryOwner == Number;
        IoSaveBugCheckRecoveryStatus(&v14);
        if ( (int)KiSetBugCheckRecoveryProgressFlag(0x800000) < 0 )
        {
          KiRecordRecoveryFailure(5u, v6, v7, v8);
        }
      }
      _m_prefetchw(&KiBugcheckRecoveryState);
      if ( (_InterlockedOr(&KiBugcheckRecoveryState, 8u) & 8) == 0 )
      {
        v9 = (16 * KeGetCurrentPrcb()->Number) | 3;
        v11 = KiBugCheckActive;
        v10 = _InterlockedCompareExchange(&KiBugCheckActive, v9, KiBugCheckActive);
        if ( v11 != v10 )
        {
          do
          {
            v12 = v10;
            v10 = _InterlockedCompareExchange(&KiBugCheckActive, v9, v10);
          }
          while ( v10 != v12 );
        }
        return 1;
      }
    }
  }
  return v1;
}
