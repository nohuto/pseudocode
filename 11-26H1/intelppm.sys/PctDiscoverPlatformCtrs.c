/*
 * XREFs of PctDiscoverPlatformCtrs
 * Callers:
 *     <none>
 * Callees:
 *     ConfigureIntelEmu
 *     PctPlatformCounterState
 *     PctProbePlatformCtr
 */

unsigned __int64 __fastcall PctDiscoverPlatformCtrs(__int64 a1)
{
  __int64 v2; // rbx
  PVOID Pool2; // rax
  __int64 v4; // rsi
  __int64 v5; // rbp
  _BYTE *v6; // r14
  bool v7; // al
  __int64 v8; // rsi
  bool v9; // al
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+60h] [rbp+18h] BYREF

  QpcTimeStamp = 0LL;
  v11 = 0LL;
  v2 = 0LL;
  if ( !PctPlatformCounterState(a1, 0) )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xC8uLL, (ULONG)1919119952);
    if ( Pool2 )
    {
      if ( _InterlockedCompareExchange64(
             (volatile signed __int64 *)(*(_QWORD *)(a1 + 1080) + 312LL),
             (signed __int64)Pool2,
             0LL) )
      {
        ExFreePoolWithTag(Pool2, (ULONG)0);
      }
      else
      {
        v4 = 0LL;
        do
        {
          v5 = 6 * v4;
          v6 = (_BYTE *)PctPlatformCounterState(a1, v4);
          if ( *(&PctPlatformCounterCfg + 6 * v4 + 1) )
          {
            v7 = PctProbePlatformCtr(a1, (__int64)&(&PctPlatformCounterCfg)[v5 + 1], &v11);
            *v6 = v7;
            if ( v7 )
            {
              v2 |= (unsigned __int64)*(&PctPlatformCounterCfg + v5 + 1);
            }
          }
          v4 = (unsigned int)(v4 + 1);
        }
        while ( (unsigned int)v4 < 5 );
        if ( (v2 & 0x800000000000LL) != 0 )
        {
          v8 = PctPlatformCounterState(a1, 0);
          v9 = PctProbePlatformCtr(a1, (__int64)&unk_140012010, &v11);
          *(_BYTE *)v8 = v9;
          if ( v9 )
          {
            *(_QWORD *)(v8 + 8) = KeQueryInterruptTimePrecise(&QpcTimeStamp);
            *(_QWORD *)(v8 + 24) = v11;
            ConfigureIntelEmu(a1, 0, v11);
            *(_BYTE *)v8 = 1;
          }
          else
          {
            return v2 & 0xFFFF7FFFFFFFFFFFuLL;
          }
        }
      }
    }
  }
  return v2;
}
