/*
 * XREFs of KeUpdateSoftParkRankList
 * Callers:
 *     PpmParkApplyPolicy
 *     PpmParkReportParkedCores
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiCompressSoftParkRankList
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memcmp
 *     memset_0
 *     RtlCopyVolatileMemory
 */

__int64 KeUpdateSoftParkRankList()
{
  _DWORD *v0; // r14
  __int64 result; // rax
  __int64 i; // rsi
  __int64 v3; // rbx
  unsigned __int16 v4; // r9
  unsigned __int64 v5; // r10
  unsigned int v6; // ecx
  unsigned __int64 v7; // r8
  __int64 v8; // rdx
  int v9; // edx
  unsigned __int8 CurrentIrql; // di
  __int64 v11; // rdx
  _BYTE Buf1[64]; // [rsp+30h] [rbp-188h] BYREF
  _DWORD v13[64]; // [rsp+70h] [rbp-148h] BYREF

  v0 = PpmParkNewSoftParkRankList;
  memset_0(Buf1, 0, sizeof(Buf1));
  result = (unsigned __int16)KiSubNodeCount;
  for ( i = 0LL; (unsigned int)i < (unsigned __int16)KiSubNodeCount; i = (unsigned int)(i + 1) )
  {
    v3 = *(_QWORD *)(KiSubNodes + 8 * i);
    if ( v3 )
    {
      memset_0(v13, 255, sizeof(v13));
      v4 = *(_WORD *)(v3 + 136);
      v5 = *(_QWORD *)(v3 + 128);
LABEL_4:
      v6 = v4 + 1;
      while ( 1 )
      {
        if ( v5 )
        {
          _BitScanForward64(&v7, v5);
          v8 = *((unsigned int *)qword_140F27D28 + 64 * v4 + (unsigned __int8)v7);
          v13[*(unsigned __int8 *)(KiProcessorBlock[v8] + 209)] = v0[v8];
          v5 &= ~(1LL << v7);
          goto LABEL_4;
        }
        if ( ++v4 >= v6 )
        {
          break;
        }
        v5 = *(_QWORD *)(8LL * v4 + 8);
      }
      KiCompressSoftParkRankList((__int64)v13, Buf1);
      if ( memcmp(Buf1, (const void *)(v3 + 448), 0x40uLL) )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v9) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v9);
        }
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v3 + 120));
        RtlCopyVolatileMemory((volatile void *)(v3 + 448), Buf1, 0x40uLL);
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v3 + 120));
        if ( KiIrqlFlags )
        {
          LOBYTE(v11) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
        }
        __writecr8(CurrentIrql);
      }
    }
    result = (unsigned __int16)KiSubNodeCount;
  }
  return result;
}
